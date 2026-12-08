/*
 * XREFs of MiAllocateThreadFaultClusterContext
 * Callers:
 *     MmCreateThread
 * Callees:
 *     ExAllocatePoolMm
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KiCheckForKernelApcDelivery
 *     MiAllocateClusterContextFromBlock
 */

__int64 __fastcall MiAllocateThreadFaultClusterContext(
        struct _KTHREAD *BugCheckParameter2,
        __int64 *a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rsi
  __int64 ClusterContextFromBlock; // rbp
  unsigned int v6; // r12d
  AutoBoost *v9; // rdi
  void *SListFaultAddress; // rcx
  bool v11; // zf
  struct _KTHREAD *Flink; // rdi
  unsigned int v14; // ebp
  struct _LIST_ENTRY *PoolMm; // rax
  __int64 v16; // r9
  struct _LIST_ENTRY *v17; // rdi
  __int64 i; // rcx
  __int64 v19; // rdx
  unsigned __int64 v20; // r8
  AutoBoost *v21; // rax
  AutoBoost *v22; // rbp
  LIST_ENTRY *p_WaitListHead; // rax
  struct _LIST_ENTRY *v24; // rcx

  CurrentThread = KeGetCurrentThread();
  ClusterContextFromBlock = 0LL;
  v6 = 0;
  --CurrentThread->SpecialApcDisable;
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&BugCheckParameter2->Header.Lock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(
      (unsigned __int64 *)BugCheckParameter2,
      0,
      v9,
      (struct _KLOCK_ENTRIES *)BugCheckParameter2);
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v9 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  SListFaultAddress = BugCheckParameter2->SListFaultAddress;
  if ( !SListFaultAddress
    || (ClusterContextFromBlock = MiAllocateClusterContextFromBlock((__int64)SListFaultAddress)) == 0 )
  {
    Flink = (struct _KTHREAD *)BugCheckParameter2->Header.WaitListHead.Flink;
    while ( Flink != (struct _KTHREAD *)&BugCheckParameter2->Header.WaitListHead )
    {
      ClusterContextFromBlock = MiAllocateClusterContextFromBlock((__int64)Flink);
      if ( ClusterContextFromBlock )
      {
        break;
      }
      Flink = *(struct _KTHREAD **)&Flink->Header.Lock;
      ++v6;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&BugCheckParameter2->Header.Lock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  v11 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v11 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( ClusterContextFromBlock )
  {
    goto LABEL_14;
  }
  if ( v6 >= 4 || (v14 = 2 << v6, (unsigned int)(2 << v6) >= 0x10) )
  {
    v14 = 16;
  }
  PoolMm = (struct _LIST_ENTRY *)ExAllocatePoolMm(
                                   64LL,
                                   48LL * v14 + 32,
                                   1649699149LL,
                                   KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v17 = PoolMm;
  if ( PoolMm )
  {
    PoolMm[1].Flink = (struct _LIST_ENTRY *)BugCheckParameter2;
    WORD1(PoolMm[1].Blink) ^= ((unsigned __int8)(v14 - 1) ^ (unsigned __int8)WORD1(PoolMm[1].Blink)) & 0xF;
    for ( i = 0LL;
          (unsigned int)i < v14;
          PoolMm[v19 + 4].Blink = (struct _LIST_ENTRY *)(v20 | (__int64)PoolMm[v19 + 4].Blink & 0xFFFFFFFFFFFFFFFLL) )
    {
      v19 = 3 * i;
      v20 = (unsigned __int64)(unsigned int)i << 60;
      v16 = 0xFFFFFFFFFFFFFFFLL;
      i = (unsigned int)(i + 1);
    }
    LOWORD(PoolMm[1].Blink) = ((1 << v14) - 1) & 0xFFFE;
    --CurrentThread->SpecialApcDisable;
    v21 = (AutoBoost *)KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 0LL, (struct _KLOCK_ENTRIES *)v16);
    v22 = v21;
    if ( _interlockedbittestandset64(&BugCheckParameter2->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, v21, BugCheckParameter2);
    }
    if ( v22 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v22 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v22 + 10) = 1;
      }
    }
    p_WaitListHead = &BugCheckParameter2->Header.WaitListHead;
    v24 = BugCheckParameter2->Header.WaitListHead.Flink;
    if ( v24->Blink != &BugCheckParameter2->Header.WaitListHead )
    {
      __fastfail(3u);
    }
    v17->Flink = v24;
    ClusterContextFromBlock = (__int64)&v17[2];
    v17->Blink = p_WaitListHead;
    v24->Blink = v17;
    p_WaitListHead->Flink = v17;
    if ( !BugCheckParameter2->SListFaultAddress )
    {
      BugCheckParameter2->SListFaultAddress = v17;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&BugCheckParameter2->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&BugCheckParameter2->Header.Lock);
    }
    KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
    v11 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v11 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
LABEL_14:
    *a2 = ClusterContextFromBlock;
    return 0LL;
  }
  return 3221225626LL;
}
