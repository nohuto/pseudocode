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
  struct _KLOCK_ENTRIES *v2; // r9
  unsigned __int64 v4; // rsi
  __int64 v5; // rdi
  __int64 v6; // r15
  _QWORD *v7; // r14
  signed __int16 v8; // r13
  unsigned __int8 CurrentIrql; // r12
  signed __int64 v10; // rax
  signed __int64 v11; // rtt
  struct _KTHREAD *CurrentThread; // rdi
  AutoBoost *v13; // rsi
  __int16 v14; // dx
  signed __int16 v15; // ax
  signed __int16 v16; // tt
  unsigned __int16 v17; // ax
  unsigned __int16 *SListFaultAddress; // rcx
  int v19; // esi
  struct _KLOCK_ENTRIES *v20; // r9
  bool v21; // zf
  AutoBoost *v22; // rax
  AutoBoost *v23; // rsi
  __int64 v24; // rax
  _QWORD *v25; // rcx
  _KSCHEDULING_GROUP_POLICY v26; // [rsp+60h] [rbp+8h] BYREF
  unsigned __int64 v27; // [rsp+68h] [rbp+10h]

  v4 = *(_QWORD *)(a2 + 40);
  v5 = a2;
  v6 = a2 - 48 * (v4 >> 60);
  v27 = v4 >> 60;
  v7 = (_QWORD *)(v6 - 32);
  v8 = (1 << ((WORD1(*(_QWORD *)(v6 - 8)) & 0xF) + 1)) - 1;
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
  v26.Value = 0;
LABEL_6:
  v10 = *(_QWORD *)(v5 + 40);
  do
  {
    if ( (v10 & 1) != 0 )
    {
      KeYieldProcessorEx(&v26);
      goto LABEL_6;
    }
    v11 = v10;
    v10 = _InterlockedCompareExchange64((volatile signed __int64 *)(v5 + 40), v10 | 1, v10);
  }
  while ( v11 != v10 );
  *(_QWORD *)(v5 + 40) = v4 & 0xF000000000000000uLL | 1;
  _InterlockedAdd64((volatile signed __int64 *)(v5 + 40), 0xFFFFFFFFFFFFFFFFuLL);
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v13 = (AutoBoost *)KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 0LL, v2);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&BugCheckParameter2->Header.Lock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(
      (unsigned __int64 *)BugCheckParameter2,
      0,
      v13,
      (struct _KLOCK_ENTRIES *)BugCheckParameter2);
  }
  if ( v13 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v13 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v13 + 10) = 1;
    }
  }
  v14 = 1 << v27;
  _m_prefetchw((const void *)(v6 - 8));
  v15 = *(_WORD *)(v6 - 8);
  do
  {
    v16 = v15;
    v15 = _InterlockedCompareExchange16((volatile signed __int16 *)(v6 - 8), v14 | v15, v15);
  }
  while ( v16 != v15 );
  v17 = v14 | v15;
  if ( v17 == v8 )
  {
    if ( v8 == _InterlockedCompareExchange16((volatile signed __int16 *)(v6 - 8), 0, v8) )
    {
      v19 = 1;
    }
    else
    {
      v7 = 0LL;
      v19 = 0;
    }
  }
  else
  {
    SListFaultAddress = (unsigned __int16 *)BugCheckParameter2->SListFaultAddress;
    v19 = 0;
    if ( !SListFaultAddress || (unsigned int)__popcnt(v17) < (unsigned int)__popcnt(SListFaultAddress[12]) )
    {
      BugCheckParameter2->SListFaultAddress = v7;
    }
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&BugCheckParameter2->Header.Lock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared((unsigned __int64 *)BugCheckParameter2);
  }
  KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
  v21 = CurrentThread->SpecialApcDisable++ == -1;
  if ( v21 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
  {
    KiCheckForKernelApcDelivery();
  }
  if ( v19 )
  {
    --CurrentThread->SpecialApcDisable;
    v22 = (AutoBoost *)KeAbPreAcquire((__int64)BugCheckParameter2, 0LL, 0LL, v20);
    v23 = v22;
    if ( _interlockedbittestandset64(&BugCheckParameter2->Header.Lock, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, v22, BugCheckParameter2);
    }
    if ( v23 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        *((_BYTE *)v23 + 33) |= 2u;
      }
      else
      {
        *((_BYTE *)v23 + 10) = 1;
      }
    }
    v24 = *v7;
    if ( *(_QWORD **)(*v7 + 8LL) != v7 || (v25 = (_QWORD *)v7[1], (_QWORD *)*v25 != v7) )
    {
      __fastfail(3u);
    }
    *v25 = v24;
    *(_QWORD *)(v24 + 8) = v25;
    if ( BugCheckParameter2->SListFaultAddress == v7 )
    {
      BugCheckParameter2->SListFaultAddress = 0LL;
    }
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&BugCheckParameter2->Header.Lock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)&BugCheckParameter2->Header.Lock);
    }
    KeAbPostRelease((ULONG_PTR)BugCheckParameter2);
    v21 = CurrentThread->SpecialApcDisable++ == -1;
    if ( v21 && ($75CFF6FCE1ED24E07DB953F9BF118585 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery();
    }
    ExFreePoolWithTag(v7, 0);
  }
}
