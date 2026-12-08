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
  _QWORD v8[7]; // [rsp+20h] [rbp-68h] BYREF
  int v9; // [rsp+58h] [rbp-30h]
  int v10; // [rsp+5Ch] [rbp-2Ch]

  memset_0(v8, 0, 0x58uLL);
  v8[0] = a3;
  v8[1] = KiIdleLoop;
  v8[6] = *(_QWORD *)(a1 + 544);
  SchedulerSubNode = a2->SchedulerSubNode;
  v10 = 2;
  v9 = SchedulerSubNode->Affinity.Reserved[0];
  KiInitializeContextThread(a1, (__int64)v8);
  KiStartPrcbThread(a1, a2);
  *(_BYTE *)(a1 + 388) = 2;
  *(_WORD *)(a1 + 114) = LOWORD(a2->Number) + 1;
  KeInterlockedSetProcessorAffinityEx((struct _KAFFINITY_EX *)qword_140FCAFC0, a2->Number);
  return KiInitializePriorityState(&a2->PriorityState->AllFields, a2, a1);
}
