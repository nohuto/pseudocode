/*
 * XREFs of MmQueryWorkingSetInformation
 * Callers:
 *     CmSiProcessTupleStartFromHandle
 *     NtQueryInformationProcess
 *     PspQueryQuotaLimits
 *     SmKmVirtualLockContextIncreaseWsMin
 *     SmKmVirtualLockCtxMemoryUnlocked
 * Callees:
 *     MiLockWorkingSetShared
 *     MiUnlockWorkingSetShared
 */

__int64 __fastcall MmQueryWorkingSetInformation(_QWORD *a1, _QWORD *a2, _QWORD *a3, _QWORD *a4, _QWORD *a5, _DWORD *a6)
{
  _KPROCESS *Process; // rbp
  unsigned __int8 v11; // al
  int ContextSwitches; // r13d

  *a6 = 0;
  Process = KeGetCurrentThread()->ApcState.Process;
  v11 = MiLockWorkingSetShared((__int64)&Process[2].ReadyListHead.Blink);
  ContextSwitches = Process[2].ContextSwitches;
  *a1 = (__int64)Process[2].SwapListEntry.Next << 12;
  *a2 = Process[2].SchedulerAssistYieldBoostAllowedTime << 12;
  *a3 = *(_QWORD *)&Process[2].Spare0d << 12;
  *a4 = Process[2].Padding[5] << 12;
  *a5 = *(_QWORD *)&Process[2].Spare0e << 12;
  MiUnlockWorkingSetShared((__int64)&Process[2].ReadyListHead.Blink, v11);
  if ( (ContextSwitches & 0x20) != 0 )
  {
    *a6 |= 4u;
  }
  if ( (ContextSwitches & 0x10) != 0 )
  {
    *a6 |= 1u;
  }
  return 0LL;
}
