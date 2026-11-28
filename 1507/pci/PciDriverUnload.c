/*
 * XREFs of PciDriverUnload @ 0x1C0049F60
 * Callers:
 *     <none>
 * Callees:
 *     PciDeinitConsoleLock @ 0x1C000FF38 (PciDeinitConsoleLock.c)
 *     ArbLibraryDeinitialize @ 0x1C0018B9C (ArbLibraryDeinitialize.c)
 *     PciDeregisterWithEM @ 0x1C0049CE8 (PciDeregisterWithEM.c)
 *     PciFreeNumaInformation @ 0x1C004A0AC (PciFreeNumaInformation.c)
 *     PciTraceLogUninitialize @ 0x1C004C314 (PciTraceLogUninitialize.c)
 */

__int64 __fastcall PciDriverUnload(__int64 a1)
{
  void **v2; // rax
  void *v3; // rbx
  void (__fastcall *v4)(__int64, _QWORD); // rax
  void (__fastcall *v5)(__int64, _QWORD); // rax

  PciDeinitConsoleLock();
  if ( *(_QWORD *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels )
    ExUnregisterCallback(*(PVOID *)&WPP_MAIN_CB.Queue.Wcb.NumberOfChannels);
  if ( WPP_MAIN_CB.Queue.ListEntry.Blink )
    ObfDereferenceObject(WPP_MAIN_CB.Queue.ListEntry.Blink);
  if ( PciVerifierRegistered )
  {
    IoUnregisterPlugPlayNotification(PciVerifierNotificationHandle);
    PciVerifierRegistered = 0;
  }
  v2 = (void **)PciSegmentList;
  if ( PciSegmentList )
  {
    do
    {
      v3 = *v2;
      ExFreePoolWithTag(v2, 0x42696350u);
      PciSegmentList = v3;
      v2 = (void **)v3;
    }
    while ( v3 );
  }
  RtlFreeRangeList(&PciIsaBitExclusionList);
  RtlFreeRangeList(&PciVgaAndIsaBitExclusionList);
  RtlFreeUnicodeString(&PciRegistryPath);
  if ( WPP_MAIN_CB.Queue.Wcb.DeviceContext )
    ExFreePoolWithTag(WPP_MAIN_CB.Queue.Wcb.DeviceContext, 0x42696350u);
  if ( *(_QWORD *)&WPP_MAIN_CB.DeviceQueue.Type )
    ExFreePoolWithTag(*(PVOID *)&WPP_MAIN_CB.DeviceQueue.Type, 0x42696350u);
  if ( WPP_MAIN_CB.Dpc.DeferredRoutine )
    ExFreePoolWithTag(WPP_MAIN_CB.Dpc.DeferredRoutine, 0x42696350u);
  PciDeregisterWithEM();
  PciFreeNumaInformation();
  v4 = (void (__fastcall *)(__int64, _QWORD))PcipSavedAssignSlotResources;
  PcipSavedAssignSlotResources = 0LL;
  HalPrivateDispatchTable[8] = v4;
  v5 = (void (__fastcall *)(__int64, _QWORD))PcipSavedTranslateBusAddress;
  PcipSavedTranslateBusAddress = 0LL;
  HalPrivateDispatchTable[7] = v5;
  ArbLibraryDeinitialize();
  EtwUnregister((REGHANDLE)WPP_MAIN_CB.Dpc.DpcData);
  PciTraceLogUninitialize();
  return WppCleanupKm(a1);
}
