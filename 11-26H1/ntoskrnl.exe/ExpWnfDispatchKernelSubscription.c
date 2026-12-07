/*
 * XREFs of ExpWnfDispatchKernelSubscription
 * Callers:
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfStartKernelDispatcher
 *     ExpWnfWorkItemRoutine
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExfAcquireRundownProtection
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpWnfNotifyNameSubscribers
 *     ExReleaseRundownProtection_0
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     RtlCopyVolatileMemory
 */

__int64 ExpWnfDispatchKernelSubscription()
{
  __int64 v0; // rsi
  volatile signed __int64 *v1; // rdi
  AutoBoost *v2; // rax
  void *v3; // rdx
  AutoBoost *v4; // rbx
  _EX_RUNDOWN_REF **v5; // r14
  _EX_RUNDOWN_REF *v6; // rbx
  unsigned __int64 v7; // rtt
  _EX_RUNDOWN_REF v8; // rcx
  _EX_RUNDOWN_REF **Count; // rax
  struct _KTHREAD *v10; // r12
  unsigned int Ptr_high; // r15d
  void *v12; // rdx
  AutoBoost *v13; // rsi
  unsigned __int64 v14; // rsi
  unsigned __int64 v15; // rtt
  unsigned int v16; // eax
  signed __int64 v17; // rax
  __int64 v18; // rcx
  int v19; // r12d
  __int64 v20; // r9
  struct _KTHREAD *BugCheckParameter4; // rdx
  AutoBoost *v22; // rax
  void *v23; // rdx
  AutoBoost *v24; // rsi
  AutoBoost *v26; // rax
  void *v27; // rdx
  AutoBoost *v28; // rsi
  struct _KTHREAD *v29; // [rsp+40h] [rbp-58h]
  __int64 v30; // [rsp+48h] [rbp-50h]
  __int64 Source; // [rsp+50h] [rbp-48h] BYREF
  struct _KTHREAD *v32; // [rsp+58h] [rbp-40h]
  __int64 Destination; // [rsp+60h] [rbp-38h] BYREF

  Destination = 0LL;
  v0 = *(_QWORD *)&PsInitialSystemProcess[3].BasePriority;
  v30 = v0;
  v1 = (volatile signed __int64 *)(v0 + 104);
  v2 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v0 + 104), 0LL);
  v4 = v2;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(v0 + 104), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(v0 + 104), v2, (struct _KTHREAD *)(v0 + 104));
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, v3);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
  v29 = (struct _KTHREAD *)(v0 + 104);
  v5 = (_EX_RUNDOWN_REF **)(v0 + 112);
LABEL_7:
  v6 = *v5;
  if ( *v5 != (_EX_RUNDOWN_REF *)v5 )
  {
    _m_prefetchw(&v6[-12]);
    v7 = v6[-12].Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v7 != _InterlockedCompareExchange64((volatile signed __int64 *)&v6[-12], v7 + 2, v7) )
    {
      ExfAcquireRundownProtection(v6 - 12);
    }
    LODWORD(v6[2].Count) = 2;
    v8.Count = v6->Count;
    if ( *(_EX_RUNDOWN_REF **)(v6->Count + 8) != v6 || (Count = (_EX_RUNDOWN_REF **)v6[1].Count, *Count != v6) )
    {
      __fastfail(3u);
    }
    v10 = (struct _KTHREAD *)(v0 + 80);
    *Count = (_EX_RUNDOWN_REF *)v8.Count;
    v32 = (struct _KTHREAD *)(v0 + 80);
    *(_QWORD *)(v8.Count + 8) = Count;
    while ( 1 )
    {
      Ptr_high = HIDWORD(v6[2].Ptr);
      HIDWORD(v6[2].Ptr) = 0;
      if ( (_InterlockedExchangeAdd64(v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v1);
      }
      KeAbPostRelease((ULONG_PTR)v1);
      v13 = (AutoBoost *)KeAbPreAcquire(v10, 0LL);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v10->Header.Lock, 17LL, 0LL) )
      {
        ExfAcquirePushLockSharedEx(v10, 0LL, v13, v10);
      }
      if ( v13 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v13, v12);
        }
        else
        {
          *((_BYTE *)v13 + 10) = 1;
        }
      }
      v14 = v6[-7].Count;
      if ( v14 )
      {
        _m_prefetchw((const void *)(v14 + 8));
        v15 = *(_QWORD *)(v14 + 8) & 0xFFFFFFFFFFFFFFFEuLL;
        if ( v15 == _InterlockedCompareExchange64((volatile signed __int64 *)(v14 + 8), v15 + 2, v15)
          || ExfAcquireRundownProtection((PEX_RUNDOWN_REF)(v14 + 8)) )
        {
          goto LABEL_25;
        }
        v14 = 0LL;
      }
      Ptr_high &= ~1u;
LABEL_25:
      if ( (Ptr_high & 1) != 0 )
      {
        v16 = *(_DWORD *)(v14 + 96);
        if ( v16 <= LODWORD(v6[-1].Count) )
        {
          Ptr_high &= ~1u;
        }
        else
        {
          LODWORD(v6[-1].Count) = v16;
        }
      }
      v17 = _InterlockedCompareExchange64((volatile signed __int64 *)&v10->Header.Lock, 0LL, 17LL);
      if ( Ptr_high )
      {
        if ( v17 != 17 )
        {
          ExfReleasePushLockShared(v10);
        }
        KeAbPostRelease((ULONG_PTR)v10);
        Source = v6[-6].Count ^ 0x41C64E6DA3BC0074LL;
        RtlCopyVolatileMemory(&Destination, &Source, 8uLL);
        if ( v14 )
        {
          v18 = *(_QWORD *)(v14 + 64);
          v19 = Ptr_high & 1;
          if ( (Ptr_high & 1) != 0 )
          {
            v20 = *(unsigned int *)(v14 + 96);
            goto LABEL_34;
          }
        }
        else
        {
          v18 = 0LL;
          v19 = Ptr_high & 1;
        }
        v20 = 0LL;
LABEL_34:
        guard_dispatch_icall_no_overrides((__int64)&v6[-13], &Destination, Ptr_high, v20, v18, v6[-2].Count);
        BugCheckParameter4 = KeGetCurrentThread();
        if ( KeGetCurrentIrql() )
        {
          KeBugCheckEx(0xE1u, v6[-3].Count, KeGetCurrentIrql(), v6[-2].Count, (ULONG_PTR)&v6[-13]);
        }
        if ( KeGetCurrentThread()->ApcStateIndex == 1 )
        {
          KeBugCheckEx(
            5u,
            (ULONG_PTR)BugCheckParameter4->Process,
            (ULONG_PTR)BugCheckParameter4->ApcState.Process,
            BugCheckParameter4->ApcStateIndex,
            (ULONG_PTR)BugCheckParameter4);
        }
        if ( v19 && _InterlockedExchangeAdd((volatile signed __int32 *)(v14 + 164), 0xFFFFFFFF) == 1 )
        {
          ExpWnfNotifyNameSubscribers(v14, 8LL, 0LL, 0LL);
        }
        if ( v14 )
        {
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v14 + 8));
        }
        v22 = (AutoBoost *)KeAbPreAcquire(v29, 0LL);
        v24 = v22;
        if ( _interlockedbittestandset64(&v29->Header.Lock, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v29, v22, v29);
        }
        if ( v24 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v24, v23);
          }
          else
          {
            *((_BYTE *)v24 + 10) = 1;
          }
        }
        if ( !HIDWORD(v6[2].Ptr) )
        {
          goto LABEL_47;
        }
        v10 = v32;
      }
      else
      {
        if ( v17 != 17 )
        {
          ExfReleasePushLockShared(v10);
        }
        KeAbPostRelease((ULONG_PTR)v10);
        if ( v14 )
        {
          ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v14 + 8));
        }
        v26 = (AutoBoost *)KeAbPreAcquire(v29, 0LL);
        v28 = v26;
        if ( _interlockedbittestandset64(&v29->Header.Lock, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v29, v26, v29);
        }
        if ( v28 )
        {
          if ( (KiAbpGlobalState & 1) != 0 )
          {
            AutoBoost::KiAbpPostAcquire(v28, v27);
          }
          else
          {
            *((_BYTE *)v28 + 10) = 1;
          }
        }
        if ( !HIDWORD(v6[2].Ptr) )
        {
LABEL_47:
          LODWORD(v6[2].Count) = 0;
          ExReleaseRundownProtection_0(v6 - 12);
          v0 = v30;
          goto LABEL_7;
        }
      }
    }
  }
  if ( (_InterlockedExchangeAdd64(v1, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock(v1);
  }
  return KeAbPostRelease((ULONG_PTR)v1);
}
