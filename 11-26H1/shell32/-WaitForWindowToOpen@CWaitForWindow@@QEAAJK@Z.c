/*
 * XREFs of ?WaitForWindowToOpen@CWaitForWindow@@QEAAJK@Z @ 0x1801D5664
 * Callers:
 *     SHOpenOrGetWebBrowserApp @ 0x1803654C0 (SHOpenOrGetWebBrowserApp.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 */

__int64 __fastcall CWaitForWindow::WaitForWindowToOpen(CWaitForWindow *this)
{
  HANDLE *v1; // r14
  void *v3; // rcx
  DWORD v4; // edi
  DWORD v5; // r15d
  bool v6; // cf
  APTTYPE pAptType; // [rsp+30h] [rbp-50h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+34h] [rbp-4Ch] BYREF
  DWORD dwindex; // [rsp+38h] [rbp-48h] BYREF
  MSG Msg; // [rsp+40h] [rbp-40h] BYREF

  v1 = (HANDLE *)((char *)this + 24);
  v3 = (void *)*((_QWORD *)this + 3);
  if ( !v3 || !*((_DWORD *)this + 3) )
    return 2147500037LL;
  if ( !*((_DWORD *)this + 8) )
    ResetEvent(v3);
  pAptType = APTTYPE_STA;
  pAptQualifier = APTTYPEQUALIFIER_NONE;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0
    || pAptType
    || pAptQualifier != APTTYPEQUALIFIER_APPLICATION_STA )
  {
    v4 = 20000;
    v5 = GetTickCount() + 20000;
    do
    {
      if ( MsgWaitForMultipleObjects(1u, v1, 0, v4, 0x1CFFu) != 1 )
        break;
      memset(&Msg, 0, sizeof(Msg));
      while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      v4 = v5 - GetTickCount();
    }
    while ( v4 <= 0x4E20 );
  }
  else
  {
    dwindex = 0;
    CoWaitForMultipleHandles(8u, 0x4E20u, 1u, v1, &dwindex);
  }
  v6 = *((_DWORD *)this + 8) != 0;
  *((_DWORD *)this + 8) = 0;
  return v6 ? 0 : 0x80004005;
}
