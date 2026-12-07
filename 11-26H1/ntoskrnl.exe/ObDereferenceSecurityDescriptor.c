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
  signed __int64 v4; // rax
  __int64 v5; // rdi
  signed __int64 v6; // r8
  signed __int64 v7; // rtt
  struct _KTHREAD *CurrentThread; // r12
  __int64 v9; // r15
  volatile signed __int64 *v10; // rbp
  AutoBoost *v11; // rax
  void *v12; // rdx
  AutoBoost *v13; // r14
  __int64 v14; // rax
  __int64 *v15; // rbx
  __int64 *i; // rdx

  _m_prefetchw((const void *)(a1 - 24));
  v4 = *(_QWORD *)(a1 - 24);
  v5 = a2;
  while ( 1 )
  {
    v6 = v4 - a2;
    if ( v6 <= 0 )
    {
      break;
    }
    v7 = v4;
    v4 = _InterlockedCompareExchange64((volatile signed __int64 *)(a1 - 24), v6, v4);
    if ( v7 == v4 )
    {
      return;
    }
  }
  if ( v6 )
  {
    __fastfail(0xEu);
  }
  CurrentThread = KeGetCurrentThread();
  v9 = 2LL * (*(_DWORD *)(a1 - 16) & 0x3FF);
  --CurrentThread->KernelApcDisable;
  v10 = &ObsSecurityDescriptorCache[v9];
  v11 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)&ObsSecurityDescriptorCache[v9], 0LL);
  v13 = v11;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ObsSecurityDescriptorCache[v9], 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)&ObsSecurityDescriptorCache[v9],
      v11,
      (struct _KTHREAD *)&ObsSecurityDescriptorCache[v9]);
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
  v14 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 - 24), -a2) - v5;
  if ( v14 > 0 )
  {
    if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(&ObsSecurityDescriptorCache[v9]);
    }
    KeAbPostRelease((ULONG_PTR)&ObsSecurityDescriptorCache[v9]);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  else
  {
    if ( v14 )
    {
      __fastfail(0xEu);
    }
    v15 = (__int64 *)(a1 - 32);
    for ( i = &ObsSecurityDescriptorCache[v9 + 1]; (__int64 *)*i != v15; i = (__int64 *)*i )
    {
      ;
    }
    *i = *v15;
    if ( (_InterlockedExchangeAdd64(v10, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(&ObsSecurityDescriptorCache[v9]);
    }
    KeAbPostRelease((ULONG_PTR)&ObsSecurityDescriptorCache[v9]);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    ExFreePoolWithTag(v15, 'cSbO');
  }
}
