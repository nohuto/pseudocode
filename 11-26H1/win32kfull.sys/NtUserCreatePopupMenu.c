/*
 * XREFs of NtUserCreatePopupMenu
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalCreateMenu@@YAPEAUtagMENU@@H@Z
 */

HMENU NtUserCreatePopupMenu(void)
{
  HMENU *Menu; // rax
  __int64 v1; // rdx
  __int64 v2; // rcx
  HMENU v3; // rbx

  EnterCrit(0LL, 0LL);
  Menu = (HMENU *)InternalCreateMenu(1);
  v3 = 0LL;
  if ( Menu )
  {
    v3 = *Menu;
  }
  UserSessionSwitchLeaveCrit(v2, v1);
  return v3;
}
