/*
 * XREFs of ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 * Callers:
 *     ?KiAbPreWakeupThread@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAXJK@Z
 *     ExpCommitWakeFastResource
 *     ExpCommitWakeResourceShared
 *     KeAbPreWakeupHandle
 *     KeWakeWaitChain
 * Callees:
 *     ?KiAbOwnerComputeCpuPriorityKey@LegacyAutoBoost@@YACPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbpQueueAutoBoostDpc@AutoBoost@@YAXPEAU_KPRCB@@@Z
 *     ?KiAbThreadUnboostIoPriority@LegacyAutoBoost@@YAXPEAU_KTHREAD@@K@Z
 *     EtwTraceAutoBoostClearFloor
 *     EtwTraceAutoBoostConvertWaiterToOwner
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeYieldProcessorEx
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiClearPriorityFloor
 *     KiLowerIrqlProcessIrqlFlags
 *     KiProcessDeferredReadyList
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReadyDeferredReadyList
 *     KxWaitForLockOwnerShip
 *     PsBoostThreadIo
 *     RtlRbInsertNodeEx
 *     RtlRbRemoveNode
 */

void __fastcall LegacyAutoBoost::KiAbConvertWaiterToOwnerEntry(
        ULONG_PTR BugCheckParameter1,
        struct _KTHREAD *this,
        struct _KLOCK_ENTRY *a3)
{
  __int64 v5; // rax
  int v6; // edx
  __int64 v7; // rax
  unsigned __int64 v8; // rbx
  unsigned __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r14
  LONG *v12; // r12
  __int64 CurrentIrql; // rax
  int v14; // r13d
  __int64 v15; // rdi
  unsigned __int64 v16; // rax
  __int64 v17; // rax
  struct _KLOCK_ENTRY *v18; // rdx
  __int64 v19; // r12
  int v20; // r14d
  struct _KPRCB *v21; // rdx
  struct _KPRCB *CurrentPrcb; // rbx
  struct _SINGLE_LIST_ENTRY *v23; // rdi
  int v24; // esi
  unsigned __int8 v25; // di
  __int64 v26; // rax
  struct _LIST_ENTRY **p_Blink; // r14
  struct _KLOCK_ENTRY *v28; // rdx
  __int64 v29; // r8
  struct _SINGLE_LIST_ENTRY *v30; // r9
  signed int CurrentRunTime; // ebx
  unsigned int v32; // r14d
  int v33; // eax
  signed __int8 v35; // al
  signed __int8 v36; // r9
  __int64 v37; // rdx
  BOOLEAN v38; // r8
  __int64 v39; // rax
  struct _SINGLE_LIST_ENTRY v40; // [rsp+20h] [rbp-30h] BYREF
  __int64 v41; // [rsp+28h] [rbp-28h]
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-20h] BYREF
  _KSCHEDULING_GROUP_POLICY v43; // [rsp+98h] [rbp+48h] BYREF
  int v44; // [rsp+A0h] [rbp+50h]
  unsigned __int64 v45; // [rsp+A8h] [rbp+58h]

  v44 = (int)a3;
  v40.Next = 0LL;
  v5 = *(_QWORD *)&this->Header.Lock;
  v6 = -4;
  v7 = v5 & 0x7FFFFFFFFFFFFFFCLL;
  v45 = v7;
  memset(&LockHandle, 0, sizeof(LockHandle));
  if ( v7 && SLOBYTE(this->Header.WaitListHead.Flink) >= 0 )
  {
    v45 = v7 | 0x8000000000000000uLL;
  }
  v8 = *(_QWORD *)&this->Header.Lock & 0x7FFFFFFFFFFFFFFCLL;
  v9 = v8 >> 4;
  if ( SLOBYTE(this->Header.WaitListHead.Flink) >= 0 )
  {
    v26 = ((v8 >> 4) & 0x3FF) << 6;
    v12 = (LONG *)((char *)&qword_140E165C0[2] + v26);
    v11 = (__int64)qword_140E165C0 + v26;
  }
  else
  {
    v10 = *(_QWORD *)(*((_QWORD *)this - 11 * ((__int64)this->Header.WaitListHead.Flink & 0x3F) - 2) + 544LL);
    v6 = 3 * ((unsigned int)v9 % *(_DWORD *)(v10 + 96));
    v11 = *(_QWORD *)(v10 + 88) + 24LL * ((unsigned int)v9 % *(_DWORD *)(v10 + 96));
    v12 = (LONG *)(v11 + 16);
  }
  CurrentIrql = KeGetCurrentIrql();
  v14 = 2;
  v41 = CurrentIrql;
  if ( (_BYTE)CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v6);
  }
  ExAcquireSpinLockSharedAtDpcLevel(v12);
  v15 = *(_QWORD *)v11;
  if ( (*(_BYTE *)(v11 + 8) & 1) != 0 && v15 )
  {
    v15 ^= v11;
  }
  if ( !v15 )
  {
    goto LABEL_73;
  }
  do
  {
    v16 = *(_QWORD *)(v15 - 16) & 0x7FFFFFFFFFFFFFFCLL;
    if ( v16 < v8 )
    {
      v17 = *(_QWORD *)(v15 + 8);
    }
    else
    {
      if ( v16 <= v8 )
      {
        break;
      }
      v17 = *(_QWORD *)v15;
    }
    if ( (*(_BYTE *)(v11 + 8) & 1) != 0 && v17 )
    {
      v15 ^= v17;
    }
    else
    {
      v15 = v17;
    }
  }
  while ( v15 );
  if ( !v15 )
  {
LABEL_73:
    BYTE1(this->Header.WaitListHead.Flink) = 0;
    ExReleaseSpinLockSharedFromDpcLevel(v12);
    v14 = 0;
LABEL_74:
    v19 = v45;
    goto LABEL_40;
  }
  LockHandle.LockQueue.Next = 0LL;
  LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)(v15 + 56);
  if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
  {
    v18 = (struct _KLOCK_ENTRY *)_InterlockedExchange64((volatile __int64 *)(v15 + 56), (__int64)&LockHandle);
    if ( v18 )
    {
      KxWaitForLockOwnerShip((__int64)&LockHandle, v18);
    }
  }
  else
  {
    KiAcquireQueuedSpinLockInstrumented((__int64)&LockHandle, (volatile __int64 *)(v15 + 56));
  }
  ExReleaseSpinLockSharedFromDpcLevel(v12);
  if ( *(__int64 *)&this->Header.Lock >= 0 )
  {
    BYTE1(this->Header.WaitListHead.Flink) = 0;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
    v14 = 1;
    goto LABEL_74;
  }
  _InterlockedAdd16((volatile signed __int16 *)(BugCheckParameter1 + 792), 0xFFu);
  if ( (BYTE3(this->Header.WaitListHead.Flink) & 2) != 0 )
  {
    --*(_BYTE *)(v15 + 68);
    BYTE3(this->Header.WaitListHead.Flink) &= ~2u;
  }
  if ( (BYTE3(this->Header.WaitListHead.Flink) & 4) != 0 )
  {
    *(_DWORD *)(v15 + 68) ^= ((unsigned __int16)(((unsigned __int16)(*(_DWORD *)(v15 + 68) >> 8) - 1) << 8) ^ (unsigned __int16)*(_DWORD *)(v15 + 68)) & 0x7F00;
    BYTE3(this->Header.WaitListHead.Flink) &= ~4u;
  }
  if ( (struct _KTHREAD *)(v15 - 16) == this )
  {
    v19 = v45;
    BYTE1(this->Header.WaitListHead.Flink) = 0;
    v20 = 10;
  }
  else
  {
    v14 = 0;
    p_Blink = &this->Header.WaitListHead.Blink;
    RtlRbRemoveNode((PRTL_RB_TREE)(v15 + 40), (PRTL_BALANCED_NODE)&this->Header.WaitListHead.Blink);
    BYTE1(this->Header.WaitListHead.Flink) = 0;
    CurrentRunTime = this->CurrentRunTime;
    this->CurrentRunTime = 0;
    if ( CurrentRunTime )
    {
      if ( (CurrentRunTime & 0x40000000) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(BugCheckParameter1 + 860));
        PsBoostThreadIo((LegacyAutoBoost *)BugCheckParameter1, 1, v29, v30);
      }
      if ( CurrentRunTime < 0 )
      {
        LegacyAutoBoost::KiAbThreadUnboostIoPriority(
          (LegacyAutoBoost *)BugCheckParameter1,
          (struct _KTHREAD *)1,
          v29,
          v30);
      }
      v32 = CurrentRunTime & 0x3FFFFFFF;
      if ( (CurrentRunTime & 0x3FFFFFFF) != 0 )
      {
        v43.Value = 0;
        _BitScanForward((unsigned int *)&v33, v32);
        do
        {
          KiClearPriorityFloor(BugCheckParameter1, &v40, (char)v33 + 1, 0);
          v32 &= v32 - 1;
        }
        while ( _BitScanForward((unsigned int *)&v33, v32) );
      }
      v19 = v45;
      if ( (WORD2(xmmword_140FC1C10) & 0x1000) != 0 )
      {
        EtwTraceAutoBoostClearFloor(BugCheckParameter1, v45, CurrentRunTime);
      }
      p_Blink = &this->Header.WaitListHead.Blink;
    }
    else
    {
      v19 = v45;
    }
    v35 = LegacyAutoBoost::KiAbOwnerComputeCpuPriorityKey((LegacyAutoBoost *)this, v28);
    LOBYTE(this->InitialStack) = v35;
    v36 = v35;
    v37 = *(_QWORD *)(v15 + 24);
    if ( (*(_BYTE *)(v15 + 32) & 1) != 0 && v37 )
    {
      v37 ^= v15 + 24;
    }
    v38 = 0;
    if ( v37 )
    {
      while ( 1 )
      {
        if ( *(char *)(v37 + 24) <= v36 )
        {
          v39 = *(_QWORD *)(v37 + 8);
          if ( (*(_BYTE *)(v15 + 32) & 1) != 0 )
          {
            if ( !v39 )
            {
              goto LABEL_69;
            }
            v39 ^= v37;
          }
          if ( !v39 )
          {
LABEL_69:
            v38 = 1;
            break;
          }
        }
        else
        {
          v39 = *(_QWORD *)v37;
          if ( (*(_BYTE *)(v15 + 32) & 1) != 0 )
          {
            if ( !v39 )
            {
              break;
            }
            v39 ^= v37;
          }
          if ( !v39 )
          {
            break;
          }
        }
        v37 = v39;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)(v15 + 24), (PRTL_BALANCED_NODE)v37, v38, (PRTL_BALANCED_NODE)p_Blink);
    v20 = 8;
  }
  KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  CurrentPrcb = KeGetCurrentPrcb();
  v23 = (struct _SINGLE_LIST_ENTRY *)(BugCheckParameter1 + 816);
  v24 = 0;
  v43.Value = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
  {
    do
    {
      KeYieldProcessorEx(&v43);
    }
    while ( *(_QWORD *)(BugCheckParameter1 + 64) );
  }
  if ( v23->Next == (struct _SINGLE_LIST_ENTRY *)1 )
  {
    v24 = 1;
    v23->Next = (struct _SINGLE_LIST_ENTRY *)CurrentPrcb->AbSelfIoBoostsList;
    CurrentPrcb->AbSelfIoBoostsList.Next = v23;
  }
  *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
  if ( v24 )
  {
    _InterlockedAdd16((volatile signed __int16 *)(BugCheckParameter1 + 868), 1u);
    AutoBoost::KiAbpQueueAutoBoostDpc((AutoBoost *)CurrentPrcb, v21);
    v14 = v20;
  }
  if ( v40.Next )
  {
    if ( !v44 )
    {
      KiProcessDeferredReadyList(CurrentPrcb, &v40, v41);
      goto LABEL_43;
    }
    KiReadyDeferredReadyList(CurrentPrcb, &v40);
  }
LABEL_40:
  v25 = v41;
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v41);
  }
  __writecr8(v25);
LABEL_43:
  if ( (WORD2(xmmword_140FC1C10) & 0x1000) != 0 )
  {
    EtwTraceAutoBoostConvertWaiterToOwner(BugCheckParameter1, v19, v14);
  }
}
