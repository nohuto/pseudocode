/*
 * XREFs of ?s_WindowToTakeForegroundThread@CSystemToastPrompt@@CAKPEAX@Z @ 0x180013830
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180012698 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CSystemToastPrompt::s_WindowToTakeForegroundThread(_QWORD *a1)
{
  HCURSOR CursorW; // rax
  __int64 WindowInBand; // rax
  signed int Error; // ebx
  void *v5; // rcx
  MSG Msg; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v8[10]; // [rsp+A8h] [rbp+7h] BYREF

  v8[0] = 0LL;
  v8[2] = 0LL;
  v8[1] = WindowToTakeForegroundProc;
  v8[3] = &_ImageBase;
  v8[4] = 0LL;
  v8[7] = 0LL;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v8[6] = 16LL;
  v8[5] = CursorW;
  v8[8] = L"SystemToastActivatedWindow";
  SHRegisterClassW(v8);
  WindowInBand = CreateWindowInBand(
                   0LL,
                   L"SystemToastActivatedWindow",
                   0LL,
                   0LL,
                   0,
                   0,
                   0,
                   0,
                   0LL,
                   0LL,
                   &_ImageBase,
                   0LL,
                   4);
  a1[9] = WindowInBand;
  if ( WindowInBand )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  v5 = (void *)a1[7];
  *((_DWORD *)a1 + 16) = Error;
  SetEvent(v5);
  if ( Error >= 0 )
  {
    memset(&Msg, 0, sizeof(Msg));
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  return 0LL;
}
