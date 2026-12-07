/*
 * XREFs of CmFcpManagerProcessUsageDataProviders
 * Callers:
 *     CmFcpManagerFlushFeatureUsageDataWorker
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmFcpManagerPublishFeatureUsageData
 *     CmFcpUsageProviderQueueWork
 *     CmpWorkItemQueueWork
 *     ExBlockOnAddressPushLock
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     ExfUnblockPushLock
 *     Feature_Servicing_FixWarmRebootIssueOnLowCoreCPUs__private_IsEnabledDeviceUsageNoInline
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 */

void __fastcall CmFcpManagerProcessUsageDataProviders(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  struct _KTHREAD *CurrentThread; // rax
  char v5; // r15
  unsigned __int64 *v7; // rdi
  void *v8; // rdx
  AutoBoost *v9; // rsi
  signed __int64 v10; // r8
  signed __int32 v11; // edx
  unsigned int v12; // ecx
  __int64 v13; // r8
  struct _KLOCK_ENTRIES *v14; // r9
  __int64 i; // rsi
  int v16; // ebp
  signed __int32 v18[8]; // [rsp+0h] [rbp-58h] BYREF
  __int64 v19; // [rsp+60h] [rbp+8h] BYREF

  CurrentThread = KeGetCurrentThread();
  v5 = 0;
  --CurrentThread->KernelApcDisable;
  v7 = (unsigned __int64 *)(a1 + 968);
  v9 = (AutoBoost *)KeAbPreAcquire(a1 + 968, 0LL, 0LL, a4);
  v10 = 17LL;
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v7, 0, v9, (struct _KLOCK_ENTRIES *)v7);
    v10 = 17LL;
  }
  if ( v9 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v9, v8);
    }
    else
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  _m_prefetchw((const void *)(a1 + 1888));
  do
  {
    v11 = *(_DWORD *)(a1 + 1888);
    v12 = v11;
    if ( (v11 & 0x10) != 0 )
    {
      v12 = *(_DWORD *)(a1 + 1888) & 6 | ((*(_DWORD *)(a1 + 1888) & 0xFFFFFFE0) + 32);
      v5 = 0;
    }
    else if ( (v11 & 8) != 0 )
    {
      v12 = v11 & 0xFFFFFFF7;
      v5 = 1;
    }
  }
  while ( v11 != _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1888), v12, v11) );
  if ( v5 || (v12 & 0x20) != 0 )
  {
    if ( !(unsigned int)Feature_Servicing_FixWarmRebootIssueOnLowCoreCPUs__private_IsEnabledDeviceUsageNoInline() )
    {
      *(_DWORD *)(a1 + 1932) = 0;
    }
    for ( i = *(_QWORD *)(a1 + 1488); i != a1 + 1488; i = *(_QWORD *)i )
    {
      v16 = *(_DWORD *)(i + 100);
      if ( (!(unsigned int)Feature_Servicing_FixWarmRebootIssueOnLowCoreCPUs__private_IsEnabledDeviceUsageNoInline()
         || (v16 & 4) == 0)
        && !(v5 ? (v16 & 2) == 0 : (v16 & 1) == 0) )
      {
        _InterlockedIncrement((volatile signed __int32 *)(a1 + 1932));
        if ( (unsigned int)Feature_Servicing_FixWarmRebootIssueOnLowCoreCPUs__private_IsEnabledDeviceUsageNoInline() )
        {
          CmFcpUsageProviderQueueWork(i);
        }
        else
        {
          CmpWorkItemQueueWork((PWORK_QUEUE_ITEM)(i + 16));
        }
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)v7, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared(v7);
    }
    KeAbPostRelease((ULONG_PTR)v7);
    KeLeaveCriticalRegion();
    while ( 1 )
    {
      LODWORD(v19) = *(_DWORD *)(a1 + 1932);
      if ( !(_DWORD)v19 )
      {
        break;
      }
      ExBlockOnAddressPushLock((signed __int64 *)(a1 + 1520), (_QWORD *)(a1 + 1932), &v19, 4LL, 0LL);
    }
    if ( !v5 )
    {
      _InterlockedAdd((volatile signed __int32 *)(a1 + 1888), 0x20u);
    }
    _InterlockedOr(v18, 0);
    if ( *(_QWORD *)(a1 + 1528) )
    {
      ExfUnblockPushLock(a1 + 1528, 0LL);
    }
  }
  else
  {
    if ( v10 != _InterlockedCompareExchange64((volatile signed __int64 *)v7, 0LL, v10) )
    {
      ExfReleasePushLockShared(v7);
    }
    KeAbPostRelease((ULONG_PTR)v7);
    KeLeaveCriticalRegion();
  }
  CmFcpManagerPublishFeatureUsageData(a1, 0, v13, v14);
}
