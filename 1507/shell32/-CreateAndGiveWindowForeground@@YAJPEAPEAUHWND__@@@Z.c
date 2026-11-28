/*
 * XREFs of ?CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z @ 0x18026B230
 * Callers:
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z @ 0x18026D060 (-PromptUser@CProximityParams@@QEAAJPEBG@Z.c)
 *     ?SetDirectVolume@CAutoPlayParams@@SAJPEBG@Z @ 0x18026D8B4 (-SetDirectVolume@CAutoPlayParams@@SAJPEBG@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall CreateAndGiveWindowForeground(HWND *a1)
{
  HCURSOR CursorW; // rax
  HWND WindowInBand; // rax
  signed int Error; // ebx
  _BYTE v6[8]; // [rsp+70h] [rbp-68h] BYREF
  LRESULT (__stdcall *v7)(HWND, UINT, WPARAM, LPARAM); // [rsp+78h] [rbp-60h]
  IMAGE_DOS_HEADER *v8; // [rsp+88h] [rbp-50h]
  HCURSOR v9; // [rsp+98h] [rbp-40h]
  __int64 v10; // [rsp+A0h] [rbp-38h]
  const wchar_t *v11; // [rsp+B0h] [rbp-28h]

  memset_0(v6, 0, 0x48uLL);
  v7 = DefWindowProcW;
  v8 = &_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v10 = 16LL;
  v9 = CursorW;
  v11 = L"AutoPlayIntermediateWindow";
  SHRegisterClassW(v6);
  WindowInBand = (HWND)CreateWindowInBand(
                         0LL,
                         L"AutoPlayIntermediateWindow",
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
  *a1 = WindowInBand;
  if ( WindowInBand )
    Error = 0;
  else
    Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    SetForegroundWindow(*a1);
  return (unsigned int)Error;
}
