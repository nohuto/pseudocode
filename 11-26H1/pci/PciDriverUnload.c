/*
 * XREFs of PciDriverUnload @ 0x140083530
 * Callers:
 *     <none>
 * Callees:
 *     PciCleanupCfgAccessLogList @ 0x140029C2C (PciCleanupCfgAccessLogList.c)
 *     PciDeinitConsoleLock @ 0x140029FC0 (PciDeinitConsoleLock.c)
 *     PciUnregisterBugcheckCallback @ 0x140030950 (PciUnregisterBugcheckCallback.c)
 *     PciUninitializeFeatureStaging @ 0x14003C764 (PciUninitializeFeatureStaging.c)
 *     PciWheaUninit @ 0x14003DAB8 (PciWheaUninit.c)
 *     ArbLibraryDeinitialize @ 0x14003DCEC (ArbLibraryDeinitialize.c)
 *     PciFreeNumaInformation @ 0x14006F854 (PciFreeNumaInformation.c)
 *     PcipUninitializeIntelAzureLicenseStructures @ 0x140070180 (PcipUninitializeIntelAzureLicenseStructures.c)
 *     PciCfgDestroyDeviceConfigSpaceCaptureOverride @ 0x14007626C (PciCfgDestroyDeviceConfigSpaceCaptureOverride.c)
 *     PciCedtCleanup @ 0x1400778B8 (PciCedtCleanup.c)
 *     PciDiagUninitialize @ 0x140079F98 (PciDiagUninitialize.c)
 *     PciDeregisterWithEM @ 0x140082CDC (PciDeregisterWithEM.c)
 *     WppCleanupKm @ 0x14008384C (WppCleanupKm.c)
 *     PciTdispHostFreeSymbolicLink @ 0x14008A020 (PciTdispHostFreeSymbolicLink.c)
 *     PciTdispHostUnavailableCallback @ 0x14008A0A0 (PciTdispHostUnavailableCallback.c)
 *     PciUnregisterTdispHostTargetDeviceChangeNotification @ 0x14008A130 (PciUnregisterTdispHostTargetDeviceChangeNotification.c)
 *     PciTraceLogUninitialize @ 0x14008A3E4 (PciTraceLogUninitialize.c)
 */

NTSTATUS __fastcall PciDriverUnload(__int64 a1)
{
  _QWORD *v2; // rax
  _QWORD *v3; // rbx
  void (__fastcall *v4)(_QWORD, _QWORD, _QWORD); // rax

  if ( PciKsrCallbackObject )
  {
    IoUnregisterPlugPlayNotificationEx(PciKsrCallbackObject);
    PciKsrCallbackObject = 0LL;
  }
  PciUnregisterTdispHostTargetDeviceChangeNotification();
  if ( PciTdispHostInterfaceChangeCallbackHandle )
  {
    IoUnregisterPlugPlayNotificationEx(PciTdispHostInterfaceChangeCallbackHandle);
    PciTdispHostInterfaceChangeCallbackHandle = 0LL;
  }
  PciTdispHostUnavailableCallback();
  PciTdispHostFreeSymbolicLink();
  ExDeleteResourceLite(&PciTdispHostInterfaceLock);
  PciDeinitConsoleLock();
  if ( WPP_MAIN_CB.Queue.Wcb.DeviceRoutine )
    ExUnregisterCallback(WPP_MAIN_CB.Queue.Wcb.DeviceRoutine);
  if ( *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels )
    ObfDereferenceObject(*(PVOID *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  if ( PciVerifierRegistered )
  {
    IoUnregisterPlugPlayNotification(PciVerifierNotificationHandle);
    PciVerifierRegistered = 0;
  }
  v2 = *(_QWORD **)&PciSegmentList;
  if ( *(_QWORD *)&PciSegmentList )
  {
    do
    {
      v3 = (_QWORD *)*v2;
      ExFreePoolWithTag(v2, 0x42696350u);
      *(_QWORD *)&PciSegmentList = v3;
      v2 = v3;
    }
    while ( v3 );
  }
  RtlFreeRangeList(&PciIsaBitExclusionList);
  RtlFreeRangeList(&PciVgaAndIsaBitExclusionList);
  RtlFreeUnicodeString(&PciRegistryPath);
  if ( WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc )
    ExFreePoolWithTag(WPP_MAIN_CB.Queue.Wcb.BufferChainingDpc, 0x42696350u);
  if ( WPP_MAIN_CB.Dpc.DeferredRoutine )
    ExFreePoolWithTag(WPP_MAIN_CB.Dpc.DeferredRoutine, 0x42696350u);
  if ( WPP_MAIN_CB.DeviceObjectExtension )
    ExFreePoolWithTag(WPP_MAIN_CB.DeviceObjectExtension, 0x42696350u);
  PciDeregisterWithEM();
  PciFreeNumaInformation();
  PcipUninitializeIntelAzureLicenseStructures();
  v4 = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))PcipSavedAssignSlotResources;
  PcipSavedAssignSlotResources = 0LL;
  HalPrivateDispatchTable[8] = v4;
  HalPrivateDispatchTable[7] = (void (__fastcall *)(_QWORD, _QWORD, _QWORD))PcipSavedTranslateBusAddress;
  PcipSavedTranslateBusAddress = 0LL;
  HalPrivateDispatchTable[162] = 0LL;
  ArbLibraryDeinitialize();
  PciDiagUninitialize();
  PciTraceLogUninitialize();
  PciWheaUninit();
  PciCedtCleanup();
  PciCfgDestroyDeviceConfigSpaceCaptureOverride();
  PciUnregisterBugcheckCallback();
  PciCleanupCfgAccessLogList();
  *(_QWORD *)&WPP_MAIN_CB.SectorSize = 0LL;
  WppCleanupKm(a1);
  return PciUninitializeFeatureStaging();
}
