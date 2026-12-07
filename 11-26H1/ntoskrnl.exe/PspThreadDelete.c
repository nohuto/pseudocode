/*
 * XREFs of PspThreadDelete
 * Callers:
 *     <none>
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     ExDestroyHandle
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     ExMapHandleToPointer
 *     Feature_IoMgr_FileObject_Process_FastRef__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeBugCheck
 *     KeCleanupThreadState
 *     KeEnumerateKernelStackSegments
 *     KeFoldProcessStatisticsThread
 *     KeInitializeDpc
 *     KeInsertQueueDpc
 *     KiLeaveCriticalRegionUnsafe
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     PspLockProcessExclusive
 *     PspUnlockProcessExclusive
 */

LONG_PTR __fastcall PspThreadDelete(ULONG_PTR BugCheckParameter1)
{
  ULONG_PTR v2; // r9
  struct _KTHREAD *CurrentThread; // r12
  __int64 *v4; // rax
  void *v5; // rcx
  LONG_PTR result; // rax
  unsigned __int64 v7; // rdx
  unsigned __int64 *v8; // rsi
  __int64 *v9; // r14
  struct _KLOCK_ENTRIES *v10; // r9
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rbp
  __int64 *v14; // rcx
  __int64 **v15; // rax
  void *v16; // rcx
  __int64 v17; // rax
  unsigned int v18; // edx
  __int64 v19; // r9
  _QWORD *v20; // rdx
  const char *v21; // rcx
  int v22; // r9d
  __int64 v23; // rax

  KeCleanupThreadState((struct _KLOCK_ENTRIES *)BugCheckParameter1);
  if ( *(_DWORD *)(BugCheckParameter1 + 1516) )
  {
    KeBugCheckEx(0x94u, 1uLL, BugCheckParameter1, *(unsigned int *)(BugCheckParameter1 + 1516), 0LL);
  }
  if ( *(_DWORD *)(BugCheckParameter1 + 1504) )
  {
    KeBugCheckEx(0x13Cu, BugCheckParameter1, *(unsigned int *)(BugCheckParameter1 + 1504), 0LL, 0LL);
  }
  if ( *(_DWORD *)(BugCheckParameter1 + 1508) )
  {
    KeBugCheckEx(0x13Cu, BugCheckParameter1, *(unsigned int *)(BugCheckParameter1 + 1508), 1uLL, 0LL);
  }
  if ( *(_DWORD *)(BugCheckParameter1 + 1512) )
  {
    KeBugCheckEx(0x13Cu, BugCheckParameter1, *(unsigned int *)(BugCheckParameter1 + 1512), 2uLL, 0LL);
  }
  v2 = *(_QWORD *)(BugCheckParameter1 + 1744);
  if ( v2 != BugCheckParameter1 + 1744 )
  {
    KeBugCheckEx(0x1C6u, 0x15uLL, BugCheckParameter1, v2, 0LL);
  }
  if ( *(_QWORD *)(BugCheckParameter1 + 40) )
  {
    KeEnumerateKernelStackSegments(BugCheckParameter1, (__int64)PspDeleteKernelStack, 0LL);
  }
  CurrentThread = KeGetCurrentThread();
  if ( *(_QWORD *)(BugCheckParameter1 + 1296) )
  {
    --CurrentThread->KernelApcDisable;
    v4 = ExMapHandleToPointer((unsigned int *)PspCidTable, *(_QWORD *)(BugCheckParameter1 + 1296));
    if ( !v4 )
    {
      KeBugCheck(0x17u);
    }
    ExDestroyHandle(PspCidTable, *(_QWORD *)(BugCheckParameter1 + 1296), v4);
    KiLeaveCriticalRegionUnsafe((__int64)CurrentThread);
  }
  if ( (*(_DWORD *)(BugCheckParameter1 + 1440) & 8) != 0 )
  {
    ObfDereferenceObject((PVOID)(*(_QWORD *)(BugCheckParameter1 + 1336) & 0xFFFFFFFFFFFFFFF8uLL));
    v16 = *(void **)(BugCheckParameter1 + 1608);
    if ( v16 )
    {
      ObfDereferenceObject(v16);
      *(_QWORD *)(BugCheckParameter1 + 1608) = 0LL;
    }
    _InterlockedAnd((volatile signed __int32 *)(BugCheckParameter1 + 1440), 0xFFFFFFF7);
  }
  v5 = *(void **)(BugCheckParameter1 + 1696);
  *(_QWORD *)(BugCheckParameter1 + 1336) = 0LL;
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'mNhT');
  }
  if ( *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias >= qword_140E62840 )
  {
    v17 = qword_140E62830;
    if ( qword_140E62830 )
    {
      v18 = 0;
      if ( (_DWORD)qword_140E62848 )
      {
        do
        {
          v19 = ObpObjectTypes[v18];
          if ( ((*(_BYTE *)(v19 + 66) & 0x40) != 0) != _bittest64(qword_140E62850, v18) && !qword_140E62800 )
          {
            qword_140E62800 = (unsigned int)__ROR4__(8480, 101);
            xmmword_140E62808 = 0LL;
            qword_140E62818 = 268LL;
            qword_140E62820 = v19;
          }
          ++v18;
        }
        while ( v18 < (unsigned int)qword_140E62848 );
        v17 = qword_140E62830;
      }
      v20 = (_QWORD *)(qword_140E62870 + 112);
      v21 = (const char *)(qword_140E62870 + 112);
      if ( qword_140E62870 + 112 < (unsigned __int64)(qword_140E62870 + 176) )
      {
        do
        {
          _mm_prefetch(v21, 0);
          v21 += 64;
        }
        while ( (unsigned __int64)v21 < qword_140E62870 + 176 );
      }
      v22 = 8;
      do
      {
        v23 = v17 - *v20++;
        v17 = __ROR8__(v23, qword_140E62838);
        --v22;
      }
      while ( v22 );
      if ( qword_140E62878 != v17 )
      {
        if ( qword_140E62800 )
        {
          goto LABEL_64;
        }
        qword_140E62818 = 268LL;
        qword_140E62800 = (unsigned int)__ROR4__(4341760, 110);
        xmmword_140E62808 = 0LL;
        qword_140E62820 = qword_140E62870;
      }
    }
    if ( !qword_140E62800 )
    {
LABEL_57:
      qword_140E62840 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart
                      + 41929663 * (__rdtsc() >> 4) % 0x12A05F2000LL
                      - SharedUserData.InterruptTimeBias
                      + 288000000000LL;
      goto LABEL_15;
    }
LABEL_64:
    if ( (void (__fastcall __noreturn *)(struct _KDPC *, _QWORD *, PVOID, PVOID))stru_140E627C0.DeferredRoutine != KiScanQueues )
    {
      KeInitializeDpc(&stru_140E627C0, (PKDEFERRED_ROUTINE)KiScanQueues, &stru_140E627C0);
    }
    qword_140E62828 = 1845888LL;
    KeInsertQueueDpc(&stru_140E627C0, 0LL, 0LL);
    goto LABEL_57;
  }
LABEL_15:
  result = Feature_IoMgr_FileObject_Process_FastRef__private_IsEnabledDeviceUsageNoInline();
  if ( (_DWORD)result )
  {
    if ( *(_QWORD *)(BugCheckParameter1 + 1936) )
    {
      result = _InterlockedExchange64((volatile __int64 *)(BugCheckParameter1 + 1936), 0LL);
      v7 = result & 0xFFFFFFFFFFFFFFF0uLL;
      if ( (result & 0xFFFFFFFFFFFFFFF0uLL) != 0 )
      {
        result &= 0xFu;
        if ( (_DWORD)result )
        {
          result = (unsigned int)-(int)result;
          _InterlockedAdd64((volatile signed __int64 *)(v7 - 48), (int)result);
        }
      }
    }
  }
  v8 = *(unsigned __int64 **)(BugCheckParameter1 + 544);
  if ( v8 )
  {
    v9 = (__int64 *)(BugCheckParameter1 + 1400);
    if ( *(_QWORD *)(BugCheckParameter1 + 1400) )
    {
      PspLockProcessExclusive(*(_QWORD *)(BugCheckParameter1 + 544), (__int64)CurrentThread);
      v11 = (AutoBoost *)KeAbPreAcquire((__int64)(v8 + 188), 0LL, 0LL, v10);
      v13 = v11;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v8 + 376, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v8 + 188, v11, (struct _KTHREAD *)(v8 + 188));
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
      KeFoldProcessStatisticsThread(BugCheckParameter1);
      v14 = (__int64 *)*v9;
      if ( *(__int64 **)(*v9 + 8) != v9 || (v15 = *(__int64 ***)(BugCheckParameter1 + 1408), *v15 != v9) )
      {
        __fastfail(3u);
      }
      *v15 = v14;
      v14[1] = (__int64)v15;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v8 + 188, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v8 + 188);
      }
      KeAbPostRelease((ULONG_PTR)(v8 + 188));
      result = (LONG_PTR)PspUnlockProcessExclusive((__int64)v8, (__int64)CurrentThread);
    }
    if ( (*(_DWORD *)(BugCheckParameter1 + 1440) & 0x100000) != 0 )
    {
      result = guard_dispatch_icall_no_overrides(BugCheckParameter1);
    }
    if ( v8 != PsIdleProcess )
    {
      return ObfDereferenceObjectWithTag(v8, 'rCsP');
    }
  }
  return result;
}
