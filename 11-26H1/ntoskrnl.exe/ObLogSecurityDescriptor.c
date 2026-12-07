/*
 * XREFs of ObLogSecurityDescriptor
 * Callers:
 *     EtwpAllocGuidEntry
 *     EtwpInitializeLoggerSecurityDescriptor
 *     EtwpUpdateLoggerSecurityDescriptor
 *     ExpWnfCreateNameInstance
 *     IopGetSetSecurityObject
 *     IopSetDeviceSecurityDescriptor
 *     ObpInitObjectTypeSD
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExAllocatePool2
 *     ExfAcquirePushLockSharedEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 *     memcmp
 *     memmove
 *     RtlHashBytes2
 *     RtlLengthSecurityDescriptor
 */

__int64 __fastcall ObLogSecurityDescriptor(void *a1, _QWORD *a2, unsigned int a3)
{
  unsigned __int64 v4; // rbp
  __int64 v5; // rax
  struct _KTHREAD *CurrentThread; // r13
  unsigned __int64 v7; // rdi
  __int64 v8; // r9
  _QWORD *Pool2; // r14
  volatile signed __int64 *v10; // r15
  __int64 *v11; // rsi
  AutoBoost *v12; // rbx
  signed __int64 v13; // rdx
  unsigned int v14; // r12d
  signed __int64 v15; // rbx
  AutoBoost *v17; // rbx
  __int64 *v21; // [rsp+88h] [rbp+20h]

  v4 = RtlLengthSecurityDescriptor(a1);
  v5 = RtlHashBytes2((unsigned __int8 *)a1, v4);
  CurrentThread = KeGetCurrentThread();
  v7 = v5;
  v8 = 2 * (v5 & 0x3FF);
  Pool2 = 0LL;
  v10 = &ObsSecurityDescriptorCache[v8];
  --CurrentThread->KernelApcDisable;
  v11 = &ObsSecurityDescriptorCache[v8 + 1];
  v21 = v11;
  v12 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&ObsSecurityDescriptorCache[v8], 0LL);
  v13 = 17LL;
  if ( _InterlockedCompareExchange64(v10, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v10, 0LL, v12, v10);
    v13 = 17LL;
  }
  if ( v12 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v12, (void *)0x11);
    }
    else
    {
      *((_BYTE *)v12 + 10) = 1;
    }
  }
  v14 = v4 + 40;
  while ( 1 )
  {
    while ( 1 )
    {
      v15 = *v11;
      if ( *v11 )
      {
        while ( 1 )
        {
          if ( *(_QWORD *)(v15 + 16) > v7 )
          {
LABEL_11:
            v13 = 17LL;
            goto LABEL_12;
          }
          if ( *(_QWORD *)(v15 + 16) == v7
            && *(_DWORD *)(v15 + 24) == (_DWORD)v4
            && !memcmp(a1, (const void *)(v15 + 32), v4) )
          {
            break;
          }
          v11 = (__int64 *)v15;
          v15 = *(_QWORD *)v15;
          if ( !v15 )
          {
            goto LABEL_11;
          }
        }
        if ( _InterlockedExchangeAdd64((volatile signed __int64 *)(v15 + 8), a3) <= 0 )
        {
          __fastfail(0xEu);
        }
        if ( _InterlockedCompareExchange64(v10, 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared(v10);
        }
        KeAbPostRelease((ULONG_PTR)v10);
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        *a2 = v15 + 32;
        if ( Pool2 )
        {
          ExFreePoolWithTag(Pool2, 'cSbO');
        }
        return 0LL;
      }
LABEL_12:
      if ( !Pool2 )
      {
        break;
      }
      *Pool2 = v15;
      v11 = (__int64 *)_InterlockedCompareExchange64(v11, (signed __int64)Pool2, v15);
      if ( (__int64 *)v15 == v11 )
      {
        if ( v13 != _InterlockedCompareExchange64(v10, 0LL, v13) )
        {
          ExfReleasePushLockShared(v10);
        }
        KeAbPostRelease((ULONG_PTR)v10);
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        *a2 = Pool2 + 4;
        return 0LL;
      }
    }
    if ( v13 != _InterlockedCompareExchange64(v10, 0LL, v13) )
    {
      ExfReleasePushLockShared(v10);
    }
    KeAbPostRelease((ULONG_PTR)v10);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    if ( v14 < (unsigned int)v4 )
    {
      return 3221225626LL;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_PAGED, v14, 'cSbO');
    if ( !Pool2 )
    {
      return 3221225626LL;
    }
    Pool2[1] = a3;
    Pool2[2] = v7;
    *((_DWORD *)Pool2 + 6) = v4;
    memmove(Pool2 + 4, a1, v4);
    --CurrentThread->KernelApcDisable;
    v11 = v21;
    v17 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)v10, 0LL);
    if ( _InterlockedCompareExchange64(v10, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx(v10, 0LL, v17, v10);
    }
    v13 = 17LL;
    if ( v17 )
    {
      if ( (KiAbpGlobalState & 1) != 0 )
      {
        AutoBoost::KiAbpPostAcquire(v17, (void *)0x11);
      }
      else
      {
        *((_BYTE *)v17 + 10) = 1;
      }
    }
  }
}
