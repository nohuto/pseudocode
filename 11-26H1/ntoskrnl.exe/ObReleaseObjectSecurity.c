/*
 * XREFs of ObReleaseObjectSecurity
 * Callers:
 *     DifObReleaseObjectSecurityWrapper
 *     SeComputeMandatoryDeniedAccess
 *     SepSetProcessTrustLabelAceForToken
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

void __stdcall ObReleaseObjectSecurity(PSECURITY_DESCRIPTOR SecurityDescriptor, BOOLEAN MemoryAllocated)
{
  struct _KLOCK_ENTRIES *v2; // r9
  signed __int64 v4; // rax
  signed __int64 v5; // rtt
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v7; // r14
  volatile signed __int64 *v8; // rdi
  AutoBoost *v9; // rax
  void *v10; // rdx
  AutoBoost *v11; // rsi
  signed __int64 v12; // rax
  bool v13; // cc
  signed __int64 v14; // rax
  __int64 *v15; // rbx
  __int64 *i; // rdx

  if ( SecurityDescriptor )
  {
    if ( MemoryAllocated )
    {
      ExFreePoolWithTag(SecurityDescriptor, 0);
    }
    else
    {
      _m_prefetchw((char *)SecurityDescriptor - 24);
      v4 = *((_QWORD *)SecurityDescriptor - 3);
      while ( v4 - 1 > 0 )
      {
        v5 = v4;
        v4 = _InterlockedCompareExchange64((volatile signed __int64 *)SecurityDescriptor - 3, v4 - 1, v4);
        if ( v5 == v4 )
        {
          return;
        }
      }
      if ( v4 != 1 )
      {
        __fastfail(0xEu);
      }
      CurrentThread = KeGetCurrentThread();
      v7 = 2LL * (*((_DWORD *)SecurityDescriptor - 4) & 0x3FF);
      --CurrentThread->KernelApcDisable;
      v8 = &ObsSecurityDescriptorCache[v7];
      v9 = (AutoBoost *)KeAbPreAcquire((__int64)&ObsSecurityDescriptorCache[v7], 0LL, 0LL, v2);
      v11 = v9;
      if ( _interlockedbittestandset64((volatile signed __int32 *)&ObsSecurityDescriptorCache[v7], 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)&ObsSecurityDescriptorCache[v7],
          v9,
          (struct _KTHREAD *)&ObsSecurityDescriptorCache[v7]);
      }
      if ( v11 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v11, v10);
        }
        else
        {
          *((_BYTE *)v11 + 10) = 1;
        }
      }
      v12 = _InterlockedExchangeAdd64((volatile signed __int64 *)SecurityDescriptor - 3, 0xFFFFFFFFFFFFFFFFuLL);
      v13 = v12 <= 1;
      v14 = v12 - 1;
      if ( v13 )
      {
        if ( v14 )
        {
          __fastfail(0xEu);
        }
        v15 = (__int64 *)((char *)SecurityDescriptor - 32);
        for ( i = &ObsSecurityDescriptorCache[v7 + 1]; (__int64 *)*i != v15; i = (__int64 *)*i )
        {
          ;
        }
        *i = *v15;
        if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(&ObsSecurityDescriptorCache[v7]);
        }
        KeAbPostRelease((ULONG_PTR)&ObsSecurityDescriptorCache[v7]);
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        ExFreePoolWithTag(v15, 'cSbO');
      }
      else
      {
        if ( (_InterlockedExchangeAdd64(v8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(&ObsSecurityDescriptorCache[v7]);
        }
        KeAbPostRelease((ULONG_PTR)&ObsSecurityDescriptorCache[v7]);
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
      }
    }
  }
}
