/*
 * XREFs of NtUserReleaseCapture
 * Callers:
 *     <none>
 * Callees:
 *     xxxReleaseCapture
 */

LOGICAL NtUserReleaseCapture(void)
{
  LOGICAL v0; // ebx
  __int64 v1; // rdx
  __int64 v2; // rcx

  EnterCrit(0LL, 0LL);
  v0 = xxxReleaseCapture();
  UserSessionSwitchLeaveCrit(v2, v1);
  return v0;
}
