/*
 * XREFs of RIMLockExclusive
 * Callers:
 *     ??1RIMDropAndReAcquireSyncLock@@QEAA@XZ
 *     ?DeliverKeyboardInputToRim@@YAXPEAU_IVKeyboardInputPacket@@PEAURawInputManagerObject@@PEAURIMDEV@@@Z
 *     ?DeliverMouseInputToRIM@@YAXPEBU_IVMouseInputPacket@@PEAURawInputManagerObject@@PEAURIMDEV@@@Z
 *     ?ivHandleKeyboardInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleMouseInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandlePnpSyncPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandlePTPInertiaPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivHandleTouchInputPacket@CBaseInput@@AEAA?AW4IVHandlerResult@@PEAXPEAURawInputManagerObject@@@Z
 *     ?ivOnPacketReceived@CBaseInput@@KA_NPEBXKKPEAX1@Z
 *     ?RemoveRimDevice@VirtualTouchpadProcessor@@AEAAXPEAURawInputManagerDeviceObject@@@Z
 *     ?rimOnCheckPointerDeviceMonitors@@YAXPEAXPEAUtagMONITOR@@@Z
 *     ?RIMOnTTMDeviceAssignedToTerminal@@YAJ_KK@Z
 *     _lambda_015c32a42809731270cc377abf7a5008_::operator()
 *     _lambda_1d0c18b9171e14371d350eb13a08b15a_::_lambda_invoker_cdecl_
 *     _lambda_6a291fe8ddf81dea80b34780ec0a2dc2_::operator()
 *     _lambda_b7e3db9665fe3747bb06f72d64af67e6_::_lambda_invoker_cdecl_
 *     CleanupRimDevObjInUserModeCallback
 *     NtRIMSetDeadzoneRotation
 *     NtUserRemoveInjectionDevice
 *     NtUserSetFeatureReportResponse
 *     RawInputManagerObjectDelete
 *     rimAbIsPointInGlobalPenDeadzone
 *     rimAbIsPointInPenDeadzone
 *     RIMAddInjectionDeviceOfType
 *     RIMAddInputOfType
 *     RIMAddNonPnpDeviceOfType
 *     RIMAddNonPnpDeviceOfTypeUsingSuppliedFileHandle
 *     rimAddToObTrackList
 *     rimApcIoUnregisterPlugPlayNotificationExWorker
 *     RIMApplyPTPConfigRemedyWorker
 *     rimCheckForExplicitRimConflictInProcess
 *     rimCheckForRegistrationConflicts
 *     RIMCreateDev
 *     rimCreateDev
 *     rimDereferenceDev
 *     rimDestroyDeadzone
 *     RIMDeviceClassNotifyAsyncWorkItem
 *     RIMDeviceIoControl
 *     rimDeviceResetApc
 *     RIMDirectPnpRemoveDevicesOfType
 *     RIMDirectStartDeviceClassNotifications
 *     RIMDirectStartStopDeviceRead
 *     RIMDirectStopDeviceClassNotifications
 *     rimDoHandleAnyPnpRemovePendingDevicesWorkItem
 *     rimDoRimDevChangeAsyncWorkItem
 *     rimDoSetInputModeWorkItem
 *     RIMEnableMonitorMappingForDevice
 *     rimFindReferencedRimObj
 *     RIMFindSiblingPointerDeviceForMouse
 *     RIMFindTouchDigitizerWithSize
 *     RIMFreeInputBuffer
 *     rimFreeSpecificDevFinal
 *     RIMFreeSpecificDevOnCreateFailure
 *     RIMGetDevicePreparsedData
 *     RIMGetDeviceProperties
 *     RIMGetDownContactCount
 *     RIMGetLastInvertedPenTime
 *     RIMGetPhysicalDeviceRect
 *     RIMGetSourceProcessId
 *     rimHandleAnyPnpRemovePendingDevices
 *     rimHandlePnpWaitersOnOwnedDevices
 *     RIMIDE_InjectGenericHidInput
 *     RIMIDEAdoptOrphanedRimDevs
 *     RIMIDEInjectDeviceInput
 *     RIMIDEInjectKeyboardInput
 *     RIMIDEInjectMouseInput
 *     RIMIDEProcessRemoveInjectionDevices
 *     RIMIDERemoveInjectionDevice
 *     RIMInitializeDeadzone
 *     RIMInjectInput
 *     rimInputApc
 *     RIMIsPrimaryPointerDeviceDown
 *     rimObsAddInputObserver
 *     rimObsCheckForRegistrationConflicts
 *     rimObsDeliverInputToObserver
 *     rimObsObserveNextInput
 *     rimObsUpdateInputObserverRegistration
 *     RIMOnAsyncWorkItemNotification
 *     RIMOnDisplayStateChange
 *     rimOnPnpArrived
 *     RIMOnPnpNotification
 *     rimOnPnpRemoveCompleteInUserCrit
 *     RIMOnProcessDestroy
 *     RIMOnTimerNotification
 *     RIMQueueAndSignalAsyncWorkItem
 *     RIMRefreshDeviceAttributes
 *     RIMRegisterForInputWithCallbacks
 *     rimRemoveFromObTrackList
 *     RIMRemoveInjectionDevice
 *     RIMRemoveMouseOrKeyboardInjectionDevice
 *     RIMResetPointerDevices
 *     rimScheduleUserModeRimPnpRegistration
 *     RIMSetPointerDeviceInputSpace
 *     RIMSyncWalkRimObjList
 *     RIMUnregisterCurrentProcessForInput
 *     RIMUnregisterForInput
 *     RIMWatchDog
 *     RIMWatchDogTimerInit
 * Callees:
 *     <none>
 */

struct _KTHREAD *__fastcall RIMLockExclusive(PULONG_PTR PushLock)
{
  struct _KTHREAD *result; // rax

  KeEnterCriticalRegion();
  ExAcquirePushLockExclusiveEx(PushLock, 0);
  result = KeGetCurrentThread();
  PushLock[1] = (unsigned __int64)result;
  return result;
}
