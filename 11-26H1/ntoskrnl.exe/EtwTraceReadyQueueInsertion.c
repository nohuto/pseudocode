/*
 * XREFs of EtwTraceReadyQueueInsertion
 * Callers:
 *     ?KiMoveScbThreadsToNewReadylist@@YAXPEAU_KSCB@@0PEAU_KPRCB@@PEAU_SINGLE_LIST_ENTRY@@@Z
 *     KiDeferGroupSchedulingPreemption
 *     KiDeferredReadySingleThread
 *     KiGroupSchedulingGenerationEnd
 *     KiQueueReadyThread
 *     KiSearchForNewThreadsForRescheduleContext
 *     KiTransitionSchedulingGroupGeneration
 * Callees:
 *     __security_check_cookie
 *     EtwTraceSiloKernelEvent
 */

void __fastcall EtwTraceReadyQueueInsertion(__int64 a1, int a2, char a3, __int64 *a4)
{
  char v4; // r11
  __int64 v5; // r10
  int v6; // r8d
  _DWORD v7[2]; // [rsp+30h] [rbp-40h] BYREF
  char v8; // [rsp+38h] [rbp-38h]
  char v9; // [rsp+39h] [rbp-37h]
  bool v10; // [rsp+3Ah] [rbp-36h]
  char v11; // [rsp+3Bh] [rbp-35h]
  _QWORD v12[3]; // [rsp+40h] [rbp-30h] BYREF
  int v13; // [rsp+58h] [rbp-18h]
  int v14; // [rsp+5Ch] [rbp-14h]

  if ( a4 )
  {
    v4 = *((_BYTE *)a4 + 12);
    v5 = *a4;
    LODWORD(a4) = *((_DWORD *)a4 + 2);
  }
  else
  {
    v4 = 0;
    v5 = 0LL;
  }
  v7[0] = *(_DWORD *)(a1 + 1296);
  v8 = a3;
  v6 = 1;
  v11 = 0;
  v7[1] = a2;
  v10 = (_DWORD)a4 != 0;
  v9 = v4;
  v12[0] = v7;
  v12[1] = 12LL;
  if ( (_DWORD)a4 )
  {
    v12[2] = v5;
    v6 = 2;
    v13 = (int)a4;
    v14 = 0;
  }
  EtwTraceSiloKernelEvent(*(_QWORD *)(*(_QWORD *)(a1 + 544) + 1520LL), (int)v12, v6, 0xA0000800, 1356, 6295042);
}
