/*
 * XREFs of ?CreateHostWindow@CFeedbackDUINativeHwndHost@@UEAAPEAUHWND__@@KPEBG0KHHHHPEAU2@PEAUHMENU__@@PEAUHINSTANCE__@@PEAX@Z @ 0x18026C4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HWND __fastcall CFeedbackDUINativeHwndHost::CreateHostWindow(
        CFeedbackDUINativeHwndHost *this,
        DWORD a2,
        const WCHAR *a3,
        const WCHAR *a4,
        DWORD dwStyle,
        int X,
        int Y,
        int nWidth,
        int nHeight,
        HWND hWndParent,
        HMENU hMenu,
        HINSTANCE hInstance,
        void *lpParam)
{
  __int64 v15; // rcx
  HWND result; // rax

  v15 = a2;
  LODWORD(v15) = a2 | 0x200000;
  result = (HWND)CreateWindowInBand(v15, a3, a4, dwStyle, X, Y);
  if ( !result )
    return CreateWindowExW(a2, a3, a4, dwStyle, X, Y, nWidth, nHeight, hWndParent, hMenu, hInstance, lpParam);
  return result;
}
