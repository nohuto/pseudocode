/*
 * XREFs of ?s_MouseHook@CAutoComplete@@KA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 */

LRESULT __fastcall CAutoComplete::s_MouseHook(int code, WPARAM wParam, LPARAM lParam)
{
  tagRECT Rect; // [rsp+20h] [rbp-38h] BYREF

  if ( code >= 0
    && (wParam == 161 || wParam == 164 || wParam == 167 || wParam == 513 || wParam == 516 || wParam == 519)
    && *(HWND *)(lParam + 8) != CAutoComplete::s_hwndDropDown )
  {
    Rect = 0LL;
    if ( GetWindowRect(CAutoComplete::s_hwndDropDown, &Rect) )
    {
      if ( !PtInRect(&Rect, *(POINT *)lParam) )
      {
        SendMessageW(CAutoComplete::s_hwndDropDown, 0x8190u, 0LL, lParam);
      }
    }
  }
  return CallNextHookEx(CAutoComplete::s_hhookMouse, code, wParam, lParam);
}
