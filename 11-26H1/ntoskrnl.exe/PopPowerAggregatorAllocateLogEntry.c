/*
 * XREFs of PopPowerAggregatorAllocateLogEntry
 * Callers:
 *     PopPowerAggregatorInvokeStateMachine
 *     PopPowerAggregatorRecordIntent
 *     PopPowerAggregatorSetCurrentState
 * Callees:
 *     memset_0
 *     RtlGetInterruptTimePrecise
 */

__int64 __fastcall PopPowerAggregatorAllocateLogEntry(__int64 a1, int a2)
{
  __int64 v2; // r8
  __int64 v4; // rsi
  __int64 v6; // rbx
  __int64 result; // rax
  LARGE_INTEGER PerformanceCounter; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(unsigned int *)(a1 + 712);
  v4 = 152 * v2;
  *(_DWORD *)(a1 + 712) = ((_BYTE)v2 + 1) & 0x1F;
  v6 = 152 * v2 + a1;
  memset_0((void *)(152 * v2 + a1 + 724), 0, 0x94uLL);
  *(_DWORD *)(v6 + 720) = a2;
  *(_QWORD *)(v4 + a1 + 728) = RtlGetInterruptTimePrecise(&PerformanceCounter);
  result = v6 + 720;
  *(_QWORD *)(v4 + a1 + 736) = *(_QWORD *)a1;
  return result;
}
