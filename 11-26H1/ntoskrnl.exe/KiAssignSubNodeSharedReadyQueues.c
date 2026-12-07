/*
 * XREFs of KiAssignSubNodeSharedReadyQueues
 * Callers:
 *     KiConfigureNodeSchedulingInformation
 * Callees:
 *     __security_check_cookie
 *     KeDetectHeterogeneousSets
 *     KeEnumerateNextProcessor
 *     KiComputeSharedReadyQueueAssignments
 *     KiFreeLocalSharedReadyQueue
 *     KiInitializePriorityState
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     memset_0
 */

__int64 __fastcall KiAssignSubNodeSharedReadyQueues(__int64 a1)
{
  unsigned int v1; // ebx
  int i; // eax
  unsigned __int8 CurrentIrql; // bl
  struct _KPRCB *v5; // r9
  __int64 v6; // rdx
  _KSHARED_READY_QUEUE *v7; // rdx
  unsigned __int64 GroupSetMember; // rax
  __int64 NextThread; // r8
  _KPRIORITY_STATE *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  char v13; // al
  unsigned __int64 v14; // rdx
  __int64 result; // rax
  int v16; // [rsp+20h] [rbp-89h] BYREF
  unsigned __int16 *v17; // [rsp+28h] [rbp-81h] BYREF
  __int64 v18; // [rsp+30h] [rbp-79h]
  __int16 v19; // [rsp+38h] [rbp-71h]
  int v20; // [rsp+3Ah] [rbp-6Fh]
  __int16 v21; // [rsp+3Eh] [rbp-6Bh]
  int v22; // [rsp+40h] [rbp-69h]
  _OWORD v23[4]; // [rsp+50h] [rbp-59h] BYREF
  _BYTE v24[64]; // [rsp+90h] [rbp-19h] BYREF

  v1 = KiMaximumSharedReadyQueueSize;
  v16 = 0;
  v20 = 0;
  v21 = 0;
  if ( KiMaximumSharedReadyQueueSize )
  {
    if ( (KiMaximumSharedReadyQueueSize & 0x100) != 0 )
    {
      v1 = KiMaximumSharedReadyQueueSize & 0xFFFFFEFF;
      if ( (unsigned int)KeDetectHeterogeneousSets(0LL) )
      {
        v1 *= 2;
      }
    }
    if ( v1 > 0x40 )
    {
      v1 = 64;
    }
  }
  else
  {
    v1 = 1;
  }
  memset_0(v24, 255, sizeof(v24));
  v19 = *(_WORD *)(a1 + 136);
  v18 = *(_QWORD *)(a1 + 128);
  v17 = 0LL;
  for ( i = KeEnumerateNextProcessor(&v16, &v17); !i; i = KeEnumerateNextProcessor(&v16, &v17) )
  {
    v24[*(unsigned __int8 *)(KiProcessorBlock[v16] + 209)] = *(_BYTE *)(KiProcessorBlock[v16] + 35488);
  }
  KiComputeSharedReadyQueueAssignments(*(_QWORD *)(a1 + 128), v1, (__int64)v24, v23);
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v19 = *(_WORD *)(a1 + 136);
  v18 = *(_QWORD *)(a1 + 128);
  v17 = 0LL;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v16, &v17) )
  {
    v5 = (struct _KPRCB *)KiProcessorBlock[v16];
    v6 = KiProcessorBlock[*((unsigned int *)qword_140F27D28
                          + 64 * (unsigned __int64)*(unsigned __int16 *)(a1 + 136)
                          + *((unsigned __int8 *)v23 + v5->GroupIndex))];
    if ( (struct _KPRCB *)v6 != v5 )
    {
      v7 = *(_KSHARED_READY_QUEUE **)(v6 + 36616);
      GroupSetMember = v5->GroupSetMember;
      v5->SharedReadyQueue = v7;
      v7->Affinity |= GroupSetMember;
      ++v7->ProcCount;
      NextThread = (__int64)v5->NextThread;
      v10 = &v7->RunningSummary[v5->GroupIndex - v7->LowProcIndex];
      v5->PriorityState = v10;
      if ( !NextThread )
      {
        NextThread = (__int64)v5->CurrentThread;
      }
      KiInitializePriorityState(v10, v5, NextThread);
    }
  }
  v19 = *(_WORD *)(a1 + 136);
  v18 = *(_QWORD *)(a1 + 128);
  v17 = 0LL;
  while ( !(unsigned int)KeEnumerateNextProcessor(&v16, &v17) )
  {
    v11 = KiProcessorBlock[v16];
    v12 = *(_QWORD *)(v11 + 36616);
    if ( *(_BYTE *)(v12 + 708) > 1u )
    {
      *(_QWORD *)(v11 + 36608) = *(_QWORD *)(v12 + 712);
    }
    v13 = *(_BYTE *)(v11 + 209);
    if ( v13 == *(_BYTE *)(v12 + 705) && *(_BYTE *)(v12 + 708) > 1u )
    {
      *(_DWORD *)(v11 + 36624) = 1;
      *(_BYTE *)(v12 + 709) = v13;
      _BitScanReverse64(&v14, *(_QWORD *)(v12 + 712));
      v22 = 0;
      *(_BYTE *)(v12 + 704) = v14 - *(_BYTE *)(v12 + 705) + 1;
    }
    if ( *(_QWORD *)(v11 + 36616) != *(_QWORD *)(v11 + 38080) )
    {
      KiFreeLocalSharedReadyQueue(v11);
    }
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  result = CurrentIrql;
  __writecr8(CurrentIrql);
  return result;
}
