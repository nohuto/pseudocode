/*
 * XREFs of NtUserDeferredDesktopRotation
 * Callers:
 *     <none>
 * Callees:
 *     ?xxxDeferredDesktopRotation@@YA_KXZ
 */

ULONG_PTR NtUserDeferredDesktopRotation(void)
{
  ULONG_PTR v0; // rbx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterCrit(0LL, 0LL);
  v0 = xxxDeferredDesktopRotation();
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}
