/*
 * XREFs of IsolationAwareCreateWindowExW @ 0x180507784
 * Callers:
 *     ?CreateHostWindow@CDUINativeHwndHost@@UEAAPEAUHWND__@@KPEBG0KHHHHPEAU2@PEAUHMENU__@@PEAUHINSTANCE__@@PEAX@Z @ 0x1805048A0 (-CreateHostWindow@CDUINativeHwndHost@@UEAAPEAUHWND__@@KPEBG0KHHHHPEAU2@PEAUHMENU__@@PEAUHINSTANC.c)
 * Callees:
 *     IsolationAwarePrivatenPgViNgRzlnPgpgk @ 0x180507B2C (IsolationAwarePrivatenPgViNgRzlnPgpgk.c)
 */

HWND __fastcall IsolationAwareCreateWindowExW(
        DWORD dwExStyle,
        LPCWSTR lpClassName,
        LPCWSTR lpWindowName,
        DWORD dwStyle,
        int X,
        int Y,
        int nWidth,
        int nHeight,
        HWND hWndParent,
        HMENU hMenu,
        HINSTANCE hInstance,
        LPVOID lpParam)
{
  HWND Window; // rax
  HWND v18; // rsi
  BOOL v19; // ebx
  DWORD LastError; // edi
  ULONG_PTR ulCookie; // [rsp+60h] [rbp-18h] BYREF
  HWND v22; // [rsp+68h] [rbp-10h]

  v22 = 0LL;
  ulCookie = 0LL;
  if ( !__PAIR64__(IsolationAwarePrivateT_SAbnPgpgk, IsolationAwarePrivateT_SqbjaYRiRY)
    && !(unsigned int)IsolationAwarePrivatenPgViNgRzlnPgpgk(&ulCookie) )
  {
    return 0LL;
  }
  Window = CreateWindowExW(
             dwExStyle,
             lpClassName,
             lpWindowName,
             dwStyle,
             X,
             Y,
             nWidth,
             nHeight,
             hWndParent,
             hMenu,
             hInstance,
             lpParam);
  v18 = Window;
  v22 = Window;
  if ( !IsolationAwarePrivateT_SAbnPgpgk || !IsolationAwarePrivateT_SqbjaYRiRY )
  {
    v19 = Window == 0LL;
    if ( Window )
      LastError = 0;
    else
      LastError = GetLastError();
    DeactivateActCtx(0, ulCookie);
    if ( v19 )
      SetLastError(LastError);
  }
  return v18;
}
