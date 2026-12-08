/*
 * XREFs of ObDereferenceSecurityDescriptor
 * Callers:
 *     EtwpCheckLoggerControlAccess
 *     EtwpDereferenceLoggerSecurityDescriptor
 *     EtwpFreeGuidEntry
 *     EtwpFreeLoggerContext
 *     EtwpReferenceLoggerSecurityDescriptor
 *     EtwpUpdateLoggerSecurityDescriptor
 *     ExpWnfCreateNameInstance
 *     ExpWnfDeleteNameInstance
 *     IopCompleteUnloadOrDelete
 *     IopGetSetSecurityObject
 *     IopSetDeviceSecurityDescriptor
 *     ObCheckCreateObjectAccess
 *     ObCheckObjectAccess
 *     ObpAdjustCreatorAccessState
 *     ObpCheckObjectReference
 *     ObpDereferenceSecurityDescriptorForObject
 *     ObpGrantAccess
 *     ObpInsertOrLocateNamedObject
 *     ObpReferenceSecurityDescriptorSlow
 *     ObQuerySecurityDescriptorInfo
 *     ObReleaseObjectSecurityEx
 *     ObSetSecurityDescriptorInfo
 *     SeDefaultObjectMethod
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

void __fastcall ObDereferenceSecurityDescriptor(__int64 a1, unsigned int a2)
{
  struct _KLOCK_ENTRIES *v2; // r9
  signed __int64 v5; // rax
  __int64 v6; // rdi
  signed __int64 v7; // r8
  signed __int64 v8; // rtt
  struct _KTHREAD *CurrentThread; // r12
  __int64 v10; // r15
  volatile signed __int64 *v11; // rbp
  AutoBoost *v12; // rax
  void *v13; // rdx
  AutoBoost *v14; // r14
  __int64 v15; // rax
  __int64 *v16; // rbx
  __int64 *i; // rdx

  _m_prefetchw((const void *)(a1 - 24));
  v5 = *(_QWORD *)(a1 - 24);
  v6 = a2;
  while ( 1 )
  {
    v7 = v5 - a2;
    if ( v7 <= 0 )
    {
      break;
    }
    v8 = v5;
    v5 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 - 24), v7, v5);
    if ( v8 == v5 )
    {
      return;
    }
  }
  if ( v7 )
  {
    __fastfail(0xEu);
  }
  CurrentThread = KeGetCurrentThread();
  v10 = 2LL * (*(_DWORD *)(a1 - 16) & 0x3FF);
  --CurrentThread->KernelApcDisable;
  v11 = &ObsSecurityDescriptorCache[v10];
  v12 = (AutoBoost *)KeAbPreAcquire((__int64)&ObsSecurityDescriptorCache[v10], 0LL, 0LL, v2);
  v14 = v12;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ObsSecurityDescriptorCache[v10], 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)&ObsSecurityDescriptorCache[v10],
      v12,
      (struct _KTHREAD *)&ObsSecurityDescriptorCache[v10]);
  }
  if ( v14 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v14, v13);
    }
    else
    {
      *((_BYTE *)v14 + 10) = 1;
    }
  }
  v15 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 - 24), -a2) - v6;
  if ( v15 > 0 )
  {
    if ( (_InterlockedExchangeAdd64(v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(&ObsSecurityDescriptorCache[v10]);
    }
    KeAbPostRelease((ULONG_PTR)&ObsSecurityDescriptorCache[v10]);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  else
  {
    if ( v15 )
    {
      __fastfail(0xEu);
    }
    v16 = (__int64 *)(a1 - 32);
    for ( i = &ObsSecurityDescriptorCache[v10 + 1]; (__int64 *)*i != v16; i = (__int64 *)*i )
    {
      ;
    }
    *i = *v16;
    if ( (_InterlockedExchangeAdd64(v11, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(&ObsSecurityDescriptorCache[v10]);
    }
    KeAbPostRelease((ULONG_PTR)&ObsSecurityDescriptorCache[v10]);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    ExFreePoolWithTag(v16, 'cSbO');
  }
}
