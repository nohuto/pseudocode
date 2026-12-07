/*
 * XREFs of PopPepWork
 * Callers:
 *     PopFxDispatchPluginWorkOnce
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     PopDiagTraceFxDefaultPepWorkerEnd
 *     PopDiagTraceFxDefaultPepWorkerStart
 */

__int64 __fastcall PopPepWork(char a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  char v5; // r15
  __int64 v6; // rbx
  unsigned int k; // ebp
  __int64 v8; // rsi
  AutoBoost *v9; // rdi
  __int64 *v10; // r14
  unsigned __int8 CurrentIrql; // di
  unsigned int v12; // edi
  int v13; // r12d
  __int64 v14; // rax
  signed __int32 v15; // eax
  signed __int32 i; // ecx
  signed __int32 v17; // ett
  int v18; // eax
  __int64 v19; // rax
  int v20; // r8d
  __int64 v21; // rcx
  __int64 v22; // rsi
  _DWORD *v23; // rcx
  unsigned __int8 v24; // r13
  _DWORD *v25; // rax
  int j; // edx
  __int64 v28; // rdi
  int m; // r12d
  _DWORD *v30; // rax
  __int64 v31; // [rsp+38h] [rbp-60h]
  unsigned __int8 v32; // [rsp+40h] [rbp-58h]
  __int64 retaddr; // [rsp+98h] [rbp+0h]
  int v36; // [rsp+B0h] [rbp+18h]
  int v37; // [rsp+B8h] [rbp+20h]

  CurrentThread = KeGetCurrentThread();
  v5 = a1;
  v36 = 0;
  v6 = 0LL;
  LOBYTE(k) = 0;
  v8 = 0LL;
  --CurrentThread->KernelApcDisable;
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)&PopPepDeviceListLock, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopPepDeviceListLock, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(&PopPepDeviceListLock, 0, v9, (struct _KLOCK_ENTRIES *)&PopPepDeviceListLock);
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
  v10 = PopPepLastCheckedDevice;
  if ( PopPepLastCheckedDevice == &PopPepDeviceList )
  {
    _InterlockedCompareExchange64(
      (volatile signed __int64 *)&PopPepLastCheckedDevice,
      *PopPepLastCheckedDevice,
      (signed __int64)PopPepLastCheckedDevice);
    v10 = PopPepLastCheckedDevice;
  }
  PopDiagTraceFxDefaultPepWorkerStart(v10[4]);
  CurrentIrql = KeGetCurrentIrql();
  v32 = CurrentIrql;
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v12 = 0;
  v13 = 1;
LABEL_13:
  v37 = v12;
  if ( v12 >= 3 )
  {
    v13 = 0;
    v24 = 0;
    goto LABEL_47;
  }
  v6 = (__int64)v10;
  while ( 1 )
  {
    v8 = 0LL;
    v14 = *(_QWORD *)(v6 + 24) & 0x20LL;
    v31 = 0LL;
    if ( (v5 & 1) != 0 )
    {
      if ( !v14 )
      {
        goto LABEL_34;
      }
    }
    else if ( v14 )
    {
      goto LABEL_34;
    }
    if ( v12 )
    {
      break;
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v15 = 0;
      for ( i = 0x80000000; ; i |= 0x40000000u )
      {
        while ( 1 )
        {
          v17 = v15;
          v15 = _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 64), i, v15);
          if ( v17 == v15 )
          {
            v18 = 1;
            goto LABEL_22;
          }
          if ( v15 )
          {
            break;
          }
          i &= ~0x40000000u;
        }
        if ( v15 != 0x40000000 )
        {
          break;
        }
      }
      v18 = 0;
    }
    else
    {
      v18 = ExpTryAcquireSpinLockExclusiveAtDpcLevelInstrumented((volatile signed __int32 *)(v6 + 64));
    }
LABEL_22:
    if ( v18 )
    {
      goto LABEL_23;
    }
LABEL_34:
    v6 = *(_QWORD *)v6;
    if ( (__int64 *)v6 == &PopPepDeviceList )
    {
      v6 = *(_QWORD *)v6;
    }
    if ( (__int64 *)v6 == v10 )
    {
      v5 = a1;
      ++v12;
      goto LABEL_13;
    }
  }
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v6 + 64));
  if ( v12 == 2 )
  {
    ++v36;
  }
LABEL_23:
  v19 = *(_QWORD *)(v6 + 32);
  if ( v19 )
  {
    v8 = *(_QWORD *)(v19 + 48);
    v31 = v8;
  }
  v20 = *(_DWORD *)(v6 + 120);
  if ( v20 )
  {
    for ( j = 0; j <= 0; ++j )
    {
      v28 = j;
      if ( (**(_DWORD **)(v6 + 8LL * j + 72) & 0xA) != 0 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(v6 + 120));
        v24 = guard_dispatch_icall_no_overrides(v6, 0LL, a2);
        **(_DWORD **)(v6 + 8 * v28 + 72) &= ~2u;
        **(_DWORD **)(v6 + 8 * v28 + 72) &= ~8u;
        **(_DWORD **)(v6 + 8 * v28 + 72) |= 4u;
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 64));
        goto LABEL_47;
      }
    }
    v12 = v37;
  }
  for ( k = 0; k < *(_DWORD *)(v6 + 180); ++k )
  {
    v21 = 208LL * k;
    v22 = v21 + v6;
    if ( *(_DWORD *)(v21 + v6 + 296) )
    {
      while ( v13 <= 3 )
      {
        if ( (**(_DWORD **)(v22 + 8LL * v13 + 248) & 0xA) != 0 )
        {
          goto LABEL_46;
        }
        ++v13;
      }
      v13 = 6;
LABEL_46:
      _InterlockedDecrement((volatile signed __int32 *)(v22 + 296));
      v24 = guard_dispatch_icall_no_overrides(v6, v21 + 192 + v6, a2);
      **(_DWORD **)(v22 + 8LL * v13 + 248) &= ~2u;
      **(_DWORD **)(v22 + 8LL * v13 + 248) &= ~8u;
      v25 = *(_DWORD **)(v22 + 8LL * v13 + 248);
      *v25 |= 4u;
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 64));
      v8 = v31;
      v13 = 2;
      goto LABEL_47;
    }
  }
  if ( !v20 )
  {
    v23 = (_DWORD *)(v6 + 64);
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      *v23 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented(v23, retaddr);
    }
    v8 = v31;
    goto LABEL_34;
  }
  for ( m = 4; m <= 5; ++m )
  {
    if ( (**(_DWORD **)(v6 + 8LL * m + 72) & 0xA) != 0 )
    {
      goto LABEL_65;
    }
  }
  m = 6;
LABEL_65:
  _InterlockedDecrement((volatile signed __int32 *)(v6 + 120));
  v24 = guard_dispatch_icall_no_overrides(v6, 0LL, a2);
  **(_DWORD **)(v6 + 8LL * m + 72) &= ~2u;
  **(_DWORD **)(v6 + 8LL * m + 72) &= ~8u;
  v30 = *(_DWORD **)(v6 + 8LL * m + 72);
  *v30 |= 4u;
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v6 + 64));
  v8 = v31;
  v13 = 3;
LABEL_47:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v32);
  }
  __writecr8(v32);
  if ( (__int64 *)v6 != v10 )
  {
    _InterlockedExchange64((volatile __int64 *)&PopPepLastCheckedDevice, v6);
  }
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopPepDeviceListLock, 0LL, 17LL) != 17 )
  {
    ExfReleasePushLockShared(&PopPepDeviceListLock);
  }
  KeAbPostRelease((ULONG_PTR)&PopPepDeviceListLock);
  KeLeaveCriticalRegionThread((__int64)KeGetCurrentThread());
  PopDiagTraceFxDefaultPepWorkerEnd(v8, v13, k, v37, v36);
  return v24;
}
