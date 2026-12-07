/*
 * XREFs of CmFcpManagerPublishFeatureUsageDataIfNearCapacity
 * Callers:
 *     CmFcpManagerPublishFeatureUsageDataIfNearCapacityWorker
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmFcpManagerFeatureUsageBufferNearCapacityThreshold
 *     CmFcpManagerPublishFeatureUsageData
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPostReleaseEx
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlAcquireSwapReference
 *     RtlReleaseSwapReference
 */

void __fastcall CmFcpManagerPublishFeatureUsageDataIfNearCapacity(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  volatile signed __int64 *v3; // r14
  volatile signed __int64 *v4; // rdi
  __int64 v5; // rbx
  char v6; // bp
  char i; // r15
  unsigned int v8; // eax
  __int64 v9; // r8
  struct _KLOCK_ENTRIES *v10; // r9
  unsigned int v11; // edx
  AutoBoost *v12; // rax
  void *v13; // rdx
  struct _KLOCK_ENTRIES *v14; // r9
  AutoBoost *v15; // rax
  void *v16; // rdx
  AutoBoost *v17; // rbx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  v3 = (volatile signed __int64 *)(a1 + 944);
  v4 = (volatile signed __int64 *)(a1 + 1544);
  LODWORD(v5) = RtlAcquireSwapReference((__int64 *)(a1 + 944));
  v6 = 0;
  for ( i = 1; ; i = 0 )
  {
    v8 = CmFcpManagerFeatureUsageBufferNearCapacityThreshold(*(_DWORD *)(*(_QWORD *)(a1 + 8LL * (unsigned int)v5 + 1464)
                                                                       + 28LL));
    if ( v11 < v8 )
    {
      break;
    }
    if ( v6 )
    {
      goto LABEL_15;
    }
    v12 = (AutoBoost *)KeAbPreAcquire((__int64)v4, 0LL, 1LL, v10);
    if ( !_interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
    {
      if ( v12 )
      {
        if ( (KiAbpGlobalState & 1) != 0 )
        {
          AutoBoost::KiAbpPostAcquire(v12, v13);
        }
        else
        {
          *((_BYTE *)v12 + 10) = 1;
        }
      }
LABEL_15:
      if ( i )
      {
        RtlReleaseSwapReference(v3, v5);
      }
      CmFcpManagerPublishFeatureUsageData(a1, 1, v9, v10);
LABEL_6:
      if ( (_InterlockedExchangeAdd64(v4, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock(v4);
      }
      KeAbPostRelease((ULONG_PTR)v4);
      goto LABEL_9;
    }
    if ( v12 )
    {
      KeAbPostReleaseEx((struct _KTHREAD *)v4, (unsigned __int64)v12);
    }
    RtlReleaseSwapReference(v3, v5);
    v15 = (AutoBoost *)KeAbPreAcquire((__int64)v4, 0LL, 0LL, v14);
    v17 = v15;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v4, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx((unsigned __int64 *)v4, v15, (struct _KTHREAD *)v4);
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
    v6 = 1;
    v5 = *v3 & 1;
  }
  if ( i )
  {
    RtlReleaseSwapReference(v3, v5);
  }
  if ( v6 )
  {
    goto LABEL_6;
  }
LABEL_9:
  KeLeaveCriticalRegion();
}
