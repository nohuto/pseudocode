/*
 * XREFs of KeSetSchedulingGroupCpuRates
 * Callers:
 *     NtSetInformationJobObject
 * Callees:
 *     ?KiUpdateCpuTargetByRate@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     ?KiUpdateCpuTargetByWeight@@YAXPEAU_KSCHEDULING_GROUP@@E@Z
 *     EtwTraceSchedulingGroup
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 */

void __fastcall KeSetSchedulingGroupCpuRates(__int64 a1, struct _KSCHEDULING_GROUP **a2, _KSCHEDULING_GROUP_POLICY *a3)
{
  struct _LIST_ENTRY *v5; // r14
  unsigned int AllFlags; // ecx
  unsigned int v7; // r8d
  _KSCHEDULING_GROUP *Parent; // rcx
  struct _LIST_ENTRY *p_ChildList; // r10
  struct _LIST_ENTRY *Flink; // rdx
  int v11; // r9d
  int v12; // r11d
  unsigned int Flink_low; // eax
  _KSCHEDULING_GROUP *v14; // rcx
  unsigned int ChildMinWeight; // ebp
  struct _LIST_ENTRY *v16; // rsi
  struct _LIST_ENTRY *v17; // rbx
  unsigned int v18; // r8d
  _KSCHEDULING_GROUP *v19; // rcx
  struct _LIST_ENTRY *v20; // r9
  struct _LIST_ENTRY *v21; // rdx
  int v22; // r10d
  unsigned int v23; // eax
  _KSCHEDULING_GROUP *v24; // rdx
  unsigned int ChildMinRate; // r8d
  struct _LIST_ENTRY *v26; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-58h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &LockHandle);
  _mm_lfence();
  v5 = &KiSchedulingGroupList;
  AllFlags = (*a2)->Policy.AllFlags;
  if ( (AllFlags & 1) == 0 )
  {
    _mm_lfence();
    v7 = 9;
    (*a2)->Policy.AllFlags = AllFlags | 1;
    Parent = (*a2)->Parent;
    p_ChildList = &Parent->ChildList;
    if ( !Parent )
    {
      p_ChildList = &KiSchedulingGroupList;
    }
    Flink = p_ChildList->Flink;
    v11 = 0;
    v12 = 0;
    do
    {
      if ( (HIDWORD(Flink[-4].Flink) & 1) == 0 )
      {
        Flink_low = LOWORD(Flink[-4].Flink);
        ++v12;
        v11 += Flink_low;
        if ( Flink_low >= v7 )
        {
          Flink_low = v7;
        }
        v7 = Flink_low;
      }
      Flink = Flink->Flink;
    }
    while ( Flink != p_ChildList );
    if ( v12 )
    {
      if ( Parent )
      {
        Parent->ChildMinWeight = v7;
        Parent->ChildTotalWeight = v11;
      }
      else
      {
        KiGroupSchedulingMinimumWeight = v7;
        KiGroupSchedulingTotalWeight = v11;
      }
    }
    else if ( Parent )
    {
      *(_QWORD *)&Parent->ChildMinWeight = 0LL;
    }
    else
    {
      KiGroupSchedulingMinimumWeight = 0;
      KiGroupSchedulingTotalWeight = 0;
    }
    v14 = (*a2)->Parent;
    if ( v14 )
    {
      if ( !v14->ChildTotalWeight )
      {
        goto LABEL_19;
      }
      ChildMinWeight = v14->ChildMinWeight;
      v16 = &v14->ChildList;
      v17 = v14->ChildList.Flink;
    }
    else
    {
      if ( !KiGroupSchedulingTotalWeight )
      {
        goto LABEL_19;
      }
      ChildMinWeight = KiGroupSchedulingMinimumWeight;
      v16 = &KiSchedulingGroupList;
      v17 = KiSchedulingGroupList.Flink;
    }
    do
    {
      if ( (HIDWORD(v17[-4].Flink) & 1) == 0 )
      {
        LODWORD(v17[-4].Blink) = (LOWORD(v17[-4].Flink) << 7) / ChildMinWeight;
        KiUpdateCpuTargetByWeight((struct _KSCHEDULING_GROUP *)&v17[-4], 0);
      }
      v17 = v17->Flink;
    }
    while ( v17 != v16 );
  }
LABEL_19:
  (*a2)->Policy = *a3;
  KiUpdateCpuTargetByRate(*a2, 1u);
  v18 = 10000;
  v19 = (*a2)->Parent;
  v20 = &v19->ChildList;
  if ( !v19 )
  {
    v20 = &KiSchedulingGroupList;
  }
  v21 = v20->Flink;
  v22 = 0;
  do
  {
    if ( (HIDWORD(v21[-4].Flink) & 1) != 0 )
    {
      v23 = LOWORD(v21[-4].Flink);
      ++v22;
      if ( v23 >= v18 )
      {
        v23 = v18;
      }
      v18 = v23;
    }
    v21 = v21->Flink;
  }
  while ( v21 != v20 );
  if ( v22 )
  {
    if ( v19 )
    {
      v19->ChildMinRate = v18;
    }
    else
    {
      KiGroupSchedulingMinimumRate = v18;
    }
  }
  else if ( v19 )
  {
    v19->ChildMinRate = 0;
  }
  else
  {
    KiGroupSchedulingMinimumRate = 0;
  }
  v24 = (*a2)->Parent;
  if ( v24 )
  {
    ChildMinRate = v24->ChildMinRate;
    v5 = &v24->ChildList;
    v26 = v24->ChildList.Flink;
  }
  else
  {
    ChildMinRate = KiGroupSchedulingMinimumRate;
    v26 = KiSchedulingGroupList.Flink;
  }
  do
  {
    if ( (HIDWORD(v26[-4].Flink) & 1) != 0 )
    {
      LODWORD(v26[-4].Blink) = (LOWORD(v26[-4].Flink) << 7) / ChildMinRate;
    }
    v26 = v26->Flink;
  }
  while ( v26 != v5 );
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( (WORD2(xmmword_140FC1C10) & 0x4000) != 0 )
  {
    EtwTraceSchedulingGroup((__int64 *)*a2, 1380);
  }
}
