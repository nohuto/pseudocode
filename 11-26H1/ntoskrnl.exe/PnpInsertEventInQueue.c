/*
 * XREFs of PnpInsertEventInQueue
 * Callers:
 *     PnpInsertNoopEvent
 *     PnpQueueQueryAndRemoveEvent
 *     PnpRequestDeviceRemoval
 *     PnpSetBlockedDriverEvent
 *     PnpSetCustomTargetEvent
 *     PnpSetDeviceClassChange
 *     PnpSetDeviceInstancePropertyChangeEventFromDeviceInstance
 *     PnpSetDeviceInstanceRemovalEvent
 *     PnpSetDeviceInstanceStartedEventFromDeviceInstance
 *     PnpSetDeviceRemovalSafe
 *     PnpSetHwProfileChangeEvent
 *     PnpSetInvalidIDEvent
 *     PnpSetPlugPlayEvent
 *     PnpSetPowerVetoEvent
 *     PnpSetTargetDeviceRemove
 *     PnpSynchronizeDeviceEventQueue
 * Callees:
 *     __security_check_cookie
 *     ExAcquireFastMutex
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     IoGetActivityIdThread
 *     KeReleaseGuardedMutex
 *     KeResetEvent
 *     McTemplateK0zjqdtd_EtwWriteTransfer
 *     PnpIsSafeToExamineUserModeTeb
 *     RtlCopyFromUser
 */

__int64 __fastcall PnpInsertEventInQueue(__int64 a1)
{
  LPCGUID ActivityIdThread; // rax
  __int64 v4; // r8
  unsigned int v5; // esi
  _WORK_QUEUE_ITEM *Pool2; // rdi
  __int64 v7; // rax
  _QWORD *v8; // rcx
  _QWORD *v9; // rdx
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // r9
  __int128 Destination; // [rsp+60h] [rbp-48h] BYREF

  Destination = NullGuid;
  ActivityIdThread = IoGetActivityIdThread();
  if ( ActivityIdThread )
  {
    Destination = (__int128)*ActivityIdThread;
  }
  else if ( PnpIsSafeToExamineUserModeTeb()
         && KeGetPcr()->NtTib.$CA37915D5C870FB789FDB4E1DFAF4AA9::$0C350721555332B8E5F23F027599D251::Self )
  {
    RtlCopyFromUser(
      &Destination,
      &KeGetPcr()->NtTib.$CA37915D5C870FB789FDB4E1DFAF4AA9::$0C350721555332B8E5F23F027599D251::Self[105].SubSystemTib,
      0x10uLL);
  }
  v5 = 0;
  Pool2 = 0LL;
  *(_OWORD *)(a1 + 88) = Destination;
  if ( (byte_140EF466B & 0x10) != 0 )
  {
    v9 = (_QWORD *)(a1 + 120);
    v10 = *(_QWORD *)(a1 + 120) - *(_QWORD *)&GUID_DEVICE_QUERY_AND_REMOVE.Data1;
    if ( !v10 )
    {
      v10 = *(_QWORD *)(a1 + 128) - *(_QWORD *)GUID_DEVICE_QUERY_AND_REMOVE.Data4;
    }
    if ( !v10 )
    {
      goto LABEL_20;
    }
    v11 = *v9 - *(_QWORD *)&GUID_DEVICE_EJECT.Data1;
    if ( *v9 == *(_QWORD *)&GUID_DEVICE_EJECT.Data1 )
    {
      v11 = *(_QWORD *)(a1 + 128) - *(_QWORD *)GUID_DEVICE_EJECT.Data4;
    }
    if ( !v11 )
    {
LABEL_20:
      v12 = *(_QWORD *)(a1 + 160);
      if ( v12 )
      {
        v13 = *(_QWORD *)(*(_QWORD *)(v12 + 312) + 40LL);
      }
      else
      {
        v13 = 0LL;
      }
      McTemplateK0zjqdtd_EtwWriteTransfer(
        *(_QWORD *)(a1 + 24) != 0LL,
        (__int64)v9,
        v4,
        *(const wchar_t **)(v13 + 48),
        a1 + 120,
        *(_DWORD *)(a1 + 16),
        *(_DWORD *)(a1 + 20),
        *(_QWORD *)(a1 + 24) != 0LL,
        *(_DWORD *)(a1 + 152));
    }
  }
  ExAcquireFastMutex((PKGUARDED_MUTEX)(PnpDeviceEventList + 64));
  ExAcquireFastMutex(&PnpNotificationInProgressLock);
  if ( !BYTE3(NlsMbOemCodePageTag) )
  {
    Pool2 = (_WORK_QUEUE_ITEM *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, 'LpnP');
    if ( Pool2 )
    {
      BYTE3(NlsMbOemCodePageTag) = 1;
      KeResetEvent(&PnpEventQueueEmpty);
    }
    else
    {
      v5 = -1073741670;
    }
  }
  v7 = PnpDeviceEventList + 120;
  v8 = *(_QWORD **)(PnpDeviceEventList + 128);
  if ( *v8 != PnpDeviceEventList + 120 )
  {
    __fastfail(3u);
  }
  *(_QWORD *)a1 = v7;
  *(_QWORD *)(a1 + 8) = v8;
  *v8 = a1;
  *(_QWORD *)(v7 + 8) = a1;
  KeReleaseGuardedMutex(&PnpNotificationInProgressLock);
  KeReleaseGuardedMutex((PKGUARDED_MUTEX)(PnpDeviceEventList + 64));
  if ( Pool2 )
  {
    Pool2->WorkerRoutine = (void (__fastcall *)(void *))PnpDeviceEventWorker;
    Pool2->Parameter = Pool2;
    Pool2->List.Flink = 0LL;
    ExQueueWorkItem(Pool2, DelayedWorkQueue);
  }
  return v5;
}
