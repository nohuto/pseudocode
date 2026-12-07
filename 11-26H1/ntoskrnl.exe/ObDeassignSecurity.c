/*
 * XREFs of ObDeassignSecurity
 * Callers:
 *     WmipSecurityMethod
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegionThread
 */

__int64 __fastcall ObDeassignSecurity(__int64 *a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  __int64 v4; // rbx
  char v5; // si
  unsigned int v6; // esi
  unsigned __int64 v7; // rbx
  signed __int64 v8; // rax
  signed __int64 v9; // rcx
  signed __int64 v10; // rtt
  struct _KTHREAD *CurrentThread; // r12
  __int64 v13; // r15
  volatile signed __int64 *v14; // rbp
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // r14
  signed __int64 v18; // rax
  __int64 *v19; // rbx
  __int64 *i; // rdx

  v4 = *a1;
  v5 = *a1;
  *a1 = 0LL;
  v6 = (v5 & 0xF) + 1;
  v7 = v4 & 0xFFFFFFFFFFFFFFF0uLL;
  _m_prefetchw((const void *)(v7 - 24));
  v8 = *(_QWORD *)(v7 - 24);
  while ( 1 )
  {
    v9 = v8 - v6;
    if ( v9 <= 0 )
    {
      break;
    }
    v10 = v8;
    v8 = _InterlockedCompareExchange64((volatile signed __int64 *)(v7 - 24), v9, v8);
    if ( v10 == v8 )
    {
      return 0LL;
    }
  }
  if ( v9 )
  {
    __fastfail(0xEu);
  }
  CurrentThread = KeGetCurrentThread();
  v13 = 2LL * (*(_DWORD *)(v7 - 16) & 0x3FF);
  --CurrentThread->KernelApcDisable;
  v14 = &ObsSecurityDescriptorCache[v13];
  v15 = (AutoBoost *)KeAbPreAcquire((__int64)&ObsSecurityDescriptorCache[v13], 0LL, 0LL, a4);
  v17 = v15;
  if ( _interlockedbittestandset64((volatile signed __int32 *)&ObsSecurityDescriptorCache[v13], 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)&ObsSecurityDescriptorCache[v13],
      v15,
      (struct _KTHREAD *)&ObsSecurityDescriptorCache[v13]);
  }
  if ( v17 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v17, v16);
    }
    else
    {
      *((_BYTE *)v17 + 10) = 1;
    }
  }
  v18 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v7 - 24), -v6) - v6;
  if ( v18 > 0 )
  {
    if ( (_InterlockedExchangeAdd64(v14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(&ObsSecurityDescriptorCache[v13]);
    }
    KeAbPostRelease((ULONG_PTR)&ObsSecurityDescriptorCache[v13]);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
  }
  else
  {
    if ( v18 )
    {
      __fastfail(0xEu);
    }
    v19 = (__int64 *)(v7 - 32);
    for ( i = &ObsSecurityDescriptorCache[v13 + 1]; (__int64 *)*i != v19; i = (__int64 *)*i )
    {
      ;
    }
    *i = *v19;
    if ( (_InterlockedExchangeAdd64(v14, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock(&ObsSecurityDescriptorCache[v13]);
    }
    KeAbPostRelease((ULONG_PTR)&ObsSecurityDescriptorCache[v13]);
    KeLeaveCriticalRegionThread((__int64)CurrentThread);
    ExFreePoolWithTag(v19, 'cSbO');
  }
  return 0LL;
}
