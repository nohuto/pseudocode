/*
 * XREFs of ?AddPowerStateLogEntry@@YAXW4_POWER_STATE_LOG_ENTRY_TYPE@@K@Z
 * Callers:
 *     ?xxxUserPowerStateCalloutWorker@@YAJXZ
 *     UserPowerStateCallout
 * Callees:
 *     <none>
 */

__int64 __fastcall AddPowerStateLogEntry(__int64 a1, __int64 a2, __int64 a3)
{
  int v3; // edi
  int v4; // ebx
  __int64 UserSessionState; // r9
  __int64 result; // rax
  __int64 v7; // r8

  v3 = a2;
  v4 = a1;
  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  result = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  v7 = 2 * ((_InterlockedExchangeAdd((volatile signed __int32 *)(UserSessionState + 608), 1u) & 0x7F) + 16LL);
  *(_DWORD *)(UserSessionState + 8 * v7 + 368) = v4;
  *(_QWORD *)(UserSessionState + 8 * v7 + 360) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
  *(_DWORD *)(UserSessionState + 8 * v7 + 372) = v3;
  return result;
}
