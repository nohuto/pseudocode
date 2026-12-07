/*
 * XREFs of KeBalanceSetManager
 * Callers:
 *     <none>
 * Callees:
 *     ExQueueWorkItem
 *     KePulseEvent
 *     KeQueryActiveProcessorCountEx
 *     KeSetEvent
 *     KeSetPriorityThread
 *     KeWaitForSingleObject
 *     MiBroadcastPeriodicEventToChildPartitions
 *     MiPartitionPeriodicTick
 *     MiSystemPeriodicTick
 */

void __noreturn KeBalanceSetManager()
{
  int v0; // ebx
  ULONG ActiveProcessorCount; // r8d
  __int64 v2; // rdx
  int v3; // eax
  __int64 v4; // rcx
  __int64 v5; // r9
  int v6; // eax
  unsigned int v7; // r8d
  int v8; // edx
  __int64 v9; // r10
  unsigned int v10; // ecx
  int v11; // eax

  KeSetPriorityThread(KeGetCurrentThread(), 19);
  v0 = 8;
  KiStackProtectTime = (unsigned __int64)((0x8F0D180 * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount;
  while ( 1 )
  {
    KeWaitForSingleObject(&KiBalanceSetManagerPeriodicEvent, Executive, 0, 0, 0LL);
    MiBroadcastPeriodicEventToChildPartitions();
    MiPartitionPeriodicTick((__int64)&MiSystemPartition);
    MiSystemPeriodicTick();
    if ( VslpSecureKernelPeriodicTickWorkItem.WorkerRoutine
      && !_InterlockedCompareExchange(&VslpSecureKernelPeriodicTickWorkItemActive, 1, 0) )
    {
      ExQueueWorkItem(&VslpSecureKernelPeriodicTickWorkItem, CriticalWorkQueue);
    }
    if ( IopIrpCreditsEnabled > 1 )
    {
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      if ( ActiveProcessorCount > 1 )
      {
        v2 = 0LL;
        v3 = 0;
        do
        {
          v4 = KiProcessorBlock[v2];
          v2 = (unsigned int)(v2 + 1);
          v3 += *(_DWORD *)(v4 + 11804);
        }
        while ( (unsigned int)v2 < ActiveProcessorCount );
        v5 = 0LL;
        v6 = v3 / (int)ActiveProcessorCount;
        v7 = ActiveProcessorCount - 1;
        v8 = 0;
        do
        {
          v9 = KiProcessorBlock[v5];
          v10 = v6 - *(_DWORD *)(v9 + 11804);
          if ( v6 != *(_DWORD *)(v9 + 11804) )
          {
            _InterlockedAdd((volatile signed __int32 *)(v9 + 11804), v10);
            v8 += v10;
          }
          v5 = (unsigned int)(v5 + 1);
        }
        while ( (unsigned int)v5 < v7 );
        if ( v8 )
        {
          _InterlockedAdd((volatile signed __int32 *)(KiProcessorBlock[v5] + 11804), -v8);
        }
      }
    }
    if ( (unsigned __int8)EtwpBootPhase > 1u && !--EtwpBufferAdjustmentCount )
    {
      EtwpBufferAdjustmentCount = 8;
      if ( !_InterlockedCompareExchange(&EtwpBufferAdjustmentActive, 1, 0) )
      {
        ExQueueWorkItem(&EtwpAdjustBuffersWorkItem, DelayedWorkQueue);
      }
    }
    if ( PspJobTimeLimitsRequest )
    {
      v11 = PspJobTimeLimitsCount;
      if ( PspJobTimeLimitsCount )
      {
        --PspJobTimeLimitsCount;
        if ( v11 == 1 )
        {
          _m_prefetchw(&PspJobTimeLimitsWorkItemFlags);
          if ( (_InterlockedOr(&PspJobTimeLimitsWorkItemFlags, 5u) & 4) == 0 )
          {
            ExQueueWorkItem(&PspJobTimeLimitsWorkItem, DelayedWorkQueue);
          }
        }
      }
    }
    if ( !--v0 )
    {
      v0 = 8;
      if ( !_InterlockedCompareExchange(&KiStackOutSwapRequest, 1, 0) )
      {
        KeSetEvent(&KiSwapEvent, 1, 0);
        KePulseEvent(&KiStackProtectNotifyEvent, 1, 0);
      }
    }
    if ( PopEnergyEstimationEnabled )
    {
      if ( KiTimelineBitmapTime != (unsigned int)((((SharedUserData.TickCountMultiplier
                                                   * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                                                 + ((SharedUserData.TickCountMultiplier
                                                   * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 12) )
      {
        KiTimelineBitmapTime = (((SharedUserData.TickCountMultiplier
                                * (unsigned __int64)SharedUserData.ReservedTickCountOverlay[1]) << 8)
                              + ((SharedUserData.TickCountMultiplier * (unsigned __int64)SharedUserData.TickCount.LowPart) >> 24)) >> 12;
      }
    }
  }
}
