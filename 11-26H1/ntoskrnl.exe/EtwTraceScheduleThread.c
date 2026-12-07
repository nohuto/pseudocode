/*
 * XREFs of EtwTraceScheduleThread
 * Callers:
 *     ?KiCompleteRescheduleContextEntry@@YAXPEAU_KI_RESCHEDULE_CONTEXT_ENTRY@@PEAU_KPRCB@@PEAU_KTHREAD@@PEAU_KTHREAD_SCHEDULE_REASON_DATA@@@Z
 *     KeDelayExecutionThread
 *     KeYieldExecution
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiEnterLongDpcProcessing
 *     KiExecuteAllDpcs
 *     KiExitThreadWait
 *     KiFastExitThreadWait
 *     KiGroupSchedulingGenerationEnd
 *     KiGroupSchedulingQuantumEnd
 *     KiParkCurrentProcessor
 *     KiQuantumEnd
 *     KiRemoveBoostThread
 *     KiRescheduleThreadAfterAffinityChange
 *     KiSatisfyThreadWait
 *     KiSearchForNewThread
 *     KiSearchForNewThreadsOnTarget
 *     KiSetPriorityThread
 *     KiSoftParkElectionUnparkProcessor
 * Callees:
 *     __security_check_cookie
 *     EtwTraceSiloKernelEvent
 */

void __fastcall EtwTraceScheduleThread(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v3; // r10
  int v4; // r9d
  int v5; // r8d
  _DWORD v6[2]; // [rsp+30h] [rbp-40h] BYREF
  char v7; // [rsp+38h] [rbp-38h]
  _BYTE v8[3]; // [rsp+39h] [rbp-37h]
  _QWORD v9[3]; // [rsp+40h] [rbp-30h] BYREF
  int v10; // [rsp+58h] [rbp-18h]
  int v11; // [rsp+5Ch] [rbp-14h]

  if ( a3 )
  {
    v3 = *a3;
    v4 = *((_DWORD *)a3 + 2);
    LOBYTE(a3) = *((_BYTE *)a3 + 12);
  }
  else
  {
    v3 = 0LL;
    v4 = 0;
  }
  v7 = (char)a3;
  *(_WORD *)&v8[1] = 0;
  v5 = 1;
  v6[0] = *(_DWORD *)(a1 + 1296);
  v6[1] = *(_DWORD *)(a2 + 36);
  v9[1] = 12LL;
  v9[0] = v6;
  *(_WORD *)v8 = v4 != 0;
  if ( v4 )
  {
    v9[2] = v3;
    v5 = 2;
    v10 = v4;
    v11 = 0;
  }
  EtwTraceSiloKernelEvent(*(_QWORD *)(*(_QWORD *)(a1 + 544) + 1520LL), (int)v9, v5, 0xA0000400, 1355, 6295042);
}
