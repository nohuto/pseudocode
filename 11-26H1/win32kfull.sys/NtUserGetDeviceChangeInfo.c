/*
 * XREFs of NtUserGetDeviceChangeInfo
 * Callers:
 *     <none>
 * Callees:
 *     xxxGetDeviceChangeInfo
 */

ULONG NtUserGetDeviceChangeInfo(void)
{
  __int64 v0; // rcx
  ULONG v1; // ebx
  __int64 v2; // rdx
  __int64 v3; // rcx

  EnterCrit(0LL, 0LL);
  v1 = xxxGetDeviceChangeInfo(v0);
  UserSessionSwitchLeaveCrit(v3, v2);
  return v1;
}
