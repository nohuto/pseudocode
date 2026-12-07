/*
 * XREFs of KeInsertSchedulingGroup
 * Callers:
 *     PspAddSchedulingGroupToJobChain
 *     PspEstablishDfssHierarchy
 *     PspEstablishJobHierarchy
 *     PspSessionObjectCreate
 * Callees:
 *     ?KiAssignSchedulingGroupWeights@@YAXW4_KSCHEDULING_GROUP_TYPE@@EPEAU_KSCHEDULING_GROUP@@@Z
 *     ?KiEnableGroupScheduling@@YAXXZ
 *     ?KiInitializeScb@@YAXPEAU_KSCB@@PEAU_KSCHEDULING_GROUP@@1K@Z
 *     ?KiUpdateCpuTargetByRate@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     ?KiUpdateCpuTargetByWeight@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     EtwTraceSchedulingGroup
 *     KeAcquireInStackQueuedSpinLock
 *     KeQueryPerformanceCounter
 *     KeReleaseInStackQueuedSpinLock
 *     KeYieldProcessorEx
 */

void __fastcall KeInsertSchedulingGroup(
        struct _KSCHEDULING_GROUP *a1,
        _KSCHEDULING_GROUP_POLICY a2,
        struct _KSCHEDULING_GROUP *a3)
{
  LARGE_INTEGER v6; // rdx
  $EA1E4809C2BC3973ADB1820031EB0D44 *v7; // r14
  unsigned int v8; // ebp
  struct _LIST_ENTRY *p_ChildList; // r15
  struct _LIST_ENTRY *v10; // rax
  struct _LIST_ENTRY *v11; // rcx
  struct _LIST_ENTRY *Blink; // rax
  unsigned int v13; // r13d
  int v14; // r12d
  __int64 v15; // r14
  __int64 v16; // rbp
  volatile unsigned int *p_OwnerShareRank; // rcx
  _LIST_ENTRY *p_PerProcessorList; // rax
  unsigned int ChildMinRate; // ecx
  struct _LIST_ENTRY *Flink; // rcx
  unsigned int ChildMinWeight; // ecx
  unsigned int v22; // esi
  struct _LIST_ENTRY *v23; // rbx
  volatile unsigned int *ShareRank; // rax
  int Weight; // eax
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF
  unsigned int v27; // [rsp+80h] [rbp+8h]
  _KSCHEDULING_GROUP_POLICY v28; // [rsp+88h] [rbp+10h] BYREF
  volatile unsigned int *v29; // [rsp+90h] [rbp+18h]

  v28 = a2;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( !KiGroupSchedulingEnabled )
  {
    KiEnableGroupScheduling();
  }
  a1->Policy = a2;
  a1->NotificationCycles = 0LL;
  *(_QWORD *)&a1->ChildMinRate = 0LL;
  a1->ChildTotalWeight = 0;
  a1->QueryHistoryTimeStamp = KeQueryPerformanceCounter(0LL).QuadPart;
  v7 = &a1->64;
  v8 = 0;
  a1->ChildList.Blink = &a1->ChildList;
  a1->ChildList.Flink = &a1->ChildList;
  a1->SchedulingGroupList.Blink = &a1->SchedulingGroupList;
  a1->SchedulingGroupList.Flink = &a1->SchedulingGroupList;
  a1->Parent = 0LL;
  a1->MaxQuotaLimitCycles = 0LL;
  a1->MaxQuotaTracker.CyclesRemaining = 0LL;
  for ( a1->MaxQuotaTracker.LastRefill = 0LL; v8 < KeMaximumProcessors; ++v8 )
  {
    KiInitializeScb(&a1->PerProcessor[v8], (struct _KSCHEDULING_GROUP *)v6.QuadPart, a3, v8);
  }
  KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &LockHandle);
  p_ChildList = &KiSchedulingGroupList;
  if ( a3 )
  {
    a1->Parent = a3;
    Blink = a3->ChildList.Blink;
    if ( Blink->Flink != &a3->ChildList )
    {
      goto LABEL_9;
    }
    v7->SchedulingGroupList.Flink = &a3->ChildList;
    a1->SchedulingGroupList.Blink = Blink;
    Blink->Flink = &v7->SchedulingGroupList;
    a3->ChildList.Blink = &v7->SchedulingGroupList;
  }
  else
  {
    v10 = KiSchedulingGroupList.Blink;
    if ( KiSchedulingGroupList.Blink->Flink != &KiSchedulingGroupList )
    {
      goto LABEL_9;
    }
    v7->SchedulingGroupList.Flink = &KiSchedulingGroupList;
    a1->SchedulingGroupList.Blink = v10;
    v10->Flink = &v7->SchedulingGroupList;
    KiSchedulingGroupList.Blink = &a1->SchedulingGroupList;
  }
  v27 = KeNumberProcessors_0;
  if ( (_DWORD)KeNumberProcessors_0 )
  {
    v29 = 0LL;
    v13 = 0;
    v14 = (v28.AllFlags >> 2) & 1;
    while ( 1 )
    {
      v15 = v13;
      v16 = KiProcessorBlock[v13];
      if ( *(_QWORD *)(v16 + 36608) )
      {
        if ( *(_BYTE *)(v16 + 209) == *(_BYTE *)(*(_QWORD *)(v16 + 36616) + 705LL) )
        {
          p_OwnerShareRank = &a1->PerProcessor[v15].OwnerShareRank;
          a1->PerProcessor[v15].PrcbLockFlags |= 0x40u;
          v29 = p_OwnerShareRank;
        }
        else
        {
          p_OwnerShareRank = v29;
        }
        a1->PerProcessor[v15].ShareRank = p_OwnerShareRank;
      }
      v28.Value = 0;
      while ( _interlockedbittestandset64((volatile signed __int32 *)(v16 + 48), 0LL) )
      {
        do
        {
          KeYieldProcessorEx((unsigned int *)&v28);
        }
        while ( *(_QWORD *)(v16 + 48) );
      }
      v11 = *(struct _LIST_ENTRY **)(v16 + 35664);
      if ( v11->Flink != (struct _LIST_ENTRY *)(v16 + 35656) )
      {
        break;
      }
      a1->PerProcessor[v15].PerProcessorList.Flink = (struct _LIST_ENTRY *)(v16 + 35656);
      p_PerProcessorList = &a1->PerProcessor[v15].PerProcessorList;
      a1->PerProcessor[v15].PerProcessorList.Blink = v11;
      v11->Flink = p_PerProcessorList;
      *(_QWORD *)(v16 + 35664) = p_PerProcessorList;
      if ( v14 )
      {
        a1->PerProcessor[v15].PrcbLockFlags |= 0xCu;
        ShareRank = a1->PerProcessor[v15].ShareRank;
        a1->PerProcessor[v15].Rank = 1;
        if ( ShareRank )
        {
          ++*ShareRank;
        }
      }
      _InterlockedAnd64((volatile signed __int64 *)(v16 + 48), 0LL);
      if ( ++v13 >= v27 )
      {
        goto LABEL_24;
      }
    }
LABEL_9:
    __fastfail(3u);
  }
LABEL_24:
  if ( (a1->Policy.AllFlags & 1) != 0 )
  {
    if ( a3 )
    {
      ChildMinRate = a3->ChildMinRate;
      if ( !ChildMinRate || (Weight = a2.Weight, a2.Weight < ChildMinRate) )
      {
        a3->ChildMinRate = a2.Weight;
        KiAssignSchedulingGroupWeights(1, 0, (__int64)a3);
LABEL_31:
        KiUpdateCpuTargetByRate(a1, 0);
        goto LABEL_32;
      }
    }
    else
    {
      ChildMinRate = KiGroupSchedulingMinimumRate;
      if ( !KiGroupSchedulingMinimumRate || (Weight = a2.Weight, a2.Weight < (unsigned int)KiGroupSchedulingMinimumRate) )
      {
        Flink = KiSchedulingGroupList.Flink;
        KiGroupSchedulingMinimumRate = a2.Weight;
        do
        {
          if ( (HIDWORD(Flink[-4].Flink) & 1) != 0 )
          {
            LODWORD(Flink[-4].Blink) = (LOWORD(Flink[-4].Flink) << 7) / (unsigned int)a2.Weight;
          }
          Flink = Flink->Flink;
        }
        while ( Flink != &KiSchedulingGroupList );
        goto LABEL_31;
      }
    }
    a1->RelativeWeight = (Weight << 7) / ChildMinRate;
    goto LABEL_31;
  }
  if ( a3 )
  {
    ChildMinWeight = a3->ChildMinWeight;
    if ( !ChildMinWeight || a2.Weight < ChildMinWeight )
    {
      a3->ChildMinWeight = a2.Weight;
    }
    a3->ChildTotalWeight += a2.Weight;
    if ( a3->ChildTotalWeight )
    {
      p_ChildList = &a3->ChildList;
      v22 = a3->ChildMinWeight;
      v23 = p_ChildList->Flink;
      goto LABEL_43;
    }
  }
  else
  {
    v22 = KiGroupSchedulingMinimumWeight;
    if ( !KiGroupSchedulingMinimumWeight || a2.Weight < (unsigned int)KiGroupSchedulingMinimumWeight )
    {
      v22 = a2.Weight;
      KiGroupSchedulingMinimumWeight = a2.Weight;
    }
    KiGroupSchedulingTotalWeight += a2.Weight;
    if ( KiGroupSchedulingTotalWeight )
    {
      v23 = KiSchedulingGroupList.Flink;
      do
      {
LABEL_43:
        if ( (HIDWORD(v23[-4].Flink) & 1) == 0 )
        {
          LODWORD(v23[-4].Blink) = (LOWORD(v23[-4].Flink) << 7) / v22;
          KiUpdateCpuTargetByWeight((struct _KSCHEDULING_GROUP *)&v23[-4], 0);
        }
        v23 = v23->Flink;
      }
      while ( v23 != p_ChildList );
    }
  }
LABEL_32:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (WORD2(xmmword_140FC1C10) & 0x4000) != 0 )
  {
    EtwTraceSchedulingGroup((__int64 *)a1, 1378);
  }
}
