/*
 * XREFs of KiStartIdleThread
 * Callers:
 *     KiInitializeAndStartInitialThread
 *     KiInitializeKernel
 * Callees:
 *     KeInterlockedSetProcessorAffinityEx
 *     KiInitializeContextThread
 *     KiInitializePriorityState
 *     KiStartPrcbThread
 *     memset_0
 */

char __fastcall KiStartIdleThread(__int64 a1, struct _KPRCB *a2, __int64 a3)
{
  _KSCHEDULER_SUBNODE *SchedulerSubNode; // rax
  __int64 v7; // r8
  _QWORD v9[7]; // [rsp+20h] [rbp-68h] BYREF
  int v10; // [rsp+58h] [rbp-30h]
  int v11; // [rsp+5Ch] [rbp-2Ch]

  memset_0(v9, 0, 0x58uLL);
  v9[0] = a3;
  v9[1] = KiIdleLoop;
  v9[6] = *(_QWORD *)(a1 + 544);
  SchedulerSubNode = a2->SchedulerSubNode;
  v11 = 2;
  v7 = SchedulerSubNode->Affinity.Reserved[0];
  v10 = SchedulerSubNode->Affinity.Reserved[0];
  KiInitializeContextThread(a1, (__int64)v9, v7);
  KiStartPrcbThread(a1, (__int64)a2);
  *(_BYTE *)(a1 + 388) = 2;
  *(_WORD *)(a1 + 114) = LOWORD(a2->Number) + 1;
  KeInterlockedSetProcessorAffinityEx(qword_140FCAFC0, a2->Number);
  return KiInitializePriorityState(&a2->PriorityState->AllFields, a2, a1);
}
