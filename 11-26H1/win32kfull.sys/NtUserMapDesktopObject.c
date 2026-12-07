/*
 * XREFs of NtUserMapDesktopObject
 * Callers:
 *     <none>
 * Callees:
 *     _MapDesktopObject
 */

PVOID NtUserMapDesktopObject(HANDLE h)
{
  void *v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  v2 = (void *)MapDesktopObject((__int64)h);
  UserSessionSwitchLeaveCrit(v4, v3);
  return v2;
}
