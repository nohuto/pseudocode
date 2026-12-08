/*
 * XREFs of KeSetSchedulingGroupWeights
 * Callers:
 *     NtSetInformationJobObject
 *     PsSetCpuQuotaInformation
 * Callees:
 *     ?KiAssignSchedulingGroupWeights@@YAXW4_KSCHEDULING_GROUP_TYPE@@EPEAU_KSCHEDULING_GROUP@@@Z
 *     ?KiUpdateCpuTargetByWeight@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     EtwTraceSchedulingGroup
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall KeSetSchedulingGroupWeights(unsigned int a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  struct _LIST_ENTRY *i; // r14
  unsigned int v8; // r8d
  __int64 v9; // rcx
  struct _LIST_ENTRY *v10; // r10
  struct _LIST_ENTRY *v11; // rdx
  int v12; // r9d
  int v13; // r11d
  unsigned int v14; // eax
  __int64 v15; // rcx
  unsigned int v16; // edi
  struct _LIST_ENTRY *v17; // rbx
  __int64 v18; // rcx
  int v19; // eax
  __int64 v20; // rcx
  int v21; // r10d
  struct _LIST_ENTRY *v22; // r9
  struct _LIST_ENTRY *Flink; // rdx
  int v24; // r11d
  unsigned int v25; // r8d
  unsigned int Flink_low; // eax
  _QWORD *v27; // rcx
  __int64 v28; // rax
  __int64 j; // rbx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &LockHandle);
  v6 = 0LL;
  for ( i = &KiSchedulingGroupList; (unsigned int)v6 < a1; *v27 = v28 )
  {
    v18 = *(_QWORD *)(a2 + 8 * v6);
    v19 = *(_DWORD *)(v18 + 4);
    if ( (v19 & 1) != 0 )
    {
      *(_DWORD *)(v18 + 4) = v19 & 0xFFFFFFFE;
      v20 = *(_QWORD *)(*(_QWORD *)(a2 + 8 * v6) + 104LL);
      if ( v20 )
      {
        v21 = *(_DWORD *)(v20 + 12);
        v22 = (struct _LIST_ENTRY *)(v20 + 88);
      }
      else
      {
        v21 = KiGroupSchedulingMinimumRate;
        v22 = &KiSchedulingGroupList;
      }
      Flink = v22->Flink;
      v24 = 0;
      v25 = 10000;
      do
      {
        if ( (HIDWORD(Flink[-4].Flink) & 1) != 0 )
        {
          Flink_low = LOWORD(Flink[-4].Flink);
          if ( Flink_low == v21 )
          {
            goto LABEL_35;
          }
          ++v24;
          if ( Flink_low >= v25 )
          {
            Flink_low = v25;
          }
          v25 = Flink_low;
        }
        Flink = Flink->Flink;
      }
      while ( Flink != v22 );
      if ( v24 )
      {
        if ( v20 )
        {
          *(_DWORD *)(v20 + 12) = v25;
        }
        else
        {
          KiGroupSchedulingMinimumRate = v25;
        }
      }
      else if ( v20 )
      {
        *(_DWORD *)(v20 + 12) = 0;
      }
      else
      {
        KiGroupSchedulingMinimumRate = 0;
      }
      KiAssignSchedulingGroupWeights(1, 0, *(struct _KSCHEDULING_GROUP **)(*(_QWORD *)(a2 + 8 * v6) + 104LL));
    }
LABEL_35:
    v27 = *(_QWORD **)(a2 + 8 * v6);
    v28 = *(_QWORD *)(a3 + 8 * v6);
    v6 = (unsigned int)(v6 + 1);
  }
  v8 = 9;
  v9 = *(_QWORD *)(*(_QWORD *)a2 + 104LL);
  v10 = (struct _LIST_ENTRY *)(v9 + 88);
  if ( !v9 )
  {
    v10 = &KiSchedulingGroupList;
  }
  v11 = v10->Flink;
  v12 = 0;
  v13 = 0;
  do
  {
    if ( (HIDWORD(v11[-4].Flink) & 1) == 0 )
    {
      v14 = LOWORD(v11[-4].Flink);
      ++v13;
      v12 += v14;
      if ( v14 >= v8 )
      {
        v14 = v8;
      }
      v8 = v14;
    }
    v11 = v11->Flink;
  }
  while ( v11 != v10 );
  if ( v13 )
  {
    if ( v9 )
    {
      *(_DWORD *)(v9 + 16) = v8;
      *(_DWORD *)(v9 + 20) = v12;
    }
    else
    {
      KiGroupSchedulingMinimumWeight = v8;
      KiGroupSchedulingTotalWeight = v12;
    }
  }
  else if ( v9 )
  {
    *(_QWORD *)(v9 + 16) = 0LL;
  }
  else
  {
    KiGroupSchedulingMinimumWeight = 0;
    KiGroupSchedulingTotalWeight = 0;
  }
  v15 = *(_QWORD *)(*(_QWORD *)a2 + 104LL);
  if ( v15 )
  {
    if ( !*(_DWORD *)(v15 + 20) )
    {
      goto LABEL_19;
    }
    v16 = *(_DWORD *)(v15 + 16);
    i = (struct _LIST_ENTRY *)(v15 + 88);
    v17 = *(struct _LIST_ENTRY **)(v15 + 88);
  }
  else
  {
    if ( !KiGroupSchedulingTotalWeight )
    {
      goto LABEL_19;
    }
    v16 = KiGroupSchedulingMinimumWeight;
    v17 = KiSchedulingGroupList.Flink;
  }
  do
  {
    if ( (HIDWORD(v17[-4].Flink) & 1) == 0 )
    {
      LODWORD(v17[-4].Blink) = (LOWORD(v17[-4].Flink) << 7) / v16;
      KiUpdateCpuTargetByWeight((struct _KSCHEDULING_GROUP *)&v17[-4], 1u);
    }
    v17 = v17->Flink;
  }
  while ( v17 != i );
LABEL_19:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (WORD2(xmmword_140FC1C10) & 0x4000) != 0 )
  {
    for ( j = 0LL; (unsigned int)j < a1; j = (unsigned int)(j + 1) )
    {
      EtwTraceSchedulingGroup(*(struct _KSCHEDULING_GROUP **)(a2 + 8 * j), 1380);
    }
  }
}
