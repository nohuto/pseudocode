/*
 * XREFs of KeRemoveSchedulingGroup
 * Callers:
 *     PspEstablishDfssHierarchy
 *     PspEstablishJobHierarchy
 *     PspRemoveCpuRateControl
 *     PsSessionObjectDelete
 * Callees:
 *     ?KiAssignSchedulingGroupWeights@@YAXW4_KSCHEDULING_GROUP_TYPE@@EPEAU_KSCHEDULING_GROUP@@@Z
 *     ?KiFlushScbReferences@@YAXPEAU_KPRCB@@PEAU_KSCB@@@Z
 *     ?KiUpdateMinimumWeight@@YAEW4_KSCHEDULING_GROUP_TYPE@@EPEAU_KSCHEDULING_GROUP@@@Z
 *     EtwTraceSchedulingGroup
 *     KeAcquireInStackQueuedSpinLock
 *     KeReleaseInStackQueuedSpinLock
 *     KeYieldProcessorEx
 */

__int64 __fastcall KeRemoveSchedulingGroup(unsigned __int16 *a1)
{
  __int64 v2; // rdx
  unsigned __int16 **v3; // rcx
  __int64 v4; // r13
  unsigned int v5; // r14d
  char v6; // r12
  __int64 v7; // rsi
  __int64 i; // r15
  __int64 v9; // rbp
  __int64 v10; // rdi
  __int64 v11; // rdx
  unsigned __int16 *v12; // rax
  unsigned __int16 **v13; // rcx
  __int64 v14; // rdx
  unsigned __int16 *v15; // rax
  unsigned __int16 **v16; // rcx
  int v17; // edi
  _DWORD *v18; // r8
  struct _KSCHEDULING_GROUP *v19; // r8
  int v21; // eax
  __int64 j; // rdi
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+20h] [rbp-68h] BYREF
  _KSCHEDULING_GROUP_POLICY v24; // [rsp+90h] [rbp+8h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  KeAcquireInStackQueuedSpinLock(&KiSchedulingGroupLock, &LockHandle);
  v2 = *((_QWORD *)a1 + 8);
  if ( *(unsigned __int16 **)(v2 + 8) != a1 + 32 || (v3 = (unsigned __int16 **)*((_QWORD *)a1 + 9), *v3 != a1 + 32) )
  {
LABEL_21:
    __fastfail(3u);
  }
  *v3 = (unsigned __int16 *)v2;
  v4 = 0LL;
  *(_QWORD *)(v2 + 8) = v3;
  v5 = KeNumberProcessors_0;
  v6 = 0;
  v7 = *((_QWORD *)a1 + 13);
  for ( i = 0LL; (unsigned int)i < v5; i = (unsigned int)(i + 1) )
  {
    v9 = KiProcessorBlock[i];
    v10 = 232LL * (unsigned int)i;
    v24.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v9 + 48), 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v24);
      }
      while ( *(_QWORD *)(v9 + 48) );
    }
    if ( _bittest16((const signed __int16 *)&a1[v10 + 128], 9u) )
    {
      v11 = *(_QWORD *)&a1[v10 + 108];
      v12 = &a1[v10 + 108];
      if ( *(unsigned __int16 **)(v11 + 8) != v12 )
      {
        goto LABEL_21;
      }
      v13 = *(unsigned __int16 ***)&a1[v10 + 112];
      if ( *v13 != v12 )
      {
        goto LABEL_21;
      }
      *v13 = (unsigned __int16 *)v11;
      *(_QWORD *)(v11 + 8) = v13;
      *(_OWORD *)v12 = 0LL;
    }
    v14 = *(_QWORD *)&a1[v10 + 100];
    v15 = &a1[v10 + 100];
    if ( *(unsigned __int16 **)(v14 + 8) != v15 )
    {
      goto LABEL_21;
    }
    v16 = *(unsigned __int16 ***)&a1[v10 + 104];
    if ( *v16 != v15 )
    {
      goto LABEL_21;
    }
    *v16 = (unsigned __int16 *)v14;
    *(_QWORD *)(v14 + 8) = v16;
    *(_OWORD *)v15 = 0LL;
    if ( (a1[v10 + 128] & 0x100) != 0 )
    {
      v6 = 1;
    }
    _InterlockedAnd64((volatile signed __int64 *)(v9 + 48), 0LL);
    v4 += *(_QWORD *)&a1[v10 + 92];
  }
  v17 = *((_DWORD *)a1 + 1) & 1;
  if ( !v17 )
  {
    v21 = *a1;
    if ( !v7 )
    {
      KiGroupSchedulingTotalWeight -= v21;
      goto LABEL_17;
    }
    *(_DWORD *)(v7 + 20) -= v21;
LABEL_22:
    if ( *(_QWORD *)(v7 + 88) == v7 + 88 )
    {
      *(_QWORD *)(v7 + 12) = 0LL;
      goto LABEL_26;
    }
    v18 = (_DWORD *)v7;
    goto LABEL_24;
  }
  if ( v7 )
  {
    goto LABEL_22;
  }
LABEL_17:
  if ( KiSchedulingGroupList.Flink == &KiSchedulingGroupList )
  {
    KiGroupSchedulingMinimumWeight = 0;
    KiGroupSchedulingMinimumRate = 0;
    goto LABEL_26;
  }
  v18 = 0LL;
LABEL_24:
  if ( KiUpdateMinimumWeight(v17, 0, v18) || !v17 )
  {
    KiAssignSchedulingGroupWeights(v17, 0, v19);
  }
LABEL_26:
  KeReleaseInStackQueuedSpinLock(&LockHandle);
  if ( v6 )
  {
    for ( j = 0LL; (unsigned int)j < v5; j = (unsigned int)(j + 1) )
    {
      KiFlushScbReferences((struct _KPRCB *)KiProcessorBlock[j], (struct _KSCB *)&a1[232 * (unsigned int)j + 64]);
    }
  }
  if ( (WORD2(xmmword_140FC1C10) & 0x4000) != 0 )
  {
    EtwTraceSchedulingGroup((struct _KSCHEDULING_GROUP *)a1, 1379);
  }
  return v4;
}
