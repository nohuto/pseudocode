/*
 * XREFs of ?LeaveWinHttpRequest@CHttpRequest@@IEAAXXZ @ 0x1800C5FB4
 * Callers:
 *     ?SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z @ 0x1800C6DA4 (-SetProxyForCurrentRequest@CHttpRequest@@IEAAJPEBG0K@Z.c)
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x1800C6EB4 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     ?CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0@Z @ 0x1800C72C0 (-CreateConnectionAndSendRequest@CHttpRequest@@IEAAJPEBG0KKP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x1800C7CDC (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x1800C7F28 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x1800C8470 (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 * Callees:
 *     ?Unlock@CLock@@QEAAXXZ @ 0x1800CF610 (-Unlock@CLock@@QEAAXXZ.c)
 */

void __fastcall CHttpRequest::LeaveWinHttpRequest(CHttpRequest *this)
{
  DWORD LastError; // ebx

  LastError = GetLastError();
  CLock::Unlock((CHttpRequest *)((char *)this + 72));
  SetLastError(LastError);
}
