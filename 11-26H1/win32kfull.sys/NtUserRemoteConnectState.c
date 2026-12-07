/*
 * XREFs of NtUserRemoteConnectState
 * Callers:
 *     <none>
 * Callees:
 *     RemoteConnectState
 */

ULONG NtUserRemoteConnectState(void)
{
  int v0; // edx
  int v1; // ecx
  __int64 v2; // r8
  ULONG v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  v3 = RemoteConnectState(v1, v0, v2);
  UserSessionSwitchLeaveCrit(v5, v4);
  return v3;
}
