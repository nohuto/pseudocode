/*
 * XREFs of CmFcpManagerPublishFeatureUsageData
 * Callers:
 *     CmFcManagerStartRuntimePhase
 *     CmFcpManagerProcessUsageDataProviders
 *     CmFcpManagerPublishFeatureUsageDataIfNearCapacity
 *     CmFcShutdownSystem
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     CmFcpManagerAddBufferIntoPublishListAndSetPublishState
 *     CmpWorkItemQueueWork
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     RtlpFcInitializeDelayedFeatureUsageDataBuffer
 *     RtlpFcSizeOfFeatureUsageDataBuffer
 *     RtlUpdateSwapReference
 */

void __fastcall CmFcpManagerPublishFeatureUsageData(__int64 a1, char a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  char v5; // r14
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 *v7; // rbp
  AutoBoost *v8; // rax
  void *v9; // rdx
  AutoBoost *v10; // rbx
  int v11; // ebx
  __int64 v12; // rbp
  unsigned int v13; // edx
  unsigned int v14; // r12d
  _DWORD *Pool2; // rax
  _DWORD *v16; // r13
  unsigned int v17; // ebx
  SIZE_T v18; // [rsp+70h] [rbp+8h]

  if ( _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 1936), 2, 0) == 1 )
  {
    v5 = 0;
    if ( !a2 )
    {
      CurrentThread = KeGetCurrentThread();
      --CurrentThread->KernelApcDisable;
      v7 = (unsigned __int64 *)(a1 + 1544);
      v8 = (AutoBoost *)KeAbPreAcquire(a1 + 1544, 0LL, 0LL, a4);
      v10 = v8;
      if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
      {
        ExfAcquirePushLockExclusiveEx(v7, v8, (struct _KTHREAD *)v7);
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
      v5 = 1;
    }
    v11 = *(_DWORD *)(a1 + 944) & 1;
    v12 = *(_QWORD *)(a1 + 8 * (*(_QWORD *)(a1 + 944) & 1LL) + 1464);
    if ( *(_BYTE *)(a1 + 1928) )
    {
      if ( *(_DWORD *)(v12 + 16) )
      {
        v13 = (*(_DWORD *)(a1 + 1480) + 511 + *(_DWORD *)(v12 + 20)) & 0xFFFFFE00;
        *(_DWORD *)(a1 + 1480) = v13;
        v14 = v13 + 508;
        v18 = RtlpFcSizeOfFeatureUsageDataBuffer(v13 + 508);
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v18, 'cFmC');
        v16 = Pool2;
        if ( Pool2 )
        {
          v17 = ((_BYTE)v11 - 1) & 1;
          RtlpFcInitializeDelayedFeatureUsageDataBuffer(Pool2, v18);
          v16[7] = v14;
          *(_QWORD *)(a1 + 8LL * v17 + 1464) = v16;
          RtlUpdateSwapReference(a1 + 944, v17);
          if ( CmFcpManagerAddBufferIntoPublishListAndSetPublishState(a1, v12) )
          {
            CmpWorkItemQueueWork((PWORK_QUEUE_ITEM)(a1 + 1760));
          }
        }
      }
    }
    else
    {
      *(_DWORD *)(v12 + 16) = 0;
    }
    if ( v5 == 1 )
    {
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 1544), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)(a1 + 1544));
      }
      KeAbPostRelease(a1 + 1544);
      KeLeaveCriticalRegion();
    }
  }
}
