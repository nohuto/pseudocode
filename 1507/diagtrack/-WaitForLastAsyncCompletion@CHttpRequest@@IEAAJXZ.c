/*
 * XREFs of ?WaitForLastAsyncCompletion@CHttpRequest@@IEAAJXZ @ 0x1800C62E4
 * Callers:
 *     ?SendRequest@CHttpRequest@@IEAAJPEBGKK@Z @ 0x1800C6EB4 (-SendRequest@CHttpRequest@@IEAAJPEBGKK@Z.c)
 *     ?DownloadData@CHttpRequest@@IEAAJHH@Z @ 0x1800C7CDC (-DownloadData@CHttpRequest@@IEAAJHH@Z.c)
 *     ?ReceiveResponse@CHttpRequest@@IEAAJHH@Z @ 0x1800C7F28 (-ReceiveResponse@CHttpRequest@@IEAAJHH@Z.c)
 *     ?UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z @ 0x1800C8470 (-UploadData@CHttpRequest@@IEAAJPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAX@Z.c)
 * Callees:
 *     WPP_SF_D @ 0x1800C5750 (WPP_SF_D.c)
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x1800C8BFC (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 *     ?UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z @ 0x1800D0270 (-UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z.c)
 *     __security_check_cookie @ 0x1800DD4C0 (__security_check_cookie.c)
 */

__int64 __fastcall CHttpRequest::WaitForLastAsyncCompletion(void **this, __int64 a2, __int64 a3, int a4)
{
  int v5; // eax
  signed int LastError; // eax
  signed int v7; // ecx
  unsigned int v9; // [rsp+20h] [rbp-38h]
  void *v10[2]; // [rsp+30h] [rbp-28h] BYREF
  void *v11; // [rsp+40h] [rbp-18h]

  v10[0] = this[3];
  v10[1] = this[4];
  v11 = this[5];
  v5 = UtilWaitForMultipleObjects(L"CHttpRequest async operation", (v11 != 0LL) + 2, v10, a4, v9);
  switch ( v5 )
  {
    case 0:
      return *((unsigned int *)this + 14);
    case 1:
      return 2147500036LL;
    case 2:
      CHttpRequest::AbortRequest((CHttpRequest *)this);
      return 2147500036LL;
  }
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0 )
    WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x14u, (__int64)&WPP_0fe41829fd32e9754aef2e0047f5fe26_Traceguids, v5);
  LastError = GetLastError();
  v7 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v7 = LastError;
  if ( v7 >= 0 )
    return (unsigned int)-2147467259;
  return (unsigned int)v7;
}
