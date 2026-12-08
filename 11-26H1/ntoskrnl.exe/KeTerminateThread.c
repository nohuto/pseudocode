/*
 * XREFs of KeTerminateThread
 * Callers:
 *     PspExitThread
 * Callees:
 *     ?KiAbpPreCleanupThreadState@AutoBoost@@YAXPEAU_KTHREAD@@@Z
 *     ExQueueWorkItemEx
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeDisableProfiling
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     KeYieldProcessorEx
 *     KiAcquireKobjectLockSafe
 *     KiAcquireProcessLockExclusive
 *     KiActivateWaiterQueueWithNoLocks
 *     KiCheckIfStackExpandCalloutActive
 *     KiInsertQueueDpc
 *     KiInsertQueueInternal
 *     KiProcessThreadWaitList
 *     KiSetThreadSchedulingGroup
 *     KiSwapThread
 *     KiTryUnwaitThread
 *     KxAcquireQueuedSpinLock
 */

__int64 __fastcall KeTerminateThread(AutoBoost *this)
{
  __int64 v2; // rdx
  struct _KPROCESS *v3; // rdi
  char *v4; // rsi
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *Blink; // rax
  __int64 v7; // rcx
  char **v8; // rax
  unsigned __int64 v9; // rdx
  struct _KPRCB *CurrentPrcb; // rbp
  struct _KTHREAD *v11; // rdx
  _QWORD *v12; // rdi
  _QWORD *v13; // rsi
  _QWORD *v14; // rcx
  __int64 v15; // rdx
  char v16; // al
  __int64 v17; // r8
  signed __int64 *v18; // r8
  signed __int64 v19; // rax
  signed __int64 v20; // rcx
  unsigned int v21; // r8d
  signed __int32 v23[8]; // [rsp+0h] [rbp-78h] BYREF
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF
  _KSCHEDULING_GROUP_POLICY v25; // [rsp+80h] [rbp+8h] BYREF

  memset(&LockHandle, 0, sizeof(LockHandle));
  LOBYTE(v25.Value) = 0;
  KiCheckIfStackExpandCalloutActive((ULONG_PTR)this);
  v2 = *((_QWORD *)this + 45);
  if ( v2 )
  {
    KeDisableProfiling((PETHREAD)this, *(_QWORD *)(v2 + 8));
  }
  v3 = (struct _KPROCESS *)*((_QWORD *)this + 68);
  *((_BYTE *)this + 643) = 22;
  KiAcquireProcessLockExclusive(v3, (unsigned __int8 *)&v25);
  v4 = (char *)this + 760;
  if ( *((_QWORD *)this + 95) == *((_QWORD *)this + 96) )
  {
    LockHandle.LockQueue.Next = 0LL;
    LockHandle.LockQueue.Lock = (unsigned __int64 *volatile)KiProcessListLock;
    KxAcquireQueuedSpinLock((__int64)&LockHandle, KiProcessListLock);
    Flink = v3->ProcessListEntry.Flink;
    if ( Flink->Blink != &v3->ProcessListEntry
      || (Blink = v3->ProcessListEntry.Blink, Blink->Flink != &v3->ProcessListEntry) )
    {
LABEL_18:
      __fastfail(3u);
    }
    Blink->Flink = Flink;
    Flink->Blink = Blink;
    KeReleaseInStackQueuedSpinLockFromDpcLevel(&LockHandle);
  }
  KiAcquireKobjectLockSafe(&v3->Header.Lock);
  v7 = *(_QWORD *)v4;
  if ( *(char **)(*(_QWORD *)v4 + 8LL) != v4 )
  {
    goto LABEL_18;
  }
  v8 = (char **)*((_QWORD *)this + 96);
  if ( *v8 != v4 )
  {
    goto LABEL_18;
  }
  *v8 = (char *)v7;
  *(_QWORD *)(v7 + 8) = v8;
  _InterlockedAnd(&v3->Header.Lock, 0xFFFFFF7F);
  if ( *((_QWORD *)this + 13) )
  {
    KiSetThreadSchedulingGroup((struct _KTHREAD *)this, 0LL);
  }
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)&v3->ProcessLock);
  v9 = *((_QWORD *)this + 29);
  if ( v9 )
  {
    KiActivateWaiterQueueWithNoLocks((struct _KTHREAD *)this, v9, (_QWORD *)this + 65);
  }
  CurrentPrcb = KeGetCurrentPrcb();
  KiAcquireKobjectLockSafe((volatile signed __int32 *)this);
  v12 = (_QWORD *)((char *)this + 8);
  *((_DWORD *)this + 1) = 1;
  v13 = (_QWORD *)*((_QWORD *)this + 1);
  while ( v13 != v12 )
  {
    v14 = v13;
    v15 = (__int64)v13;
    v13 = (_QWORD *)*v13;
    v16 = *((_BYTE *)v14 + 16);
    switch ( v16 )
    {
      case 1:
        v17 = *((unsigned __int16 *)v14 + 9);
        goto LABEL_17;
      case 2:
        *(_BYTE *)(v15 + 17) = 5;
        KiInsertQueueInternal(v14[3], (LIST_ENTRY *)v15);
        break;
      case 4:
        *(_BYTE *)(v15 + 17) = 5;
        *((_DWORD *)this + 1) = 0;
        KiInsertQueueDpc(v14[3], (__int64)this, v15, 0LL, 0);
        break;
      default:
        v17 = 256LL;
LABEL_17:
        KiTryUnwaitThread((__int64)CurrentPrcb, v15, v17, 0LL);
        break;
    }
  }
  *((_QWORD *)this + 2) = v12;
  *v12 = v12;
  _InterlockedAnd((volatile signed __int32 *)this, 0xFFFFFF7F);
  *((_BYTE *)this + 388) = 4;
  if ( CurrentPrcb->DeferredReadyListHead.Next )
  {
    KiProcessThreadWaitList(CurrentPrcb, 1, 0, 0);
  }
  v18 = (signed __int64 *)((char *)this + 1256);
  _m_prefetchw(&PsReaperListHead);
  v19 = PsReaperListHead;
  do
  {
    *v18 = v19;
    v20 = v19;
    v19 = _InterlockedCompareExchange64(&PsReaperListHead, (signed __int64)v18, v19);
  }
  while ( v19 != v20 );
  if ( v19 )
  {
    if ( qword_140F0B378 && _interlockedbittestandreset((volatile signed __int32 *)&qword_140F0B378, 0) )
    {
      v21 = 0xFFFF;
      goto LABEL_25;
    }
  }
  else
  {
    v21 = -1;
LABEL_25:
    if ( !ExQueueWorkItemEx(&PsReaperWorkItem, 2u, v21) )
    {
      _interlockedbittestandset((volatile signed __int32 *)&qword_140F0B378, 0);
    }
  }
  if ( (KiAbpGlobalState & 1) != 0 )
  {
    AutoBoost::KiAbpPreCleanupThreadState(this, v11);
  }
  _InterlockedOr(v23, 0);
  if ( *((_QWORD *)this + 8) )
  {
    v25.Value = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)this + 16, 0LL) )
    {
      do
      {
        KeYieldProcessorEx(&v25);
      }
      while ( *((_QWORD *)this + 8) );
    }
    *((_QWORD *)this + 8) = 0LL;
  }
  return KiSwapThread((struct _KTHREAD *)this, CurrentPrcb, 0LL);
}
