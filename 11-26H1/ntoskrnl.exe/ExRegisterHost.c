/*
 * XREFs of ExRegisterHost
 * Callers:
 *     EtwpInitializeProcessorTrace
 *     ExpInitializeCrossVmIntegration
 *     ExpInitSystemPhase1
 *     IoInitSystemPreDrivers
 *     KiInitSupervisorStateExtensionHost
 *     PspInitPhase1
 *     SepInitializeAuthorizationCallbacks
 *     VmInitSystem
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePoolWithTag
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExpDereferenceHost
 *     ExpFindHost
 *     ExWaitForRundownProtectionRelease
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 */

__int64 __fastcall ExRegisterHost(_QWORD *a1, __int64 a2, __int64 a3)
{
  char *PoolWithTag; // rbx
  struct _KTHREAD *CurrentThread; // rax
  struct _KLOCK_ENTRIES *v8; // r9
  AutoBoost *v9; // rax
  void *v10; // rdx
  signed __int8 v11; // cf
  AutoBoost *v12; // rsi
  volatile signed __int64 *Host; // rbp
  _QWORD *v14; // rax
  unsigned int v15; // esi

  PoolWithTag = (char *)ExAllocatePoolWithTag(
                          (POOL_TYPE)(*(_DWORD *)(a3 + 16) | 0x400),
                          16LL * *(unsigned __int16 *)(a3 + 2) + 120,
                          'HExE');
  if ( !PoolWithTag )
  {
    return 3221225626LL;
  }
  *((_WORD *)PoolWithTag + 8) = *(_WORD *)a3;
  *((_QWORD *)PoolWithTag + 3) = 1LL;
  *((_QWORD *)PoolWithTag + 4) = 0LL;
  *((_QWORD *)PoolWithTag + 11) = 0LL;
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)PoolWithTag + 11);
  *((_QWORD *)PoolWithTag + 5) = PoolWithTag + 120;
  memmove(PoolWithTag + 120, *(const void **)(a3 + 8), 16LL * *(unsigned __int16 *)(a3 + 2));
  *((_WORD *)PoolWithTag + 24) = *(_WORD *)(a3 + 2);
  *((_QWORD *)PoolWithTag + 8) = *(_QWORD *)(a3 + 24);
  *((_QWORD *)PoolWithTag + 9) = *(_QWORD *)(a3 + 32);
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v9 = (AutoBoost *)KeAbPreAcquire((__int64)&ExpHostListLock, 0LL, 0LL, v8);
  v11 = _interlockedbittestandset64((volatile signed __int32 *)&ExpHostListLock, 0LL);
  v12 = v9;
  if ( v11 )
  {
    ExfAcquirePushLockExclusiveEx(&ExpHostListLock, v9, (struct _KTHREAD *)&ExpHostListLock);
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, v10);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  Host = (volatile signed __int64 *)ExpFindHost(*(_WORD *)a3);
  if ( Host )
  {
    v15 = -1073741771;
    ExpDereferenceHost((volatile signed __int64 *)PoolWithTag);
    ExpDereferenceHost(Host);
  }
  else
  {
    v14 = (_QWORD *)qword_140FD9070;
    if ( *(__int64 **)qword_140FD9070 != &ExpHostList )
    {
      __fastfail(3u);
    }
    *(_QWORD *)PoolWithTag = &ExpHostList;
    v15 = 0;
    *((_QWORD *)PoolWithTag + 1) = v14;
    *v14 = PoolWithTag;
    qword_140FD9070 = (__int64)PoolWithTag;
    *a1 = PoolWithTag;
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&ExpHostListLock, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&ExpHostListLock);
  }
  KeAbPostRelease((ULONG_PTR)&ExpHostListLock);
  KeLeaveCriticalRegion();
  return v15;
}
