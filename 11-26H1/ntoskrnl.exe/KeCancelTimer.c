/*
 * XREFs of KeCancelTimer
 * Callers:
 *     AnFwDisableBackgroundUpdateTimer
 *     AnFwDisplayBackgroundUpdate
 *     AnFwpDisableProgressTimer
 *     AnFwpFadeAnimationTimer
 *     CcDeletePartition
 *     CcDeletePrivateVolumeCacheMap
 *     CmpArmLazyWriter
 *     CmpShutdownWorkers
 *     CmSetLazyFlushState
 *     CmThawRegistry
 *     DbgkpWerDeferredWriteRoutine
 *     DifKeCancelTimerWrapper
 *     EtwpFreeLoggerContext
 *     EtwpLogger
 *     ExpCancelTimer
 *     ExpDeleteTimer
 *     ExpPartitionDestroy
 *     ExpRefreshTimeZoneInformation
 *     ExpTimeZoneCleanupSiloState
 *     FsRtlpSyncWithAckTimeout
 *     HalpCmcWorkerRoutine
 *     IopDisableTimer
 *     KiInvokeInterruptServiceRoutine
 *     MiModifiedPageWriterExit
 *     MiModifiedWriterShouldWrite
 *     MiRebuildLargePagesThread
 *     MiUnlinkUnusedControlArea
 *     MiZeroNodeExiting
 *     PfSnCancelTraceTimer
 *     PfSnPowerBoost
 *     PiDrvDbLoadNode
 *     PopBatteryWorker
 *     PopBuildDeviceNotifyList
 *     PopCoalescingNotify
 *     PopCoalescingSetActiveState
 *     PopCompleteIrpWatchdog
 *     PopDisableIrpWatchdog
 *     PopFxDisableWorkOrderWatchdog
 *     PopFxProcessWork
 *     PopFxUpdateDeviceIdleTimer
 *     PopIgnoreBatteryStatusChange
 *     PopSetPowerActionWatchdogState
 *     PopSetWatchdog
 *     PpmDisableHighPerfRequestDeferredExpiration
 *     PpmWmiDispatch
 *     TtmiResetInactivityTimer
 *     TtmpResetEvaluationTimer
 *     VfWdCheckForSettingsChange
 *     ViPendingDelayCompletion
 * Callees:
 *     __security_check_cookie
 *     DifObjTrkRemoveItem
 *     EtwTraceKernelEvent
 *     HvlNotifyLongSpinWait
 *     KeYieldProcessorEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 */

BOOLEAN __stdcall KeCancelTimer(PKTIMER a1)
{
  unsigned __int8 CurrentIrql; // si
  char v3; // bp
  unsigned int v4; // r15d
  unsigned int v5; // edi
  unsigned __int64 Size; // r13
  volatile signed __int32 *v7; // rdi
  unsigned int v8; // r14d
  struct _LIST_ENTRY *Flink; // rcx
  struct _LIST_ENTRY *Blink; // rax
  __int64 TimerType; // rdx
  BOOLEAN v12; // di
  __int64 v14; // r8
  __int64 v15; // r15
  __int64 v16; // r12
  volatile signed __int32 *v17; // r14
  unsigned int v18; // ebp
  __int64 v19; // rcx
  unsigned int v20; // edi
  unsigned int v21; // ebp
  signed __int8 Reserved1; // al
  PKTIMER v23; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v24[2]; // [rsp+38h] [rbp-40h] BYREF

  CurrentIrql = KeGetCurrentIrql();
  if ( CurrentIrql != 2 )
  {
    __writecr8(2uLL);
  }
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  v23 = 0LL;
  if ( _InterlockedCompareExchange8(&a1->TimerDifObjTracking, 1, 2) == 2 )
  {
    DifObjTrkRemoveItem(0x31u, (unsigned __int64)a1, 0);
    v3 = 1;
  }
  else
  {
    v3 = 0;
  }
  v4 = -129;
  while ( 1 )
  {
    v5 = 0;
    if ( _interlockedbittestandset(&a1->Header.Lock, 7u) )
    {
      do
      {
        if ( (++v5 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v5);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( (a1->Header.LockNV & 0x80u) != 0 || _interlockedbittestandset(&a1->Header.Lock, 7u) );
    }
    if ( v3 )
    {
      _InterlockedCompareExchange8(&a1->TimerDifObjTracking, 0, 1);
    }
    if ( (a1->Header.Reserved1 & 0xC0) == 0 )
    {
      v12 = 0;
      goto LABEL_25;
    }
    Size = a1->Header.Size;
    v7 = (volatile signed __int32 *)(KiProcessorBlock[a1->Processor]
                                   + 32 * (Size + ((unsigned __int64)a1->TimerType << 8))
                                   + 17280);
    v24[0] = KiProcessorBlock[a1->Processor];
    v8 = 0;
    while ( _interlockedbittestandset64(v7, 0LL) )
    {
      do
      {
        if ( (++v8 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v8);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)v7 );
    }
    if ( (a1->Header.Reserved1 & 0x80u) == 0 )
    {
      Flink = a1->TimerListEntry.Flink;
      if ( Flink->Blink != &a1->TimerListEntry
        || (Blink = a1->TimerListEntry.Blink, Blink->Flink != &a1->TimerListEntry) )
      {
        __fastfail(3u);
      }
      TimerType = a1->TimerType;
      Blink->Flink = Flink;
      Flink->Blink = Blink;
      if ( Blink != Flink )
      {
        goto LABEL_22;
      }
      v14 = v24[0];
      v15 = TimerType;
      v16 = v24[0] + 32 * (Size + (TimerType << 8) + 16);
      *(_DWORD *)(v16 + 16796) = -1;
      if ( !(_BYTE)TimerType )
      {
        v17 = (volatile signed __int32 *)(v14 + 32 * (Size + 272) + 16768);
        v18 = 0;
        while ( _interlockedbittestandset64(v17, 0LL) )
        {
          do
          {
            if ( (++v18 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v18);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)v17 );
        }
        goto LABEL_37;
      }
      v17 = (volatile signed __int32 *)(v14 + 32 * (Size + 16) + 16768);
      if ( _interlockedbittestandset64(v17, 0LL) )
      {
        _mm_pause();
        goto LABEL_49;
      }
      if ( !v17 )
      {
LABEL_49:
        _InterlockedAnd64((volatile signed __int64 *)v7, 0LL);
        v20 = 0;
        while ( _interlockedbittestandset64(v17, 0LL) )
        {
          do
          {
            if ( (++v20 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v20);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)v17 );
        }
        v7 = (volatile signed __int32 *)(32 * (Size + 272) + v24[0] + 16768LL);
        v21 = 0;
        while ( _interlockedbittestandset64(v7, 0LL) )
        {
          do
          {
            if ( (++v21 & HvlLongSpinCountMask) == 0
              && (HvlEnlightenments & 0x40) != 0
              && KiCheckVpBackingLongSpinWaitHypercall() )
            {
              HvlNotifyLongSpinWait(v21);
            }
            else
            {
              _mm_pause();
            }
          }
          while ( *(_QWORD *)v7 );
        }
LABEL_37:
        v14 = v24[0];
      }
      if ( *(_DWORD *)(v16 + 16796) == -1 && *(_DWORD *)(32 * (((v15 ^ 1) << 8) + Size + 16) + v14 + 16796) == -1 )
      {
        v19 = qword_140FC3628[2 * *(unsigned __int8 *)(v14 + 208)];
        if ( KiSerializeTimerExpiration )
        {
          _interlockedbittestandreset64((volatile signed __int32 *)(8 * (Size >> 6) + v19), Size & 0x3F);
          goto LABEL_42;
        }
        _interlockedbittestandreset64((volatile signed __int32 *)((Size << 6) + v19), *(unsigned __int8 *)(v14 + 209));
        _InterlockedAnd64((volatile signed __int64 *)v17, 0LL);
      }
      else
      {
LABEL_42:
        _InterlockedAnd64((volatile signed __int64 *)v17, 0LL);
      }
LABEL_22:
      _InterlockedAnd64((volatile signed __int64 *)v7, 0LL);
      v4 = -1073741953;
      v12 = 1;
      goto LABEL_25;
    }
    _InterlockedAnd64((volatile signed __int64 *)v7, 0LL);
    if ( _InterlockedExchange64((volatile __int64 *)(v24[0] + 8LL * (a1->Header.Reserved1 & 0x3F) + 16768), 0LL) )
    {
      break;
    }
    _InterlockedAnd(&a1->Header.Lock, 0xFFFFFF7F);
    Reserved1 = a1->Header.Reserved1;
    LODWORD(v24[0]) = 0;
    if ( Reserved1 < 0 )
    {
      do
      {
        KeYieldProcessorEx((unsigned int *)v24);
      }
      while ( (a1->Header.Reserved1 & 0x80u) != 0 );
    }
  }
  v4 = 16777087;
  v12 = 1;
LABEL_25:
  _InterlockedAnd(&a1->Header.Lock, v4);
  if ( (DWORD2(PerfGlobalGroupMask) & 0x20000) != 0 && v12 )
  {
    v23 = a1;
    v24[0] = &v23;
    v24[1] = 8LL;
    EtwTraceKernelEvent((unsigned int)v24, 1, 1073872896, 3925, 1538);
  }
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  return v12;
}
