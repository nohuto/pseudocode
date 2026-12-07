/*
 * XREFs of SmHwAcceleratorMgrHotRemoveAccelerator
 * Callers:
 *     SmHwAcceleratorMgrAccelCallback
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     SmHwAcceleratorCleanup
 *     SmHwAcceleratorPartitionCtxCleanup
 *     SmHwAcceleratorPartitionMgrWakeDescriptorWaiters
 */

void __fastcall SmHwAcceleratorMgrHotRemoveAccelerator(
        ULONG_PTR BugCheckParameter2,
        __int64 a2,
        __int64 a3,
        struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v7; // rax
  void *v8; // rdx
  struct _KLOCK_ENTRIES *v9; // r9
  AutoBoost *v10; // rdi
  unsigned int i; // ecx
  __int64 v12; // rax
  _EX_RUNDOWN_REF *Count; // rdi
  unsigned int j; // edx
  __int64 **v15; // r12
  __int64 **k; // r15
  struct _KTHREAD *v17; // rax
  AutoBoost *v18; // rax
  void *v19; // rdx
  AutoBoost *v20; // r14
  __int64 v21; // r13
  __int64 *v22; // r8
  __int64 *m; // r14
  __int64 *v24; // rcx
  __int64 **v25; // rax
  PVOID *v26; // rax
  unsigned __int64 v27; // rax
  _EX_RUNDOWN_REF **v28; // rcx
  __int64 **n; // r14
  PVOID v31; // rbx
  __int64 v32; // rax
  PVOID P; // [rsp+20h] [rbp-10h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-8h]
  __int64 *v35; // [rsp+70h] [rbp+40h] BYREF

  p_P = &P;
  P = &P;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v7 = (AutoBoost *)KeAbPreAcquire(BugCheckParameter2, 0LL, 0LL, a4);
  v10 = v7;
  if ( _interlockedbittestandset64((volatile signed __int32 *)BugCheckParameter2, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)BugCheckParameter2, v7, (struct _KTHREAD *)BugCheckParameter2);
  }
  if ( v10 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v10, v8);
    }
    else
    {
      *((_BYTE *)v10 + 10) = 1;
    }
  }
  for ( i = 0; ; ++i )
  {
    if ( i >= (unsigned __int16)KeNumberNodes )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
      }
      KeAbPostRelease(BugCheckParameter2);
      KeLeaveCriticalRegion();
      return;
    }
    v12 = 16LL * i;
    Count = *(_EX_RUNDOWN_REF **)(BugCheckParameter2 + v12 + 24);
LABEL_10:
    if ( Count != (_EX_RUNDOWN_REF *)(v12 + BugCheckParameter2 + 24) )
    {
      break;
    }
  }
  for ( j = 0; ; ++j )
  {
    if ( j >= 2 )
    {
      Count = (_EX_RUNDOWN_REF *)Count->Count;
      goto LABEL_10;
    }
    if ( Count[(int)j + 2].Count == a2 )
    {
      break;
    }
  }
  v15 = (__int64 **)(BugCheckParameter2 + 8);
  for ( k = *(__int64 ***)(BugCheckParameter2 + 8); k != v15; k = (__int64 **)*k )
  {
    v17 = KeGetCurrentThread();
    --v17->KernelApcDisable;
    v18 = (AutoBoost *)KeAbPreAcquire((__int64)(k + 3), 0LL, 0LL, v9);
    v20 = v18;
    if ( _interlockedbittestandset64((volatile signed __int32 *)k + 6, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)k + 3, v18, (struct _KTHREAD *)(k + 3));
    }
    if ( v20 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v20, v19);
      }
      else
      {
        *((_BYTE *)v20 + 10) = 1;
      }
    }
    v21 = 0LL;
    do
    {
      v22 = &k[v21 + 4][2 * HIDWORD(Count[5].Ptr)];
      for ( m = (__int64 *)*v22; ; m = (__int64 *)*m )
      {
        if ( m == v22 )
        {
          goto LABEL_35;
        }
        if ( (_EX_RUNDOWN_REF *)m[4] == Count )
        {
          break;
        }
      }
      *((_DWORD *)m + 16) |= 1u;
      v24 = (__int64 *)*m;
      if ( *(__int64 **)(*m + 8) != m )
      {
        goto LABEL_55;
      }
      v25 = (__int64 **)m[1];
      if ( *v25 != m )
      {
        goto LABEL_55;
      }
      *v25 = v24;
      v24[1] = (__int64)v25;
      --*((_DWORD *)k + v21 + 12);
      if ( k[v21 + 7] )
      {
        v35 = k[v21 + 7];
        k[v21 + 7] = 0LL;
        SmHwAcceleratorPartitionMgrWakeDescriptorWaiters((__int64 *)&v35);
      }
      v26 = p_P;
      if ( *p_P != &P )
      {
        goto LABEL_55;
      }
      m[1] = (__int64)p_P;
      *m = (__int64)&P;
      *v26 = m;
      p_P = (PVOID *)m;
LABEL_35:
      v21 = (unsigned int)(v21 + 1);
    }
    while ( (int)v21 < 2 );
  }
  v27 = Count->Count;
  if ( *(_EX_RUNDOWN_REF **)(Count->Count + 8) != Count || (v28 = (_EX_RUNDOWN_REF **)Count[1].Count, *v28 != Count) )
  {
LABEL_55:
    __fastfail(3u);
  }
  *v28 = (_EX_RUNDOWN_REF *)v27;
  *(_QWORD *)(v27 + 8) = v28;
  --*(_DWORD *)(BugCheckParameter2 + 4LL * HIDWORD(Count[5].Ptr) + 1048);
  if ( (*(_DWORD *)(BugCheckParameter2 + 1304))-- == 1 )
  {
    AccelDestroyOffloadWorkspace(*(_QWORD *)(BugCheckParameter2 + 1320));
    *(_QWORD *)(BugCheckParameter2 + 1320) = 0LL;
  }
  for ( n = (__int64 **)*v15; n != v15; n = (__int64 **)*n )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)n + 3, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)n + 3);
    }
    KeAbPostRelease((ULONG_PTR)(n + 3));
    KeLeaveCriticalRegion();
  }
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)BugCheckParameter2, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)BugCheckParameter2);
  }
  KeAbPostRelease(BugCheckParameter2);
  KeLeaveCriticalRegion();
  while ( 1 )
  {
    v31 = P;
    if ( P == &P )
    {
      break;
    }
    if ( *((PVOID **)P + 1) != &P )
    {
      goto LABEL_55;
    }
    v32 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
    {
      goto LABEL_55;
    }
    P = *(PVOID *)P;
    *(_QWORD *)(v32 + 8) = &P;
    SmHwAcceleratorPartitionCtxCleanup((__int64)v31);
    ExFreePoolWithTag(v31, 0);
  }
  SmHwAcceleratorCleanup(Count);
  ExFreePoolWithTag(Count, 0);
}
