/*
 * XREFs of _GetWinStationInfo
 * Callers:
 *     NtUserGetWinStationInfo
 * Callees:
 *     <none>
 */

__int64 __fastcall GetWinStationInfo(_OWORD *a1, int a2, __int64 a3)
{
  __int64 UserSessionState; // rbx
  __int64 CurrentProcessWow64Process; // rax

  UserSessionState = W32GetUserSessionState((_DWORD)a1, a2, a3);
  CurrentProcessWow64Process = PsGetCurrentProcessWow64Process();
  ProbeForWrite(a1, 0x28uLL, CurrentProcessWow64Process != 0 ? 1 : 4);
  *a1 = *(_OWORD *)(UserSessionState + 64688);
  a1[1] = *(_OWORD *)(UserSessionState + 64704);
  *((_QWORD *)a1 + 4) = *(_QWORD *)(UserSessionState + 64720);
  return 1LL;
}
