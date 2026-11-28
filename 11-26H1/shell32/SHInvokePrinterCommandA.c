/*
 * XREFs of SHInvokePrinterCommandA @ 0x1802D2D80
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     SHInvokePrinterCommandW @ 0x1802D2E70 (SHInvokePrinterCommandW.c)
 */

BOOL __stdcall SHInvokePrinterCommandA(HWND hwnd, UINT uAction, LPCSTR lpBuf1, LPCSTR lpBuf2, BOOL fModal)
{
  WCHAR *v5; // rbx
  WCHAR *v9; // r9
  WCHAR WideCharStr[264]; // [rsp+30h] [rbp-448h] BYREF
  WCHAR Buf2[264]; // [rsp+240h] [rbp-238h] BYREF

  v5 = 0LL;
  if ( lpBuf1 )
  {
    if ( MultiByteToWideChar(0, 0, lpBuf1, -1, WideCharStr, 260) <= 0 )
      return 0;
    v5 = WideCharStr;
  }
  v9 = 0LL;
  if ( lpBuf2 )
  {
    if ( MultiByteToWideChar(0, 0, lpBuf2, -1, Buf2, 260) <= 0 )
      return 0;
    v9 = Buf2;
  }
  return SHInvokePrinterCommandW(hwnd, uAction, v5, v9, fModal);
}
