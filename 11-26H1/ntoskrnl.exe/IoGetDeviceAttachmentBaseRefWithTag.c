/*
 * XREFs of IoGetDeviceAttachmentBaseRefWithTag
 * Callers:
 *     FsRtlAcquireFileForModWriteEx
 *     FsRtlReleaseFileForModWrite
 *     HalpIommuGetDeviceId
 *     IopMarkBootPartition
 *     IopQueryInterfaceRecurseUp
 *     PiControlGetDeviceStack
 *     PiPagePathSetState
 *     PnpHandleEnumerateHandlesAgainstPdoStack
 *     PopAllocateIrp
 *     PopAssociateThermalRequest
 *     PopCheckAndHandleThermalConditions
 *     PopCheckThermalPolicy
 *     PopDiagTraceActiveCooling
 *     PopDiagTraceCoolingExtension
 *     PopDiagTraceDeviceIdleCheck
 *     PopDiagTracePassiveCooling
 *     PopDiagTracePowerLimitExtension
 *     PopDiagTracePowerLimitRequest
 *     PopDiagTraceThermalCoolingMode
 *     PopDiagTraceThermalRequest
 *     PopDiagTraceThermalStateChange
 *     PopDiagTraceThermalZoneEnumeration
 *     PopDiagTraceThermalZoneRundown
 *     PopDiagTraceThermalZoneThrottleDurationPerfTrack
 *     PopDiagTraceThermalZoneThrottlePerfTrack
 *     PopDiagTraceZoneCriticalTripPointExceeded
 *     PopDiagTraceZoneS4TripPointExceeded
 *     PopDirectedDripsNotifyTransitionFailed
 *     PopFxRegisterDevice
 *     PopNotifyDevice
 *     PopSqmThermalCriticalEvent
 *     PopTracePowerLimitHistogram
 *     PopTraceThermalRequestActiveActivity
 *     PopTraceThermalRequestPassiveHistogram
 *     PopTraceThermalZoneActiveActivity
 *     PopTraceThermalZonePassiveHistogram
 *     PopTraceZoneCr3Mitigated
 *     PopTraceZoneCr3Tripped
 *     PoSetSystemWakeDevice
 *     PoStoreRequester
 *     PoThermalCounterSetCallback
 * Callees:
 *     KeAcquireQueuedSpinLock
 *     KeReleaseQueuedSpinLock
 *     ObfReferenceObjectWithTag
 */

_QWORD *__fastcall IoGetDeviceAttachmentBaseRefWithTag(_QWORD *Object, ULONG Tag)
{
  KIRQL v4; // si
  __int64 v5; // rcx

  v4 = KeAcquireQueuedSpinLock(0xAuLL);
  while ( 1 )
  {
    v5 = Object[39];
    if ( !*(_QWORD *)(v5 + 48) )
    {
      break;
    }
    Object = *(_QWORD **)(v5 + 48);
  }
  ObfReferenceObjectWithTag(Object, Tag);
  KeReleaseQueuedSpinLock(0xAuLL, v4);
  return Object;
}
