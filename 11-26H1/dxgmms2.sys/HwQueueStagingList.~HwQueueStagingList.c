/*
 * XREFs of ??1HwQueueStagingList@@QEAA@XZ
 * Callers:
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_CONTEXT@@@@YAJPEAU_VIDSCH_CONTEXT@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_DEVICE@@@@YAJPEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ??$VidSchRundownUnorderedWaiter@U_VIDSCH_GLOBAL@@@@YAJPEAU_VIDSCH_GLOBAL@@0W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ??$VidSchRundownUnorderedWaiter@UVIDSCH_HW_QUEUE@@@@YAJPEAUVIDSCH_HW_QUEUE@@PEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_STAGE@@_NP6AXPEAVHwQueueStagingList@@0@Z@Z
 *     ??1_VIDSCH_GLOBAL@@QEAA@XZ
 *     ?UnwaitCpuWaitersHelper@@YAXPEAU_VIDSCH_SYNC_OBJECT@@@Z
 *     ?VidSchFlushQueuePacketsInternal@@YAXPEAU_VIDSCH_GLOBAL@@W4_VIDSCH_FLUSH_PACKET_TYPE@@IE_N@Z
 *     ?VidSchiCancelQueuedIndependentFlips@@YAXPEAU_VIDSCH_GLOBAL@@IPEAU_VIDSCH_DEVICE@@PEAUVIDSCH_FLIP_QUEUE@@_KAEAI444@Z
 *     ?VidSchiCheckHeadTimeout@@YAHPEAU_VIDSCH_GLOBAL@@IPEAHPEAIPEA_KPEAT_ULARGE_INTEGER@@@Z
 *     ?VidSchiFlushCompletedPresentsForCompSurf@@YAXPEAU_VIDSCH_DEVICE@@U_LUID@@PEAPEAU_KEVENT@@@Z
 *     ?VidSchiInsertCommandToHwQueue@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     ?VidSchiProcessCompletedQueuePacketInternal@@YAPEAU_VIDSCH_QUEUE_PACKET@@PEAU1@@Z
 *     ?VidSchiProcessCrossAdapterSignaledSyncObjectsFromPassiveLevel@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 *     ?VidSchiProcessDpcVSyncHwFlipQueue@@YAXPEAU_VIDSCH_VSYNC_COOKIE@@@Z
 *     ?VidSchiRundownHardwareScheduledContexts@@YAXPEAU_VIDSCH_NODE@@@Z
 *     ?VidSchiSubmitDisablePlanesFlip@@YAJPEAU_VIDSCH_DEVICE@@I@Z
 *     ?VidSchRundownUnorderedWaiterGlobal@@YAXPEAU_VIDSCH_GLOBAL@@@Z
 *     ?VidSchValidatePresentFlags@@YAJPEAUVIDSCH_SUBMIT_DATA2@@PEAU_VIDSCH_DEVICE@@PEAU_VIDSCH_SUBMIT_FLAGS@@@Z
 *     VidSchConfirmToken
 *     VidSchDestroyDeviceSyncObject
 *     VidSchDestroyPeriodicFrameNotification
 *     VidSchExitIndependentFlip
 *     VidSchiCleanupDeferredWaiterContext
 *     VidSchiClearFlipDevice
 *     VidSchiCompleteAllPendingCommand
 *     VidSchiProcessDpcCompletedPacket
 *     VidSchiProcessDpcVSyncCookie
 *     VidSchiProcessHwQueuePageFaultedDpc
 *     VidSchiProcessMonitoredFenceSignaledDpc
 *     VidSchiProcessNativeFenceSignaledDpc
 *     VidSchiProcessPeriodicNotificationCookie
 *     VidSchiRedirectedFlipWaitOnSyncObject
 *     VidSchiSetFlipDevice
 *     VidSchiSubmitMmIoFlipCommand
 *     VidSchiSubmitSignalCommand
 *     VidSchiSubmitWaitCommand
 *     VidSchiUnwaitFlipQueueUnderSchedulerSpinLock
 *     VidSchMarkDeviceAsError
 *     VidSchSetNodePowerState
 *     VidSchSignalSyncObjectsFromCpu
 *     VidSchSignalSyncObjectsFromGpu
 *     VidSchSubmitSignalToHwQueue
 *     VidSchSubmitWaitFromCpu
 *     VidSchTimeoutSyncObject
 * Callees:
 *     ?ProcessHwQueue@HwQueueStagingList@@AEAAXPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 */

void __fastcall HwQueueStagingList::~HwQueueStagingList(_KEVENT **this)
{
  int v1; // eax
  _KEVENT *v3; // rcx
  char v4; // r8
  LONG Lock; // eax
  __int64 *v6; // rdx
  _KEVENT **v7; // rsi
  _KEVENT ***v8; // rdi
  _KEVENT *v9; // rcx
  _KEVENT ***v10; // rax
  _KEVENT **v11; // r9
  _KEVENT **v12; // r9
  char *v13; // rdx
  _KEVENT *v14; // r8
  _KEVENT *Flink; // rcx
  __int64 v16; // rax
  _KEVENT *v17; // rax
  __int64 v18; // rax
  _LIST_ENTRY *v19; // r8

  v1 = *((_DWORD *)this + 7);
  if ( v1 && !*((_BYTE *)this + 24) )
  {
    if ( v1 == 1 )
    {
      v3 = *this;
      v4 = 0;
      Lock = v3[13].Header.Lock;
      if ( Lock == 1 )
      {
        v12 = (_KEVENT **)this[1];
        v13 = (char *)(this + 1);
        if ( v12 == this + 1 )
        {
          goto LABEL_7;
        }
        v14 = v3 + 12;
        if ( *(_KEVENT **)(*(_QWORD *)&v3[12].Header.Lock + 8LL) != &v3[12] )
        {
          goto LABEL_18;
        }
        Flink = (_KEVENT *)v3[12].Header.WaitListHead.Flink;
        if ( *(_KEVENT **)&Flink->Header.Lock != v14 )
        {
          goto LABEL_18;
        }
        if ( v12[1] != (_KEVENT *)v13 )
        {
          goto LABEL_18;
        }
        if ( *(char **)&this[2]->Header.Lock != v13 )
        {
          goto LABEL_18;
        }
        *(_QWORD *)&Flink->Header.Lock = v13;
        v14->Header.WaitListHead.Flink = (_LIST_ENTRY *)this[2];
        *(_QWORD *)&this[2]->Header.Lock = v14;
        this[2] = Flink;
        v16 = *(_QWORD *)v13;
        if ( *(char **)(*(_QWORD *)v13 + 8LL) != v13 || *(char **)&Flink->Header.Lock != v13 )
        {
          goto LABEL_18;
        }
        *(_QWORD *)&Flink->Header.Lock = v16;
        *(_QWORD *)(v16 + 8) = Flink;
        this[2] = (_KEVENT *)(this + 1);
        *(_QWORD *)v13 = v13;
      }
      else
      {
        if ( Lock != 2 )
        {
          goto LABEL_7;
        }
        v6 = (__int64 *)this[1];
        if ( v6 == (__int64 *)(this + 1) )
        {
          goto LABEL_7;
        }
        do
        {
          v11 = (_KEVENT **)*v6;
          if ( *((_BYTE *)v6 - 29) )
          {
            if ( v11[1] != (_KEVENT *)v6 )
            {
              goto LABEL_18;
            }
            v17 = (_KEVENT *)v6[1];
            if ( *(__int64 **)&v17->Header.Lock != v6 )
            {
              goto LABEL_18;
            }
            *(_QWORD *)&v17->Header.Lock = v11;
            v11[1] = v17;
            v18 = (__int64)&(*this)[12];
            v19 = (*this)[12].Header.WaitListHead.Flink;
            if ( v19->Flink != (_LIST_ENTRY *)v18 )
            {
              goto LABEL_18;
            }
            v6[1] = (__int64)v19;
            *v6 = v18;
            v19->Flink = (_LIST_ENTRY *)v6;
            v4 = 1;
            *(_QWORD *)(v18 + 8) = v6;
          }
          v6 = (__int64 *)v11;
        }
        while ( v11 != this + 1 );
        if ( !v4 )
        {
          goto LABEL_7;
        }
      }
      LOBYTE((*this)[12].Header.WaitListHead.Blink) = 0;
      (*this)[62].Header.WaitListHead.Flink = (_LIST_ENTRY *)SharedUserData.TickCountQuad;
      KeSetEvent(*this + 61, 0, 0);
    }
LABEL_7:
    v7 = (_KEVENT **)this[1];
    v8 = (_KEVENT ***)(this + 1);
    if ( v7 == this + 1 )
    {
LABEL_8:
      *((_BYTE *)this + 24) = 1;
      return;
    }
    while ( 1 )
    {
      HwQueueStagingList::ProcessHwQueue((HwQueueStagingList *)this, (struct VIDSCH_HW_QUEUE *)(v7 - 22), 0LL);
      v9 = *v7;
      if ( (_KEVENT **)(*v7)->Header.WaitListHead.Flink != v7 )
      {
        break;
      }
      v10 = (_KEVENT ***)v7[1];
      if ( *v10 != v7 )
      {
        break;
      }
      *v10 = (_KEVENT **)v9;
      v9->Header.WaitListHead.Flink = (_LIST_ENTRY *)v10;
      *v7 = 0LL;
      v7[1] = 0LL;
      v7 = *v8;
      if ( *v8 == (_KEVENT **)v8 )
      {
        goto LABEL_8;
      }
    }
LABEL_18:
    __fastfail(3u);
  }
}
