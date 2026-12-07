/*
 * XREFs of ExpWnfSubscribeNameInstance
 * Callers:
 *     ExpWnfSubscribeWnfStateChange
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAcquireRundownProtection_0
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExfTryToWakePushLock
 *     ExpWnfNotifyNameSubscribers
 *     ExpWnfUpdateSubscription
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     memset_0
 */

__int64 __fastcall ExpWnfSubscribeNameInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        int a6,
        char a7,
        signed __int64 *a8,
        _QWORD *a9,
        _QWORD *a10,
        int *a11)
{
  __int64 v11; // rbx
  int v12; // r15d
  __int64 v14; // rdi
  struct _KTHREAD *v17; // rbx
  void *v18; // rdx
  AutoBoost *v19; // rdi
  int updated; // edi
  char *Pool2; // rax
  char *v22; // rsi
  signed __int64 v23; // r12
  unsigned __int64 *v24; // rdi
  AutoBoost *v25; // rax
  void *v26; // rdx
  AutoBoost *v27; // rbx
  volatile signed __int64 *v28; // rbx
  AutoBoost *v29; // rax
  void *v30; // rdx
  signed __int8 v31; // cf
  AutoBoost *v32; // rcx
  __int64 v33; // r8
  _QWORD *v34; // rcx
  __int64 v35; // rdx
  int v37; // ebx
  _QWORD *v38; // rcx
  int v39; // [rsp+50h] [rbp-20h] BYREF
  int v40; // [rsp+54h] [rbp-1Ch] BYREF
  __int64 v41; // [rsp+58h] [rbp-18h] BYREF
  __int64 v42; // [rsp+60h] [rbp-10h]
  AutoBoost *v43; // [rsp+68h] [rbp-8h]

  v11 = *(_QWORD *)(a2 + 1512);
  v12 = 0;
  v14 = a3;
  v41 = 0LL;
  v42 = v11;
  *a11 = 0;
  v39 = 0;
  v40 = 0;
  if ( a7 == 1 )
  {
    v17 = (struct _KTHREAD *)(v11 + 80);
    v19 = (AutoBoost *)KeAbPreAcquire(v17, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v17->Header.Lock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v17, 0LL, v19, v17);
    }
    if ( v19 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v19, v18);
      }
      else
      {
        *((_BYTE *)v19 + 10) = 1;
      }
    }
    updated = ExpWnfUpdateSubscription(a1, v42, a3, a4, a6, &v41, &v39, &v40, a8);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&v17->Header.Lock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v17);
    }
    KeAbPostRelease((ULONG_PTR)v17);
    v12 = v39;
    if ( updated >= 0 )
    {
      goto LABEL_40;
    }
    v11 = v42;
    v14 = a3;
  }
  Pool2 = (char *)ExAllocatePool2((POOL_FLAGS)((PsInitialSystemProcess != (PEPROCESS)a2) + 256LL), 0x88uLL, ' fnW');
  v22 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  memset_0(Pool2, 0, 0x88uLL);
  *(_DWORD *)v22 = 8915205;
  *((_DWORD *)v22 + 24) = a5;
  *((_DWORD *)v22 + 25) = a6;
  *((_QWORD *)v22 + 10) = v14;
  *((_QWORD *)v22 + 11) = a4;
  *((_QWORD *)v22 + 1) = 0LL;
  *((_QWORD *)v22 + 7) = *(_QWORD *)(a1 + 40);
  if ( a7 )
  {
    do
    {
      v23 = _InterlockedIncrement64(&ExpWnfSubcriptionIdCounter);
    }
    while ( !v23 );
    if ( a8 )
    {
      *a8 = v23;
    }
  }
  else
  {
    v23 = (signed __int64)v22;
    if ( a9 )
    {
      *a9 = v22;
    }
  }
  v24 = (unsigned __int64 *)(v11 + 80);
  v25 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(v11 + 80), 0LL);
  v27 = v25;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v24, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v24, v25, (struct _KTHREAD *)v24);
  }
  if ( v27 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v27, v26);
    }
    else
    {
      *((_BYTE *)v27 + 10) = 1;
    }
  }
  v28 = (volatile signed __int64 *)(a1 + 112);
  v29 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a1 + 112), 0LL);
  v31 = _interlockedbittestandset64((volatile signed __int32 *)(a1 + 112), 0LL);
  v32 = v29;
  v43 = v29;
  if ( v31 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)(a1 + 112), v29, (struct _KTHREAD *)(a1 + 112));
    v32 = v43;
  }
  if ( v32 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v32, v30);
    }
    else
    {
      *((_BYTE *)v32 + 10) = 1;
    }
  }
  if ( *(_QWORD *)(a1 + 48) )
  {
    if ( a7 != 1 )
    {
LABEL_30:
      *((_QWORD *)v22 + 5) = a2;
      *((_QWORD *)v22 + 6) = a1;
      *((_QWORD *)v22 + 2) = v23;
      ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v22 + 1);
      if ( a9 )
      {
        ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)v22 + 1);
      }
      v33 = v42;
      v34 = *(_QWORD **)(v42 + 96);
      v35 = v42 + 88;
      if ( *v34 != v42 + 88
        || (*((_QWORD *)v22 + 4) = v34,
            *((_QWORD *)v22 + 3) = v35,
            *v34 = v22 + 24,
            *(_QWORD *)(v33 + 96) = v22 + 24,
            v38 = *(_QWORD **)(a1 + 128),
            *v38 != a1 + 120) )
      {
        __fastfail(3u);
      }
      *((_QWORD *)v22 + 9) = v38;
      *((_QWORD *)v22 + 8) = a1 + 120;
      *v38 = v22 + 64;
      *(_QWORD *)(a1 + 128) = v22 + 64;
      if ( (v22[100] & 1) != 0 && _InterlockedIncrement((volatile signed __int32 *)(a1 + 160)) == 1 )
      {
        v12 = 1;
      }
      if ( (_InterlockedExchangeAdd64(v28, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 112));
      }
      KeAbPostRelease(a1 + 112);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v24, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v24);
      }
      KeAbPostRelease((ULONG_PTR)v24);
      *a10 = v22;
      goto LABEL_41;
    }
    if ( (int)ExpWnfUpdateSubscription(a1, v42, a3, a4, a6, &v41, &v39, &v40, a8) < 0 )
    {
      v12 = v39;
      goto LABEL_30;
    }
    if ( (_InterlockedExchangeAdd64(v28, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 112));
    }
    KeAbPostRelease(a1 + 112);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v24, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v24);
    }
    KeAbPostRelease((ULONG_PTR)v24);
    ExFreePoolWithTag(v22, ' fnW');
    v12 = v39;
LABEL_40:
    *a10 = v41;
LABEL_41:
    v37 = 0;
    if ( v40 < 0 && _InterlockedExchangeAdd((volatile signed __int32 *)(a1 + 164), 0xFFFFFFFF) == 1 )
    {
      v37 = 8;
    }
    if ( v12 > 0 )
    {
      v37 |= 2u;
    }
    else if ( v12 < 0 )
    {
      v37 |= 4u;
    }
    if ( v37 )
    {
      ExpWnfNotifyNameSubscribers(a1, v37, 1, a7 != 0);
      *a11 = v37;
    }
    return 0LL;
  }
  if ( (_InterlockedExchangeAdd64(v28, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 112));
  }
  KeAbPostRelease(a1 + 112);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v24, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)v24);
  }
  KeAbPostRelease((ULONG_PTR)v24);
  ExFreePoolWithTag(v22, ' fnW');
  return 3221225524LL;
}
