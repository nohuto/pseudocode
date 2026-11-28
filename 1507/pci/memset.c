/*
 * XREFs of memset @ 0x1C0008400
 * Callers:
 *     PciType0_GetRequirements @ 0x1C0002AA0 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x1C0002E90 (PciType1_GetRequirements.c)
 *     PciReadDeviceConfig @ 0x1C0003360 (PciReadDeviceConfig.c)
 *     PciGetHPXParameters @ 0x1C0004AA8 (PciGetHPXParameters.c)
 *     PciGetHPPParameters @ 0x1C0004D00 (PciGetHPPParameters.c)
 *     PciReadSlotConfig @ 0x1C0004F70 (PciReadSlotConfig.c)
 *     PciCreateHotPlugAction @ 0x1C00061CC (PciCreateHotPlugAction.c)
 *     PciExternalReadDeviceConfig @ 0x1C0006470 (PciExternalReadDeviceConfig.c)
 *     RtlStringCchPrintfExW @ 0x1C0006830 (RtlStringCchPrintfExW.c)
 *     PciType0_GetResources @ 0x1C0006990 (PciType0_GetResources.c)
 *     PciType1_GetResources @ 0x1C0006C20 (PciType1_GetResources.c)
 *     PciProbeDeviceConfig @ 0x1C000F33C (PciProbeDeviceConfig.c)
 *     PciProbeConfigRegistersRaw @ 0x1C000F9F8 (PciProbeConfigRegistersRaw.c)
 *     ExpressRootPortReadConfigSpace @ 0x1C0013440 (ExpressRootPortReadConfigSpace.c)
 *     PciHandleHotPlugCommandFailure @ 0x1C0013E44 (PciHandleHotPlugCommandFailure.c)
 *     RtlStringExHandleFillBehindNullW @ 0x1C0014C70 (RtlStringExHandleFillBehindNullW.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x1C0014E50 (PciDeviceResetInterface_DeviceReset.c)
 *     RtlStringExHandleOtherFlagsW @ 0x1C0014F6C (RtlStringExHandleOtherFlagsW.c)
 *     ExpressDownstreamSwitchPortInterruptDpc @ 0x1C0015DA0 (ExpressDownstreamSwitchPortInterruptDpc.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x1C0016148 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressRootPortInitWheaErrorPacket @ 0x1C001667C (ExpressRootPortInitWheaErrorPacket.c)
 *     ExpressRootPortInterruptDpc @ 0x1C0016890 (ExpressRootPortInterruptDpc.c)
 *     PciLateRestoreAddNode @ 0x1C0016C1C (PciLateRestoreAddNode.c)
 *     PciType2_GetRequirements @ 0x1C0017F20 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x1C0018150 (PciType2_GetResources.c)
 *     PciWheaCreateErrorRecord @ 0x1C0018920 (PciWheaCreateErrorRecord.c)
 *     PciEvaluateDsmMethodForLtr @ 0x1C002B97C (PciEvaluateDsmMethodForLtr.c)
 *     PciEvaluateDsmMethodForObff @ 0x1C002B9F0 (PciEvaluateDsmMethodForObff.c)
 *     PciBridgeStart @ 0x1C002BAE4 (PciBridgeStart.c)
 *     PciBridgeProcessStartResources @ 0x1C002BBB0 (PciBridgeProcessStartResources.c)
 *     BusPowerRegisterPep @ 0x1C002BEA0 (BusPowerRegisterPep.c)
 *     PciInitializeMemoryOrderingLists @ 0x1C002C370 (PciInitializeMemoryOrderingLists.c)
 *     PciInitializeMemoryArbiter @ 0x1C002CF80 (PciInitializeMemoryArbiter.c)
 *     PciInitializeIoArbiter @ 0x1C002D148 (PciInitializeIoArbiter.c)
 *     PciInitializeBusNumberArbiter @ 0x1C002D2B8 (PciInitializeBusNumberArbiter.c)
 *     PciIsDsmFunctionSupported @ 0x1C002D760 (PciIsDsmFunctionSupported.c)
 *     PciProcessInterruptDescriptor @ 0x1C002DA88 (PciProcessInterruptDescriptor.c)
 *     PciProcessStartResources @ 0x1C002DC30 (PciProcessStartResources.c)
 *     PciBridgeInterface_Constructor @ 0x1C002E170 (PciBridgeInterface_Constructor.c)
 *     PciScanBusCompletion @ 0x1C002EF60 (PciScanBusCompletion.c)
 *     PciEvaluateDsmMethodForDelayOptimization @ 0x1C002F270 (PciEvaluateDsmMethodForDelayOptimization.c)
 *     PciDevice_DeviceEnumerated @ 0x1C002F7F0 (PciDevice_DeviceEnumerated.c)
 *     PciProcessNewDevice @ 0x1C0030680 (PciProcessNewDevice.c)
 *     PciBuildRequirementsList @ 0x1C0031510 (PciBuildRequirementsList.c)
 *     PciUpdateLegacyHardwareDescription @ 0x1C0032870 (PciUpdateLegacyHardwareDescription.c)
 *     ExpressProcessPortRegisters @ 0x1C00334A0 (ExpressProcessPortRegisters.c)
 *     PciBuildCurrentResourceList @ 0x1C0033B20 (PciBuildCurrentResourceList.c)
 *     PciScanBus @ 0x1C0033E10 (PciScanBus.c)
 *     ExpressProcessNewPort @ 0x1C00345D0 (ExpressProcessNewPort.c)
 *     PciAddDevice @ 0x1C0034A40 (PciAddDevice.c)
 *     ExpressProcessNewVirtualBridge @ 0x1C0035560 (ExpressProcessNewVirtualBridge.c)
 *     PciProcessNewBridgedBus @ 0x1C0035870 (PciProcessNewBridgedBus.c)
 *     ExpressBridgeConnectMessageInterrupt @ 0x1C00367BC (ExpressBridgeConnectMessageInterrupt.c)
 *     PciQueryRootBusInterface @ 0x1C0036D24 (PciQueryRootBusInterface.c)
 *     PciInitializeHotPlugEventMap @ 0x1C0037904 (PciInitializeHotPlugEventMap.c)
 *     PciCreateHotPlugController @ 0x1C0037998 (PciCreateHotPlugController.c)
 *     PciProcessNewRootBus @ 0x1C0037A88 (PciProcessNewRootBus.c)
 *     ExpressProcessNewRootComplex @ 0x1C0037CE4 (ExpressProcessNewRootComplex.c)
 *     PciGetNumaInformation @ 0x1C0037D8C (PciGetNumaInformation.c)
 *     ArbBootAllocation @ 0x1C00392D0 (ArbBootAllocation.c)
 *     ArbTestAllocation @ 0x1C0039BA0 (ArbTestAllocation.c)
 *     PciIommuBusInterface_Constructor @ 0x1C003B000 (PciIommuBusInterface_Constructor.c)
 *     SepSddlGetAclForString @ 0x1C003BE10 (SepSddlGetAclForString.c)
 *     SepSddlAddAceToAcl @ 0x1C003C114 (SepSddlAddAceToAcl.c)
 *     PciMemoryArbiter_CommitAllocation @ 0x1C003C600 (PciMemoryArbiter_CommitAllocation.c)
 *     PciCreateControlDevice @ 0x1C003CA98 (PciCreateControlDevice.c)
 *     ExpressLinkQuiescentInterface_Constructor @ 0x1C003CD20 (ExpressLinkQuiescentInterface_Constructor.c)
 *     ExpressRootPortInterface_Constructor @ 0x1C003CE00 (ExpressRootPortInterface_Constructor.c)
 *     PciGetSegmentForRootBus @ 0x1C003D000 (PciGetSegmentForRootBus.c)
 *     PciVirtualization_Constructor @ 0x1C003D8B0 (PciVirtualization_Constructor.c)
 *     PciRollbackMemoryOrderingLists @ 0x1C00455A8 (PciRollbackMemoryOrderingLists.c)
 *     PciAddChildRequirementsToBridgeRequirements @ 0x1C0046FA0 (PciAddChildRequirementsToBridgeRequirements.c)
 *     PciAllocateBridge @ 0x1C00473A4 (PciAllocateBridge.c)
 *     PciCleanupCtrlDevExt @ 0x1C0048000 (PciCleanupCtrlDevExt.c)
 *     PciSlotPresentInParentMethod @ 0x1C00482EC (PciSlotPresentInParentMethod.c)
 *     PciQuerySupportedResetTypes @ 0x1C0048EB0 (PciQuerySupportedResetTypes.c)
 *     ExpressProcessNewUpstreamSwitchPortBridge @ 0x1C00492CC (ExpressProcessNewUpstreamSwitchPortBridge.c)
 *     ExpressInitializeNewCompatibilityPort @ 0x1C004955C (ExpressInitializeNewCompatibilityPort.c)
 *     WppTraceCallback @ 0x1C004A1A0 (WppTraceCallback.c)
 *     PciCacheLegacyDeviceRouting @ 0x1C004A870 (PciCacheLegacyDeviceRouting.c)
 *     PciGetMessageDevicePolicy @ 0x1C004AD24 (PciGetMessageDevicePolicy.c)
 *     PciGetMessageRangeElements @ 0x1C004AFFC (PciGetMessageRangeElements.c)
 *     ExpressBridgeConnectInterrupt @ 0x1C004B640 (ExpressBridgeConnectInterrupt.c)
 *     PciPrepareInputParametersForDsmMethod @ 0x1C004C9E4 (PciPrepareInputParametersForDsmMethod.c)
 *     VmProxyAddPath @ 0x1C004CB9C (VmProxyAddPath.c)
 *     VmProxyGetDeviceLocationString @ 0x1C004CF88 (VmProxyGetDeviceLocationString.c)
 *     ArbQueryConflict @ 0x1C004E4F0 (ArbQueryConflict.c)
 *     ArbRetestAllocation @ 0x1C004E880 (ArbRetestAllocation.c)
 *     DriverEntry @ 0x1C004F070 (DriverEntry.c)
 *     PciGetAcpiTable @ 0x1C004F694 (PciGetAcpiTable.c)
 * Callees:
 *     <none>
 */

// local variable allocation has failed, the output may be wrong!
void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  size_t v4; // r9
  size_t i; // r8
  unsigned int v6; // ecx
  _QWORD *v7; // rcx
  size_t v8; // r10
  size_t j; // r8

  result = a1;
  if ( Size < 8 )
  {
mset20:
    for ( i = Size & 7; i; --i )
      *((char *)a1 + i - 1) = Val;
    return result;
  }
  *(_QWORD *)&Val = 0x101010101010101LL * (unsigned __int8)Val;
  if ( Size < 0x47 )
  {
    v4 = Size & 0x78;
    a1 = (char *)a1 + (Size & 0xFFFFFFFFFFFFFFF8uLL);
    do
    {
      *(_QWORD *)((char *)result + v4 - 8) = *(_QWORD *)&Val;
      v4 -= 8LL;
    }
    while ( v4 );
    goto mset20;
  }
  v6 = -(int)a1 & 7;
  if ( v6 )
  {
    Size -= v6;
    *(_QWORD *)result = *(_QWORD *)&Val;
  }
  v7 = (char *)result + v6;
  v8 = Size >> 6;
  if ( ((Size >> 3) & 7) != 0 )
    return (void *)((__int64 (__fastcall *)(_QWORD *, _QWORD))((char *)&loc_1C00084BD + 4 * (8 - ((Size >> 3) & 7)) + 2))(
                     &v7[((Size >> 3) & 7) - 8],
                     *(_QWORD *)&Val);
  do
  {
    *v7 = *(_QWORD *)&Val;
    v7[1] = *(_QWORD *)&Val;
    v7[2] = *(_QWORD *)&Val;
    v7[3] = *(_QWORD *)&Val;
    v7[4] = *(_QWORD *)&Val;
    v7[5] = *(_QWORD *)&Val;
    v7[6] = *(_QWORD *)&Val;
    v7[7] = *(_QWORD *)&Val;
    v7 += 8;
    --v8;
  }
  while ( v8 );
  for ( j = Size & 7; j; --j )
    *((_BYTE *)v7 + j - 1) = Val;
  return result;
}
