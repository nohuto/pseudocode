/*
 * XREFs of ?CreateAndGiveWindowForeground@@YAJPEAPEAUHWND__@@@Z
 * Callers:
 *     ?DirectForVolume@CAutoPlayDirect@@UEAAJPEBG@Z
 *     ?PromptUser@CProximityParams@@QEAAJPEBG@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     ResultFromKnownLastError
 */

__int64 __fastcall CreateAndGiveWindowForeground(HWND *a1)
{
  HCURSOR CursorW; // rax
  HWND WindowInBand; // rax
  signed int Error; // ebx
  __int64 v6; // [rsp+20h] [rbp-B8h]
  __int64 v7; // [rsp+28h] [rbp-B0h]
  __int64 v8; // [rsp+30h] [rbp-A8h]
  __int64 v9; // [rsp+38h] [rbp-A0h]
  __int64 v10; // [rsp+60h] [rbp-78h]
  _BYTE v11[8]; // [rsp+70h] [rbp-68h] BYREF
  LRESULT (__stdcall *v12)(HWND, UINT, WPARAM, LPARAM); // [rsp+78h] [rbp-60h]
  IMAGE_DOS_HEADER *v13; // [rsp+88h] [rbp-50h]
  HCURSOR v14; // [rsp+98h] [rbp-40h]
  __int64 v15; // [rsp+A0h] [rbp-38h]
  const wchar_t *v16; // [rsp+B0h] [rbp-28h]

  memset_0(v11, 0, 0x48uLL);
  v12 = DefWindowProcW;
  v13 = &_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v15 = 16LL;
  v14 = CursorW;
  v16 = L"AutoPlayIntermediateWindow";
  SHRegisterClassW(v11);
  LODWORD(v10) = 4;
  LODWORD(v9) = 0;
  LODWORD(v8) = 0;
  LODWORD(v7) = 0;
  LODWORD(v6) = 0;
  WindowInBand = (HWND)CreateWindowInBand(
                         0LL,
                         (__int64)L"AutoPlayIntermediateWindow",
                         0LL,
                         0LL,
                         v6,
                         v7,
                         v8,
                         v9,
                         0LL,
                         0LL,
                         (__int64)&_ImageBase,
                         0LL,
                         v10);
  *a1 = WindowInBand;
  if ( WindowInBand )
  {
    Error = 0;
LABEL_5:
    SetForegroundWindow(*a1);
    return (unsigned int)Error;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
  {
    goto LABEL_5;
  }
  return (unsigned int)Error;
}
