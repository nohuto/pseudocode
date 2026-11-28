/*
 * XREFs of ?CloseConnection@CHttpRequest@@IEAAXXZ @ 0x1800C8C98
 * Callers:
 *     ?UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG0H@Z @ 0x1800C8718 (-UploadAndFetchResource@CHttpRequest@@QEAAJPEBG0KPEAVCByteStream@@P6AJPEAU_HTTP_REQUEST_CALLBACK.c)
 *     ?FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z @ 0x1800C8940 (-FetchResource@CHttpRequest@@QEAAJPEBG0KP6AJPEAU_HTTP_REQUEST_CALLBACK@@@ZPEAXG_K0H@Z.c)
 *     ?AbortRequest@CHttpRequest@@QEAAXXZ @ 0x1800C8BFC (-AbortRequest@CHttpRequest@@QEAAXXZ.c)
 * Callees:
 *     ?Lock@CLock@@QEAAJXZ @ 0x1800CF5A4 (-Lock@CLock@@QEAAJXZ.c)
 *     ?Unlock@CLock@@QEAAXXZ @ 0x1800CF610 (-Unlock@CLock@@QEAAXXZ.c)
 *     ?UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z @ 0x1800D0270 (-UtilWaitForMultipleObjects@@YAKPEBGKQEAPEAXHK@Z.c)
 */

void __fastcall CHttpRequest::CloseConnection(CHttpRequest *this, __int64 a2, __int64 a3, int a4)
{
  bool v4; // zf
  void *v6; // rcx
  BOOL v7; // edi
  void *v8; // rcx
  unsigned int v9; // [rsp+20h] [rbp-28h]
  void *v10[3]; // [rsp+30h] [rbp-18h] BYREF

  v4 = *((_DWORD *)this + 62) == 0;
  v10[0] = *((void **)this + 3);
  v10[1] = *((void **)this + 6);
  if ( !v4 )
    CLock::Lock((CHttpRequest *)((char *)this + 200));
  v6 = (void *)*((_QWORD *)this + 2);
  v7 = !v6 || !*((_QWORD *)this + 1);
  if ( v6 )
  {
    WinHttpCloseHandle(v6);
    *((_QWORD *)this + 2) = 0LL;
  }
  v8 = (void *)*((_QWORD *)this + 1);
  if ( v8 )
  {
    WinHttpCloseHandle(v8);
    *((_QWORD *)this + 1) = 0LL;
  }
  if ( *((_DWORD *)this + 16) && *(_QWORD *)this )
  {
    WinHttpCloseHandle(*(HINTERNET *)this);
    *(_QWORD *)this = 0LL;
  }
  if ( !v7 )
  {
    while ( !UtilWaitForMultipleObjects(L"CHttpRequest Waiting for WinHttp to complete", 2u, v10, a4, v9)
         && *((_DWORD *)this + 15) != 2048 )
      ;
  }
  if ( *((_DWORD *)this + 62) )
  {
    if ( *((_DWORD *)this + 64) )
      CLock::Unlock((CHttpRequest *)((char *)this + 200));
  }
}
