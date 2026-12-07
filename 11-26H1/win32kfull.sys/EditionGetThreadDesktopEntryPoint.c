/*
 * XREFs of EditionGetThreadDesktopEntryPoint
 * Callers:
 *     <none>
 * Callees:
 *     _GetThreadDesktop
 */

HANDLE __fastcall EditionGetThreadDesktopEntryPoint(unsigned int a1)
{
  HANDLE ThreadDesktop; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterSharedCrit(0LL, 1LL);
  ThreadDesktop = GetThreadDesktop(a1);
  UserSessionSwitchLeaveCrit(v4, v3);
  return ThreadDesktop;
}
