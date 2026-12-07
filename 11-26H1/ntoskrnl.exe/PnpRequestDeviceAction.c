/*
 * XREFs of PnpRequestDeviceAction
 * Callers:
 *     IoInvalidateDeviceRelations
 *     IoInvalidateDeviceState
 *     IopInitializeBootDrivers
 *     IopInitializePlugPlayServices
 *     IopInitializeSystemDrivers
 *     IopProcessInvalidateBusRelationsRequest
 *     IopReleaseDeviceResources
 *     IopReleaseFilteredBootResources
 *     IopResourceRequirementsChanged
 *     IoReportRootDevice
 *     IoRequestDeviceRemovalForReset
 *     PiCMDeviceAction
 *     PiControlGetSetDeviceStatus
 *     PiDevCfgProcessDeviceCallback
 *     PiInvalidateSpeculativeRelations
 *     PipAttemptDependentStart
 *     PipDmgRequestRestartOnBlockedDevice
 *     PipDmgRequestUpdateConsoleLockState
 *     PipInitializeCoreDriversByGroup
 *     PipKsrDeferredHardwareInit
 *     PiQueueDeviceRequest
 *     PiResetProblemDevicesWorker
 *     PnpBootPhaseComplete
 *     PnpCheckForWaitingReportedDevice
 *     PnpDriverObjectDereferenceComplete
 *     PnpInitializeProcessor
 *     PnpInvalidateRelationsInList
 *     PnpProcessQueryRemoveAndEject
 *     PnpWaitForQuiescentDeviceActionQueue
 *     PpDevCfgProcessDevices
 *     PpSystemHiveLimitCallback
 * Callees:
 *     __security_check_cookie
 *     ExAllocatePool2
 *     ExQueueWorkItem
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     KeResetEvent
 *     ObfReferenceObjectWithTag
 *     PiPdcDeactivate
 *     PnpDeviceActionWorker
 *     PnpIsSafeToExamineUserModeTeb
 *     PnpLogActionQueueEvent
 *     PopDirectedDripsSetDisengageReason
 *     RtlCopyFromUser
 */

__int64 __fastcall PnpRequestDeviceAction(
        PVOID Object,
        int a2,
        char a3,
        __int64 *a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  __int64 *v7; // rdi
  __int64 *v11; // r14
  _QWORD *Pool2; // rdi
  char v13; // al
  struct _LIST_ENTRY *Flink; // rcx
  __int64 v15; // rcx
  __int64 v16; // rsi
  KIRQL v17; // r12
  KIRQL v19; // al
  KIRQL v20; // r12
  _QWORD *v21; // rax
  unsigned int v22; // esi
  _QWORD *v26; // [rsp+30h] [rbp-88h]
  __int128 Destination; // [rsp+70h] [rbp-48h] BYREF

  v7 = a4;
  v11 = a4;
  Destination = NullGuid;
  if ( PnpShutdownEvent.Header.SignalState )
  {
    v26 = 0LL;
    v22 = -1073741431;
    goto LABEL_29;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x68uLL, '2pnP');
  v26 = Pool2;
  if ( !Pool2 )
  {
    v22 = -1073741670;
    v7 = v11;
    goto LABEL_29;
  }
  if ( !Object )
  {
    Object = (PVOID)*((_QWORD *)IopRootDeviceNode + 4);
  }
  ObfReferenceObjectWithTag(Object, 'tlfD');
  Pool2[2] = Object;
  *((_DWORD *)Pool2 + 6) = a2;
  *((_BYTE *)Pool2 + 28) = a3;
  if ( v11 )
  {
    *((_OWORD *)Pool2 + 2) = *(_OWORD *)v11;
  }
  Pool2[6] = a5;
  Pool2[7] = a6;
  *((_DWORD *)Pool2 + 20) = 1;
  *((_BYTE *)Pool2 + 84) = 0;
  *((_BYTE *)Pool2 + 96) = 0;
  Pool2[11] = 0LL;
  if ( !a2 )
  {
    goto LABEL_44;
  }
  if ( a2 != 6 && a2 != 9 && a2 != 10 && a2 != 14 )
  {
    if ( (unsigned int)(a2 - 17) >= 2 )
    {
      v13 = 1;
LABEL_14:
      if ( v13 && (KeGetPcr()->Prcb.DpcRequestSummary & 0x10001) == 0 )
      {
        Flink = KeGetCurrentThread()[1].WaitBlock[1].WaitListEntry.Flink;
        if ( Flink )
        {
          Destination = (__int128)*Flink;
        }
        else if ( PnpIsSafeToExamineUserModeTeb()
               && KeGetPcr()->NtTib.$CA37915D5C870FB789FDB4E1DFAF4AA9::$0C350721555332B8E5F23F027599D251::Self )
        {
          RtlCopyFromUser(
            &Destination,
            &KeGetPcr()->NtTib.$CA37915D5C870FB789FDB4E1DFAF4AA9::$0C350721555332B8E5F23F027599D251::Self[105].SubSystemTib,
            0x10uLL);
        }
      }
      goto LABEL_18;
    }
LABEL_44:
    v13 = 0;
    goto LABEL_14;
  }
LABEL_18:
  *((_OWORD *)Pool2 + 4) = Destination;
  if ( Object )
  {
    v15 = *(_QWORD *)(*((_QWORD *)Object + 39) + 40LL);
  }
  else
  {
    v15 = 0LL;
  }
  PnpLogActionQueueEvent(v15, a2, 0LL, 0);
  v16 = *((unsigned int *)Pool2 + 6);
  v17 = KeAcquireSpinLockRaiseToDpc(&qword_140F14140);
  if ( !dword_140F14148++ )
  {
    PopDirectedDripsSetDisengageReason(4);
  }
  KeReleaseSpinLock(&qword_140F14140, v17);
  v19 = KeAcquireSpinLockRaiseToDpc(&qword_140F0BD90);
  ++dword_140F0BD98;
  ++*((_DWORD *)&PopDirectedDripsDiagSessionContext + v16 + 16);
  if ( byte_140F0BE18 )
  {
    ++*((_DWORD *)&PopDirectedDripsDiagSessionContext + v16 + 114);
    if ( dword_140F0BD98 == 1 )
    {
      qword_140F0BE28 = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
    }
  }
  KeReleaseSpinLock(&qword_140F0BD90, v19);
  v20 = KeAcquireSpinLockRaiseToDpc(&PnpSpinLock);
  v21 = (_QWORD *)qword_140F83F98;
  if ( *(__int64 **)qword_140F83F98 != &PnpEnumerationRequestList )
  {
    __fastfail(3u);
  }
  v22 = 0;
  *Pool2 = &PnpEnumerationRequestList;
  Pool2[1] = v21;
  *v21 = Pool2;
  qword_140F83F98 = (__int64)Pool2;
  if ( a2 != 29 )
  {
    _InterlockedAdd(&PnpActionRequestCount, 1u);
  }
  if ( a7 )
  {
    ++*((_DWORD *)Pool2 + 20);
    *a7 = Pool2;
  }
  if ( a2 == 7 || a2 == 10 )
  {
    PnpEnumerationInProgress = 1;
    KeResetEvent(&PnpEnumerationLock);
    KeReleaseSpinLock(&PnpSpinLock, v20);
    PnpDeviceActionWorker(0LL);
  }
  else if ( PnpEnumerationInProgress || !PnPBootDriversLoaded )
  {
    KeReleaseSpinLock(&PnpSpinLock, v20);
  }
  else
  {
    PnpEnumerationInProgress = 1;
    KeResetEvent(&PnpEnumerationLock);
    KeReleaseSpinLock(&PnpSpinLock, v20);
    PnpDeviceEnumerationWorkItem.WorkerRoutine = (void (__fastcall *)(void *))PnpDeviceActionWorker;
    PnpDeviceEnumerationWorkItem.Parameter = 0LL;
    PnpDeviceEnumerationWorkItem.List.Flink = 0LL;
    ExQueueWorkItem(&PnpDeviceEnumerationWorkItem, DelayedWorkQueue);
  }
  v11 = a4;
  v7 = a4;
LABEL_29:
  if ( !v26 && v11 )
  {
    PiPdcDeactivate(*v7);
    *v7 = 0LL;
  }
  return v22;
}
