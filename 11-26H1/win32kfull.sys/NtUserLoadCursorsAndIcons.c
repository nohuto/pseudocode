/*
 * XREFs of NtUserLoadCursorsAndIcons
 * Callers:
 *     <none>
 * Callees:
 *     ?_LoadCursorsAndIcons@@YAHXZ
 */

LOGICAL NtUserLoadCursorsAndIcons(void)
{
  __int64 v0; // rcx
  LOGICAL CursorsAndIcons; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterCrit(0LL, 0LL);
  CursorsAndIcons = _LoadCursorsAndIcons(v0);
  UserSessionSwitchLeaveCrit(v3, v2);
  return CursorsAndIcons;
}
