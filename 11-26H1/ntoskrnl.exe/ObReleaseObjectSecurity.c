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
  signed __int64 v3; // rax
  signed __int64 v4; // rtt
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v6; // r14
  volatile signed __int64 *v7; // rdi
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rsi
  signed __int64 v11; // rax
  bool v12; // cc
  signed __int64 v13; // rax
  __int64 *v14; // rbx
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
      v3 = *((_QWORD *)SecurityDescriptor - 3);
      while ( v3 - 1 > 0 )
      {
        v4 = v3;
        v3 = _InterlockedCompareExchange64((volatile signed __int64 *)SecurityDescriptor - 3, v3 - 1, v3);
        if ( v4 == v3 )
        {
          return;
        }
      }
      if ( v3 != 1 )
      {
        __fastfail(0xEu);
      }
      CurrentThread = KeGetCurrentThread();
      v6 = 2LL * (*((_DWORD *)SecurityDescriptor - 4) & 0x3FF);
      --CurrentThread->KernelApcDisable;
      v7 = &ObsSecurityDescriptorCache[v6];
      v8 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&ObsSecurityDescriptorCache[v6], 0LL);
      v10 = v8;
      if ( _interlockedbittestandset64((volatile signed __int32 *)&ObsSecurityDescriptorCache[v6], 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(
          (unsigned __int64 *)&ObsSecurityDescriptorCache[v6],
          v8,
          (struct _KTHREAD *)&ObsSecurityDescriptorCache[v6]);
      }
      if ( v10 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v10, v9);
        }
        else
        {
          *((_BYTE *)v10 + 10) = 1;
        }
      }
      v11 = _InterlockedExchangeAdd64((volatile signed __int64 *)SecurityDescriptor - 3, 0xFFFFFFFFFFFFFFFFuLL);
      v12 = v11 <= 1;
      v13 = v11 - 1;
      if ( v12 )
      {
        if ( v13 )
        {
          __fastfail(0xEu);
        }
        v14 = (__int64 *)((char *)SecurityDescriptor - 32);
        for ( i = &ObsSecurityDescriptorCache[v6 + 1]; (__int64 *)*i != v14; i = (__int64 *)*i )
        {
          ;
        }
        *i = *v14;
        if ( (_InterlockedExchangeAdd64(v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(&ObsSecurityDescriptorCache[v6]);
        }
        KeAbPostRelease((ULONG_PTR)&ObsSecurityDescriptorCache[v6]);
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
        ExFreePoolWithTag(v14, 'cSbO');
      }
      else
      {
        if ( (_InterlockedExchangeAdd64(v7, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock(&ObsSecurityDescriptorCache[v6]);
        }
        KeAbPostRelease((ULONG_PTR)&ObsSecurityDescriptorCache[v6]);
        KeLeaveCriticalRegionThread((__int64)CurrentThread);
      }
    }
  }
}
