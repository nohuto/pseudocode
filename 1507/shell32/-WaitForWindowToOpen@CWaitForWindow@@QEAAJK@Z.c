/*
 * XREFs of ?WaitForWindowToOpen@CWaitForWindow@@QEAAJK@Z @ 0x1804F06A8
 * Callers:
 *     SHOpenOrGetWebBrowserApp @ 0x1804F13D0 (SHOpenOrGetWebBrowserApp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CWaitForWindow::WaitForWindowToOpen(CWaitForWindow *this, APTTYPE a2)
{
  HANDLE *v2; // r14
  void *v4; // rcx
  DWORD v5; // edi
  DWORD TickCount; // ebp
  DWORD v7; // eax
  int v8; // eax
  MSG Msg; // [rsp+30h] [rbp-48h] BYREF
  APTTYPEQUALIFIER pAptQualifier; // [rsp+80h] [rbp+8h] BYREF
  APTTYPE pAptType; // [rsp+88h] [rbp+10h] BYREF
  DWORD dwindex; // [rsp+90h] [rbp+18h] BYREF

  pAptType = a2;
  v2 = (HANDLE *)((char *)this + 24);
  v4 = (void *)*((_QWORD *)this + 3);
  if ( !v4 || !*((_DWORD *)this + 3) )
    return 2147500037LL;
  if ( !*((_DWORD *)this + 8) )
    ResetEvent(v4);
  v5 = 20000;
  if ( CoGetApartmentType(&pAptType, &pAptQualifier) < 0
    || pAptType
    || pAptQualifier != APTTYPEQUALIFIER_APPLICATION_STA )
  {
    TickCount = GetTickCount();
    do
    {
      if ( MsgWaitForMultipleObjects(1u, v2, 0, v5, 0x1CFFu) != 1 )
        break;
      while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      v7 = GetTickCount();
      v5 = TickCount - v7 + 20000;
    }
    while ( TickCount - v7 >= 0xFFFFB1E0 || v5 == 20000 );
  }
  else
  {
    CoWaitForMultipleHandles(8u, 0x4E20u, 1u, v2, &dwindex);
  }
  v8 = *((_DWORD *)this + 8);
  *((_DWORD *)this + 8) = 0;
  return v8 == 0 ? 0x80004005 : 0;
}
