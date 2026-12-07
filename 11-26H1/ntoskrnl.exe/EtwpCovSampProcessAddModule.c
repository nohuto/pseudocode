/*
 * XREFs of EtwpCovSampProcessAddModule
 * Callers:
 *     EtwpCovSampImageNotify
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     EtwpCovSampModuleReference
 *     EtwpCovSampProcessRemoveModule
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 *     PsReferenceSiloContext
 */

__int64 __fastcall EtwpCovSampProcessAddModule(__int64 a1, PVOID *a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  PVOID Pool2; // rbp
  unsigned __int64 *v10; // rdi
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // rsi
  unsigned int i; // r12d
  unsigned int v15; // eax
  unsigned int v16; // edx
  unsigned int v17; // r8d
  unsigned int v18; // eax
  _QWORD *v19; // rsi
  unsigned int v20; // esi
  unsigned int v22; // r15d
  struct _KLOCK_ENTRIES *v23; // r9
  struct _KTHREAD *v24; // rax
  AutoBoost *v25; // rax
  void *v26; // rdx
  AutoBoost *v27; // rsi
  const void *v28; // rdx
  void *v29; // rax

  CurrentThread = KeGetCurrentThread();
  Pool2 = 0LL;
  --CurrentThread->KernelApcDisable;
  v10 = (unsigned __int64 *)(a1 + 8);
  v11 = (AutoBoost *)KeAbPreAcquire(a1 + 8, 0LL, 0LL, a4);
  v13 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v10, v11, (struct _KTHREAD *)v10);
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
  *(_QWORD *)(a1 + 16) = KeGetCurrentThread();
  if ( !*(_QWORD *)a1 )
  {
    PsReferenceSiloContext(*a2);
    *(_QWORD *)a1 = a2;
  }
  if ( (*(_DWORD *)(a3 + 120) & 0x110000) != 0 )
  {
    for ( i = 0; ; ++i )
    {
      if ( i >= 0x14 )
      {
        v20 = -1073741823;
        goto LABEL_16;
      }
      v15 = EtwpCovSampProcessRemoveModule(a1, (unsigned __int64)a4, *(_QWORD *)(a3 + 40));
      v16 = *(_DWORD *)(a1 + 32);
      v17 = v15;
      v18 = *(_DWORD *)(a1 + 36);
      if ( v16 < v18 )
      {
        break;
      }
      v22 = 2 * v18;
      if ( !v18 )
      {
        v22 = 16;
      }
      *(_QWORD *)(a1 + 16) = 0LL;
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)v10);
      }
      KeAbPostRelease((ULONG_PTR)v10);
      KeLeaveCriticalRegion();
      if ( Pool2 )
      {
        ExFreePoolWithTag(Pool2, 'VwtE');
      }
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * v22, 'VwtE');
      if ( !Pool2 )
      {
        v20 = -1073741670;
        goto LABEL_16;
      }
      v24 = KeGetCurrentThread();
      --v24->KernelApcDisable;
      v25 = (AutoBoost *)KeAbPreAcquire((__int64)v10, 0LL, 0LL, v23);
      v27 = v25;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v10, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v10, v25, (struct _KTHREAD *)v10);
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
      *(_QWORD *)(a1 + 16) = KeGetCurrentThread();
      if ( v22 > *(_DWORD *)(a1 + 36) )
      {
        v28 = *(const void **)(a1 + 24);
        if ( v28 )
        {
          memmove(Pool2, v28, 16LL * *(unsigned int *)(a1 + 32));
        }
        v29 = *(void **)(a1 + 24);
        *(_QWORD *)(a1 + 24) = Pool2;
        Pool2 = v29;
        *(_DWORD *)(a1 + 36) = v22;
      }
    }
    v19 = (_QWORD *)(*(_QWORD *)(a1 + 24) + 16LL * v17);
    if ( v16 > v17 )
    {
      memmove(v19 + 2, v19, 16LL * (v16 - v17));
    }
    ++*(_DWORD *)(a1 + 32);
    *v19 = (char *)a4 + *(_QWORD *)(a3 + 40);
    EtwpCovSampModuleReference(*(_QWORD *)a1, a3);
    v19[1] = a3;
  }
  else
  {
    EtwpCovSampProcessRemoveModule(a1, (unsigned __int64)a4, *(_QWORD *)(a3 + 40));
  }
  v20 = 0;
LABEL_16:
  if ( *(struct _KTHREAD **)(a1 + 16) == KeGetCurrentThread() )
  {
    *(_QWORD *)(a1 + 16) = 0LL;
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)v10);
    }
    KeAbPostRelease((ULONG_PTR)v10);
    KeLeaveCriticalRegion();
  }
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 'VwtE');
  }
  return v20;
}
