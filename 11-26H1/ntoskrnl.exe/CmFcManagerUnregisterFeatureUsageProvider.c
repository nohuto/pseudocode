/*
 * XREFs of CmFcManagerUnregisterFeatureUsageProvider
 * Callers:
 *     RtlUnregisterFeatureUsageProvider
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     _guard_dispatch_icall_no_overrides
 *     CmFcManagerFlushFeatureUsage
 *     CmFcpManagerFreeUsageProviderSubscription
 *     CmFcpReleaseUsageProviderSubscription
 *     CmpWorkItemRundown
 *     ExBlockOnAddressPushLock
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExfUnblockPushLock
 *     Feature_Servicing_FixWarmRebootIssueOnLowCoreCPUs__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall CmFcManagerUnregisterFeatureUsageProvider(__int64 a1, _EX_RUNDOWN_REF *a2)
{
  __int64 v3; // rcx
  struct _KLOCK_ENTRIES *v4; // r9
  signed __int32 Ptr_high; // esi
  bool v6; // zf
  signed __int32 v7; // eax
  struct _KTHREAD *CurrentThread; // rax
  AutoBoost *v9; // rax
  void *v10; // rdx
  signed __int8 v11; // cf
  AutoBoost *v12; // r15
  unsigned __int64 Count; // rax
  _EX_RUNDOWN_REF **v14; // rcx
  struct _KTHREAD *v15; // rax
  struct _KLOCK_ENTRIES *v16; // r9
  AutoBoost *v17; // rax
  void *v18; // rdx
  AutoBoost *v19; // rsi
  unsigned __int64 v20; // rax
  _EX_RUNDOWN_REF **v21; // rcx
  signed __int32 v22[8]; // [rsp+0h] [rbp-68h] BYREF
  __int64 v23; // [rsp+70h] [rbp+8h] BYREF

  v23 = a1;
  if ( (unsigned int)Feature_Servicing_FixWarmRebootIssueOnLowCoreCPUs__private_IsEnabledDeviceUsageNoInline() )
  {
    _m_prefetchw((char *)&a2[12].Ptr + 4);
    Ptr_high = HIDWORD(a2[12].Ptr);
    do
    {
      v7 = _InterlockedCompareExchange((volatile signed __int32 *)&a2[12].Ptr + 1, Ptr_high | 4, Ptr_high);
      v6 = Ptr_high == v7;
      Ptr_high = v7;
    }
    while ( !v6 );
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v9 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140EFC208, 0LL, 0LL, v4);
    v11 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EFC208, 0LL);
    v12 = v9;
    if ( v11 )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EFC208, v9, (struct _KTHREAD *)&stru_140EFC208);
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
    Count = a2->Count;
    if ( *(_EX_RUNDOWN_REF **)(a2->Count + 8) == a2 )
    {
      v14 = (_EX_RUNDOWN_REF **)a2[1].Count;
      if ( *v14 == a2 )
      {
        *v14 = (_EX_RUNDOWN_REF *)Count;
        *(_QWORD *)(Count + 8) = v14;
        if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EFC208, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
        {
          ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EFC208);
        }
        KeAbPostRelease((ULONG_PTR)&stru_140EFC208);
        KeLeaveCriticalRegion();
        if ( (Ptr_high & 8) != 0 )
        {
          while ( 1 )
          {
            Ptr_high = HIDWORD(a2[12].Ptr);
            LODWORD(v23) = Ptr_high;
            if ( (Ptr_high & 8) == 0 )
            {
              break;
            }
            ExBlockOnAddressPushLock((signed __int64 *)&a2[13], (void **)((char *)&a2[12].Ptr + 4), &v23, 4LL, 0LL);
          }
        }
        if ( (Ptr_high & 1) != 0 )
        {
          _InterlockedIncrement(&dword_140EFC5CC);
          guard_dispatch_icall_no_overrides(1LL, 0LL, a2[9].Count);
          if ( _InterlockedExchangeAdd(&dword_140EFC5CC, 0xFFFFFFFF) == 1 )
          {
            _InterlockedOr(v22, 0);
            if ( (_QWORD)xmmword_140EFC430 )
            {
              ExfUnblockPushLock((__int64)&xmmword_140EFC430, 0LL);
            }
          }
        }
        CmFcpReleaseUsageProviderSubscription((__int64)a2);
        return;
      }
    }
LABEL_34:
    __fastfail(3u);
  }
  CmFcManagerFlushFeatureUsage(v3, 1, (__int64)a2);
  v15 = KeGetCurrentThread();
  --v15->KernelApcDisable;
  v17 = (AutoBoost *)KeAbPreAcquire((__int64)&stru_140EFC208, 0LL, 0LL, v16);
  v11 = _interlockedbittestandset64((volatile signed __int32 *)&stru_140EFC208, 0LL);
  v19 = v17;
  if ( v11 )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)&stru_140EFC208, v17, (struct _KTHREAD *)&stru_140EFC208);
  }
  if ( v19 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v19, v18);
    }
    else
    {
      *((_BYTE *)v19 + 10) = 1;
    }
  }
  v20 = a2->Count;
  if ( *(_EX_RUNDOWN_REF **)(a2->Count + 8) != a2 )
  {
    goto LABEL_34;
  }
  v21 = (_EX_RUNDOWN_REF **)a2[1].Count;
  if ( *v21 != a2 )
  {
    goto LABEL_34;
  }
  *v21 = (_EX_RUNDOWN_REF *)v20;
  *(_QWORD *)(v20 + 8) = v21;
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&stru_140EFC208, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&stru_140EFC208);
  }
  KeAbPostRelease((ULONG_PTR)&stru_140EFC208);
  KeLeaveCriticalRegion();
  CmpWorkItemRundown(a2 + 2);
  CmFcpManagerFreeUsageProviderSubscription((__int64)CmFcSystemManager, a2);
}
