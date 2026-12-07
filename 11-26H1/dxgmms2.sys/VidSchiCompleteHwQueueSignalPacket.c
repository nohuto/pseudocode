/*
 * XREFs of ?VidSchiCompleteHwQueueSignalPacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@_N@Z
 * Callers:
 *     ?VidSchiReleasePacketToGpu@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAPEAUVIDSCH_HW_QUEUE@@PEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?VidSchiRundownHardwarePacket@@YAXPEAVHwQueueStagingList@@PEAU_VIDSCH_QUEUE_PACKET@@PEAUVIDSCH_HW_QUEUE@@@Z
 *     ?VidSchiTryCompleteHwQueuePacket@@YAXPEAVHwQueueStagingList@@PEAUVIDSCH_HW_QUEUE@@PEB_KPEAU_VIDSCH_QUEUE_PACKET@@PEA_N@Z
 * Callees:
 *     ?VidSchiFreeCompletedHwQueuePacket@@YAXPEAU_VIDSCH_QUEUE_PACKET@@@Z
 *     McTemplateK0qpqdqPR4XR4p_EtwWriteTransfer
 *     VidSchiCompleteSignalSyncObject
 *     VidSchiReleaseSyncObjectReference
 *     VidSchUnwaitFlipQueue
 *     VmBusSendSignalGuestEvent
 */

void __fastcall VidSchiCompleteHwQueueSignalPacket(struct HwQueueStagingList *a1, struct _VIDSCH_QUEUE_PACKET *a2)
{
  __int64 v2; // r9
  __int64 v4; // rdx
  unsigned int v5; // edi
  __int64 v7; // r14
  __int64 v8; // r8
  _DWORD *v9; // rsi
  int v10; // eax
  unsigned int i; // ebp
  __int64 v12; // rcx
  __int64 v13; // rdx
  __int64 v14; // rcx

  v2 = *((_QWORD *)a2 + 12);
  v4 = *((_QWORD *)a2 + 100);
  v5 = 0;
  v7 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v2 + 40) + 8LL) + 40LL);
  if ( v4 )
  {
    *(_QWORD *)(v4 + 808) = *((_QWORD *)a2 + 101);
  }
  else if ( !*((_QWORD *)a2 + 101) )
  {
    if ( (byte_14008C2C4 & 4) != 0 )
    {
      v8 = *((unsigned int *)a2 + 70);
      if ( (v8 & 0x10) != 0 )
      {
        v13 = *((_QWORD *)a2 + 11);
        if ( v13 )
        {
          v14 = *(_QWORD *)(v13 + 56);
          if ( !v14 || (*(_DWORD *)(v13 + 112) & 0x40) != 0 )
          {
            v14 = *((_QWORD *)a2 + 11);
          }
        }
        else
        {
          v14 = *(_QWORD *)(v2 + 48);
          if ( !v14 )
          {
            v14 = v2;
          }
        }
        McTemplateK0qpqdqPR4XR4p_EtwWriteTransfer(
          v14,
          v13,
          v8,
          1,
          v14,
          *((_DWORD *)a2 + 28),
          v8,
          *((_DWORD *)a2 + 71),
          (__int64)a2 + 288,
          (__int64)a2 + 544,
          (char)a2);
      }
    }
    v9 = (_DWORD *)((char *)a2 + 280);
    v10 = *((_DWORD *)a2 + 70);
    if ( (v10 & 2) != 0 )
    {
      if ( (v10 & 8) != 0 )
      {
        VmBusSendSignalGuestEvent();
      }
      else
      {
        KeSetEvent(*((PRKEVENT *)a2 + 68), 0, 0);
        ObfDereferenceObject(*((PVOID *)a2 + 68));
      }
      *((_QWORD *)a2 + 68) = 0LL;
    }
    else
    {
      for ( i = 0; i < *((_DWORD *)a2 + 71); ++i )
      {
        VidSchiCompleteSignalSyncObject(
          a1,
          *((struct _VIDSCH_SYNC_OBJECT **)a2 + i + 36),
          (*v9 & 4) != 0,
          (__int64 *)a2 + i + 68,
          1);
      }
      if ( *(_DWORD *)(v7 + 868) )
      {
        VidSchUnwaitFlipQueue(a1, v7);
      }
    }
    goto LABEL_10;
  }
  v12 = *((_QWORD *)a2 + 101);
  if ( v12 )
  {
    *(_QWORD *)(v12 + 800) = *((_QWORD *)a2 + 100);
  }
  *((_QWORD *)a2 + 100) = 0LL;
  v9 = (_DWORD *)((char *)a2 + 280);
  *((_QWORD *)a2 + 101) = 0LL;
LABEL_10:
  *((_DWORD *)a2 + 20) |= 4u;
  if ( (*v9 & 2) == 0 && *((_DWORD *)a2 + 71) )
  {
    do
    {
      VidSchiReleaseSyncObjectReference(*((char **)a2 + v5++ + 36));
    }
    while ( v5 < *((_DWORD *)a2 + 71) );
  }
  VidSchiFreeCompletedHwQueuePacket(a2);
}
