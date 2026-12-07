/*
 * XREFs of ?PWSManagerLowLevelMouseHook@CPenWorkspaceExperienceManager@@CA_JH_K_J@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CloseCortanaIfNeeded@CPenWorkspaceExperienceManager@@CAJPEAUHWND__@@@Z
 */

LRESULT __fastcall CPenWorkspaceExperienceManager::PWSManagerLowLevelMouseHook(int code, WPARAM wParam, LPARAM lParam)
{
  HWND v6; // rax
  tagPOINT Point; // [rsp+48h] [rbp+20h] BYREF

  if ( qword_1804DF348 && *((_BYTE *)qword_1804DF348 + 624) && (wParam == 517 || wParam == 514) )
  {
    Point = 0LL;
    GetCursorPos(&Point);
    v6 = WindowFromPoint(Point);
    if ( v6 )
    {
      CPenWorkspaceExperienceManager::CloseCortanaIfNeeded(v6);
    }
  }
  return CallNextHookEx(hhk, code, wParam, lParam);
}
