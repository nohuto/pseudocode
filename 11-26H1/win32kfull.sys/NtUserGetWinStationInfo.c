/*
 * XREFs of NtUserGetWinStationInfo
 * Callers:
 *     <none>
 * Callees:
 *     _GetWinStationInfo
 */

LOGICAL NtUserGetWinStationInfo(PWSINFO WsInfo)
{
  int v2; // edx
  __int64 v3; // r8
  __int64 v4; // rdx
  __int64 v5; // rcx

  EnterCrit(0LL, 0LL);
  LODWORD(WsInfo) = GetWinStationInfo(WsInfo, v2, v3);
  UserSessionSwitchLeaveCrit(v5, v4);
  return (unsigned int)WsInfo;
}
