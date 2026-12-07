/*
 * XREFs of NtUserGetIMEShowStatus
 * Callers:
 *     <none>
 * Callees:
 *     _GetIMEShowStatus
 */

LOGICAL NtUserGetIMEShowStatus(void)
{
  int v0; // edx
  int v1; // ecx
  __int64 v2; // r8
  LOGICAL IMEShowStatus; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  IMEShowStatus = GetIMEShowStatus(v1, v0, v2);
  UserSessionSwitchLeaveCrit(v5, v4);
  return IMEShowStatus;
}
