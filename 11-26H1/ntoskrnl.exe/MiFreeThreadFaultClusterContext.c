/*
 * XREFs of MiFreeThreadFaultClusterContext
 * Callers:
 *     MmExitThread
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeYieldProcessorEx
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

void __fastcall MiFreeThreadFaultClusterContext(struct _KTHREAD *BugCheckParameter2, __int64 a2)
{
  unsigned __int64 v3; // rsi
  __int64 v4; // rdi
  __int64 v5; // r15
  _QWORD *v6; // r14
  signed __int16 v7; // r13
  unsigned __int8 CurrentIrql; // r12
  signed __int64 v9; // rax
  signed __int64 v10; // rtt
  struct _KTHREAD *CurrentThread; // rdi
  __int64 v12; // rsi
  __int16 v13; // dx
  signed __int16 v14; // ax
  signed __int16 v15; // tt
  unsigned __int16 v16; // ax
  unsigned __int16 *SListFaultAddress; // rcx
  int v18; // esi
  bool v19; // zf
  AutoBoost *v20; // rax
  AutoBoost *v21; // rsi
  __int64 v22; // rax
  _QWORD *v23; // rcx
  unsigned int v24; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v25; // [rsp+68h] [rbp+10h]

  v3 = *(_QWORD *)(a2 + 40);
  v4 = a2;
  v5 = a2 - 48 * (v3 >> 60);
  v25 = v3 >> 60;
  v6 = (_QWORD *)(v5 - 32);
  v7 = (1 << ((WORD1(*(_QWORD *)(v5 - 8)) & 0xF) + 1)) - 1;
  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = 2;
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, a2);
  }
  v24 = 0;
LABEL_6:
  v9 = *(_QWORD *)(v4 + 40);
  do
  {
    if ( (v9 & 1) != 0 )
    {
      KeYieldProcessorEx(&v24);
      goto LABEL_6;
    }
    v10 = v9;
    v9 = _InterlockedCompareExchange64((volatile signed __int64 *)(v4 + 40), v9 | 1, v9);
  }
  while ( v10 != v9 );
  *(_QWORD *)(v4 + 40) = v3 & 0xF000000000000000uLL | 1;
  _InterlockedAdd64((volatile signed __int64 *)(v4 + 40), 0xFFFFFFFFFFFFFFFFuLL);
  if ( KiIrqlFlags )
  {
    LOBYTE(a2) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), a2);
  }
  __writecr8(CurrentIrql);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v12 = KeAbPreAcquire(BugCheckParameter2, 0LL);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&BugCheckParameter2->Header.Lock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(BugCheckParameter2, 0LL, v12, BugCheckParameter2);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *(_BYTE *)(v12 + 33) |= 2u;
    }
    else
    {
      *(_BYTE *)(v12 + 10) = 1;
    }
  }
  v13 = 1 << v25;
  _m_prefetchw((const void *)(v5 - 8));
  v14 = *(_WORD *)(v5 - 8);
  do
  {
    v15 = v14;
    v14 = _InterlockedCompareExchange16((volatile signed __int16 *)(v5 - 8), v13 | v14, v14);
  }
  while ( v15 != v14 );
  v16 = v13 | v14;
  if ( v16 == v7 )
  {
    if ( v7 == _InterlockedCompareExchange16((volatile signed __int16 *)(v5 - 8), 0, v7) )
    {
      v18 = 1;
    }
    else
    {
      v6 = 0LL;
      v18 = 0;
    }
  }
  else
  {
    SListFaultAddress = (unsigned __int16 *)BugCheckParameter2->SListFaultAddress;
    v18 = 0;
    if ( !SListFaultAddress || (unsigned int)__popcnt(v16) < (unsigned int)__popcnt(SListFaultAddress[12]) )
    {
      BugCheckParameter2->SListFaultAddress = v6;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&BugCheckParameter2->Header.Lock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  v19 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v19 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v18 )
  {
    --CurrentThread->SpecialApcDisable;
    v20 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter2, 0LL);
    v21 = v20;
    if ( _interlockedbittestandset64(&BugCheckParameter2->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, v20, BugCheckParameter2);
    }
    if ( v21 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v21 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v21 + 10) = 1;
      }
    }
    v22 = *v6;
    if ( *(_QWORD **)(*v6 + 8LL) != v6 || (v23 = (_QWORD *)v6[1], (_QWORD *)*v23 != v6) )
    {
      __fastfail(3u);
    }
    *v23 = v22;
    *(_QWORD *)(v22 + 8) = v23;
    if ( BugCheckParameter2->SListFaultAddress == v6 )
    {
      BugCheckParameter2->SListFaultAddress = 0LL;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&BugCheckParameter2->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&BugCheckParameter2->Header.Lock);
    }
    KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
    v19 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v19 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    ExFreePoolWithTag(v6, 0);
  }
}
