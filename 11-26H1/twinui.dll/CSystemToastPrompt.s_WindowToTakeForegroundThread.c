/*
 * XREFs of ?s_WindowToTakeForegroundThread@CSystemToastPrompt@@CAKPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ
 */

__int64 __fastcall CSystemToastPrompt::s_WindowToTakeForegroundThread(_QWORD *lpThreadParameter)
{
  HCURSOR CursorW; // rax
  __int64 WindowInBand; // rax
  signed int Error; // ebx
  void *v5; // rcx
  __int64 v7; // [rsp+28h] [rbp-79h]
  __int64 v8; // [rsp+30h] [rbp-71h]
  __int64 v9; // [rsp+38h] [rbp-69h]
  __int64 v10; // [rsp+40h] [rbp-61h]
  __int64 v11; // [rsp+68h] [rbp-39h]
  MSG Msg; // [rsp+78h] [rbp-29h] BYREF
  _QWORD v13[10]; // [rsp+A8h] [rbp+7h] BYREF

  v13[0] = 0LL;
  v13[2] = 0LL;
  v13[1] = WindowToTakeForegroundProc;
  v13[3] = &_ImageBase;
  v13[4] = 0LL;
  v13[7] = 0LL;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v13[6] = 16LL;
  v13[5] = CursorW;
  v13[8] = L"SystemToastActivatedWindow";
  SHRegisterClassW(v13);
  LODWORD(v11) = 4;
  LODWORD(v10) = 0;
  LODWORD(v9) = 0;
  LODWORD(v8) = 0;
  LODWORD(v7) = 0;
  WindowInBand = CreateWindowInBand(
                   0LL,
                   (__int64)L"SystemToastActivatedWindow",
                   0LL,
                   0LL,
                   v7,
                   v8,
                   v9,
                   v10,
                   0LL,
                   0LL,
                   (__int64)&_ImageBase,
                   0LL,
                   v11);
  lpThreadParameter[9] = WindowInBand;
  if ( WindowInBand )
  {
    Error = 0;
  }
  else
  {
    Error = ResultFromKnownLastError();
  }
  v5 = (void *)lpThreadParameter[7];
  *((_DWORD *)lpThreadParameter + 16) = Error;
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
