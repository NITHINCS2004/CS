// mkdir -p ~/acq_demo && cd ~/acq_demo
// sudo apt update
// sudo apt install -y steghide zip clamav
// mkdir -p ~/acq_demo/victim_docs
// echo "this is a test secret." > ~/acq_demo/victim_docs/secret.txt
// echo 'X5O!P%@AP[4\PZX54(P^)7CC)7}$EICAR-STANDARD-ANTIVIRUS-TEST-FILE!$H+H*' > ~/acq_demo/eicar.com.txt
// ls -l ~/acq_demo
// cat ~/acq_demo/victim_docs/secret.txt


// nano simulate_malware.sh 
//code ------------------------------------
// #!/bin/bash
// set -euo pipefail
// SRC="$HOME/acq_demo/victim_docs/secret.txt"
// [ -f "$SRC" ] || { echo "[!] missing $SRC"; exit 1; }
// TMP=$(mktemp -d /tmp/exfil.XXXXXX)
// trap 'rm -rf "$TMP"; echo "[*] cleaned $TMP"' EXIT
// cp "$SRC" "$TMP/secret.txt"
// zip -j -P pass123 "$TMP/payload.zip" "$TMP/secret.txt"
// mkdir -p /tmp/exfil
// cp "$TMP/payload.zip" /tmp/exfil/payload.zip
// ls -l /tmp/exfil
// echo "[*] done: payload at /tmp/exfil/payload.zip"
// EOF
//code -------------------------------------------
// chmod +x ~/acq_demo/simulate_malware.sh   
// bash -x ~/acq_demo/simulate_malware.sh   

//ls -l /tmp/exfil/payload.zip
//sudo apt install -y imagemagick      
// convert -size 800x600 xc:white ~/acq_demo/cover1.jpg
//ls -l ~/acq_demo/cover1.jpg



//steghide embed -cf ~/acq_demo/cover1.jpg -ef /tmp/exfil/payload.zip -p demo-pass
//steghide info ~/acq_demo/cover1.jpg


//mkdir -p ~/acq_demo/extracted
//steghide extract -sf ~/acq_demo/cover1.jpg -xf ~/acq_demo/extracted/payload.zip -p demo-pass
//ls -l ~/acq_demo/extracted
//unzip -l ~/acq_demo/extracted/payload.zip
//unzip -P pass123 ~/acq_demo/extracted/payload.zip -d ~/acq_demo/extracted/secret_contents
//ls -l ~/acq_demo/extracted/secret_contents
//cd extracted
//cd secret_contents
//cat secret.txt



