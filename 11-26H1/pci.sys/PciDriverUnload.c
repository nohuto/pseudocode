/*
 * XREFs of PciDriverUnload
 * Callers:
 *     <none>
 * Callees:
 *     ArbLibraryDeinitialize
 *     PciCedtCleanup
 *     PciCfgDestroyDeviceConfigSpaceCaptureOverride
 *     PciCleanupCfgAccessLogList
 *     PciDeinitConsoleLock
 *     PciDeregisterWithEM
 *     PciDiagUninitialize
 *     PciFreeNumaInformation
 *     PcipUninitializeIntelAzureLicenseStructures
 *     PciTdispHostFreeSymbolicLink
 *     PciTdispHostUnavailableCallback
 *     PciTraceLogUninitialize
 *     PciUninitializeFeatureStaging
 *     PciUnregisterBugcheckCallback
 *     PciUnregisterTdispHostTargetDeviceChangeNotification
 *     PciWheaUninit
 *     WppCleanupKm
 */

NTSTATUS __fastcall PciDriverUnload(PDRIVER_OBJECT DrvObj)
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
  if ( PciPowerCallbackRegistrationHandle )
  {
    ExUnregisterCallback(PciPowerCallbackRegistrationHandle);
  }
  if ( PowerCallbackObj )
  {
    ObfDereferenceObject(PowerCallbackObj);
  }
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
      ExFreePoolWithTag(v2, 'BicP');
      *(_QWORD *)&PciSegmentList = v3;
      v2 = v3;
    }
    while ( v3 );
  }
  RtlFreeRangeList(&PciIsaBitExclusionList);
  RtlFreeRangeList(&PciVgaAndIsaBitExclusionList);
  RtlFreeUnicodeString(&PciRegistryPath);
  if ( PciWatchdogTable )
  {
    ExFreePoolWithTag(PciWatchdogTable, 'BicP');
  }
  if ( PciDebugPorts )
  {
    ExFreePoolWithTag(PciDebugPorts, 'BicP');
  }
  if ( PciHackTable )
  {
    ExFreePoolWithTag(PciHackTable, 'BicP');
  }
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
  PciDriverProxyExtension = 0LL;
  WppCleanupKm(DrvObj);
  return PciUninitializeFeatureStaging();
}
