/*
 * XREFs of NtUserGetIMEShowStatus
 * Callers:
 *     <none>
 * Callees:
 *     _GetIMEShowStatus
 */

LOGICAL NtUserGetIMEShowStatus(void)
{
  __int64 v0; // rdx
  __int64 v1; // rcx
  LOGICAL IMEShowStatus; // ebx
  __int64 v3; // rdx
  __int64 v4; // rcx

  EnterCrit(0LL, 0LL);
  IMEShowStatus = GetIMEShowStatus(v1, v0);
  UserSessionSwitchLeaveCrit(v4, v3);
  return IMEShowStatus;
}
