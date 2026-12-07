/*
 * XREFs of ?GetFocusedRootWindow@KeyboardHosting@@YAPEAUHWND__@@XZ
 * Callers:
 *     ?PublishInputHostHiding@TouchKeyboardExperienceManager2@@EEAAJI@Z
 *     ?PublishInputHostShowing@TouchKeyboardExperienceManager2@@EEAAJIAEBUtagRECT@@@Z
 * Callees:
 *     __security_check_cookie
 *     memset_0
 */

HWND __fastcall KeyboardHosting::GetFocusedRootWindow(KeyboardHosting *this)
{
  HWND hwndFocus; // rax
  tagGUITHREADINFO pgui; // [rsp+20h] [rbp-68h] BYREF

  memset_0(&pgui, 0, sizeof(pgui));
  pgui.cbSize = 72;
  GetGUIThreadInfo(0, &pgui);
  hwndFocus = pgui.hwndFocus;
  if ( !pgui.hwndFocus )
  {
    hwndFocus = GetForegroundWindow();
  }
  return GetAncestor(hwndFocus, 2u);
}
