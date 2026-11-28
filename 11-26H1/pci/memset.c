/*
 * XREFs of memset @ 0x14003E580
 * Callers:
 *     PciReadDeviceSpace @ 0x140001040 (PciReadDeviceSpace.c)
 *     PciBusInterface_GetBusData @ 0x140001DE0 (PciBusInterface_GetBusData.c)
 *     PciProbeConfigRegistersRaw @ 0x140002658 (PciProbeConfigRegistersRaw.c)
 *     PciReadDeviceConfig @ 0x140006120 (PciReadDeviceConfig.c)
 *     ExpressRootPortBuildPmeRequestors @ 0x140009738 (ExpressRootPortBuildPmeRequestors.c)
 *     PciRpRcecPreProcessAerInterrupt @ 0x14000D0D8 (PciRpRcecPreProcessAerInterrupt.c)
 *     PciReadSlotConfig @ 0x14000DA20 (PciReadSlotConfig.c)
 *     ExpressRootPortAerInterruptRoutine @ 0x14000DE38 (ExpressRootPortAerInterruptRoutine.c)
 *     ExpressBridgeDisablePcInterrupt @ 0x14000E5BC (ExpressBridgeDisablePcInterrupt.c)
 *     PciCollectAerErrorInfo @ 0x14000E950 (PciCollectAerErrorInfo.c)
 *     ExpressBridgeEnablePcInterrupt @ 0x14000F904 (ExpressBridgeEnablePcInterrupt.c)
 *     PciProgramMsiInterrupt @ 0x140010760 (PciProgramMsiInterrupt.c)
 *     PciProcessInterruptMessageData @ 0x140010B60 (PciProcessInterruptMessageData.c)
 *     RootPmeEventDispatcher @ 0x1400114D0 (RootPmeEventDispatcher.c)
 *     RtlStringCchPrintfExW @ 0x1400134AC (RtlStringCchPrintfExW.c)
 *     PciType0_SetResources @ 0x140013850 (PciType0_SetResources.c)
 *     PciSetResourcesForVfs @ 0x140013B90 (PciSetResourcesForVfs.c)
 *     PciGetDeviceExtensionIdentifier @ 0x14001681C (PciGetDeviceExtensionIdentifier.c)
 *     PciIommuBusInterface_GetDeviceId @ 0x140018370 (PciIommuBusInterface_GetDeviceId.c)
 *     PciType1_GetResources @ 0x140018FA0 (PciType1_GetResources.c)
 *     PciType0_GetResources @ 0x140019310 (PciType0_GetResources.c)
 *     PciGetResourcesForVfs @ 0x14001967C (PciGetResourcesForVfs.c)
 *     PciEarlyRestoreSkipAllowed @ 0x14001BE30 (PciEarlyRestoreSkipAllowed.c)
 *     PciGetHPXParameters @ 0x14001CB30 (PciGetHPXParameters.c)
 *     PciProbeDeviceConfig @ 0x14001D410 (PciProbeDeviceConfig.c)
 *     PciType1_SetResources @ 0x14001D4B0 (PciType1_SetResources.c)
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit @ 0x14001F344 (PciD3ColdAuxPowerAndTimingDeviceInfoInit.c)
 *     PciInitWheaErrorPacket @ 0x1400215D0 (PciInitWheaErrorPacket.c)
 *     PciWheaCreateErrorRecord @ 0x140021AB0 (PciWheaCreateErrorRecord.c)
 *     PciEtwLogDeviceAerCapabilityCommon @ 0x1400230A8 (PciEtwLogDeviceAerCapabilityCommon.c)
 *     PciEtwLogDeviceConfigSpaceHeader @ 0x14002435C (PciEtwLogDeviceConfigSpaceHeader.c)
 *     PciUnconfigureTraditionalMemoryWindows @ 0x140025B28 (PciUnconfigureTraditionalMemoryWindows.c)
 *     memcpy_s @ 0x1400261B0 (memcpy_s.c)
 *     PciEarlyRestoreBus @ 0x140027EC4 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1400280C0 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x140028298 (PciEarlyRestoreExecuteRestore.c)
 *     PciCfgCaptureConfigSpaceForRecord @ 0x140029B38 (PciCfgCaptureConfigSpaceForRecord.c)
 *     PciCleanupCtrlDevExt @ 0x14002A024 (PciCleanupCtrlDevExt.c)
 *     PciEtwLogDeviceDpcCapabilityCommon @ 0x14002D3EC (PciEtwLogDeviceDpcCapabilityCommon.c)
 *     PciEtwLogDeviceSriovCapability @ 0x14002F574 (PciEtwLogDeviceSriovCapability.c)
 *     ExpressRootPortReadConfigSpace @ 0x140033490 (ExpressRootPortReadConfigSpace.c)
 *     RtlStringExHandleFillBehindNullW @ 0x140034E1C (RtlStringExHandleFillBehindNullW.c)
 *     RtlStringExHandleOtherFlagsW @ 0x140034E48 (RtlStringExHandleOtherFlagsW.c)
 *     PciConfigureIdeController @ 0x140034F08 (PciConfigureIdeController.c)
 *     PciDeviceResetInterface_DeviceBusSpecificReset @ 0x140035650 (PciDeviceResetInterface_DeviceBusSpecificReset.c)
 *     PciDeviceResetInterface_DeviceReset @ 0x1400358A0 (PciDeviceResetInterface_DeviceReset.c)
 *     PciDeviceResetInterface_GetDeviceResetStatus @ 0x140035980 (PciDeviceResetInterface_GetDeviceResetStatus.c)
 *     RtlStringExHandleOtherFlagsW_0 @ 0x140035ABC (RtlStringExHandleOtherFlagsW_0.c)
 *     ExpressPcProcessWorkQueueItem @ 0x140036C10 (ExpressPcProcessWorkQueueItem.c)
 *     PciRcecInterruptRoutine @ 0x140039D80 (PciRcecInterruptRoutine.c)
 *     PciType0_GetRequirements @ 0x14003AE70 (PciType0_GetRequirements.c)
 *     PciType1_GetRequirements @ 0x14003B1A0 (PciType1_GetRequirements.c)
 *     PciType2_GetRequirements @ 0x14003B6C0 (PciType2_GetRequirements.c)
 *     PciType2_GetResources @ 0x14003B960 (PciType2_GetResources.c)
 *     PciType2_SetResources @ 0x14003BC00 (PciType2_SetResources.c)
 *     PciGetRequirementsForVfs @ 0x14003BEC0 (PciGetRequirementsForVfs.c)
 *     PciVerifierEnsureTreeConsistancy @ 0x14003CC64 (PciVerifierEnsureTreeConsistancy.c)
 *     memset$thunk$772440563353939046 @ 0x14003F020 (memset$thunk$772440563353939046.c)
 *     ExpressBridgeConnectMessageInterrupt @ 0x14006F454 (ExpressBridgeConnectMessageInterrupt.c)
 *     PciCfgInitializeRecordContext @ 0x14006FA78 (PciCfgInitializeRecordContext.c)
 *     PciMemoryArbiter_ReinitializeArbiter @ 0x140070640 (PciMemoryArbiter_ReinitializeArbiter.c)
 *     PciIoArbiter_ReinitializeArbiter @ 0x140071100 (PciIoArbiter_ReinitializeArbiter.c)
 *     PciBridgeInterface_Constructor @ 0x140071910 (PciBridgeInterface_Constructor.c)
 *     PciBridgeProcessStartResources @ 0x14007242C (PciBridgeProcessStartResources.c)
 *     PciBridgeStart @ 0x140072654 (PciBridgeStart.c)
 *     PciProcessNewBridgedBus @ 0x140072780 (PciProcessNewBridgedBus.c)
 *     PciAddDevice @ 0x1400732C0 (PciAddDevice.c)
 *     BusPowerRegisterPep @ 0x140075B64 (BusPowerRegisterPep.c)
 *     PciCreateControlDevice @ 0x140076514 (PciCreateControlDevice.c)
 *     PciCtrlCompleteDoeRequest @ 0x140076724 (PciCtrlCompleteDoeRequest.c)
 *     PciCtrlGetBusSpecificResetInfo @ 0x14007693C (PciCtrlGetBusSpecificResetInfo.c)
 *     PciCtrlHandleDeviceReset @ 0x140076C5C (PciCtrlHandleDeviceReset.c)
 *     PciCtrlSetMessage @ 0x14007780C (PciCtrlSetMessage.c)
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     PciAttemptFirmwareAssistFunctionLevelResetInPlace @ 0x14007BC00 (PciAttemptFirmwareAssistFunctionLevelResetInPlace.c)
 *     PciQuerySecureDeviceBootConfiguration @ 0x14007CFC0 (PciQuerySecureDeviceBootConfiguration.c)
 *     PciFpbFdoInitializeNode @ 0x140080C84 (PciFpbFdoInitializeNode.c)
 *     PciFpbResourceUpdateInterface_Constructor @ 0x140082450 (PciFpbResourceUpdateInterface_Constructor.c)
 *     PciBridgeQueryFpgaControlInterface @ 0x1400827A0 (PciBridgeQueryFpgaControlInterface.c)
 *     WppTraceCallback @ 0x140083900 (WppTraceCallback.c)
 *     PciDeviceResetInterface_QueryBusSpecificResetInfo @ 0x1400841C0 (PciDeviceResetInterface_QueryBusSpecificResetInfo.c)
 *     PciQueryParentResetInterface @ 0x1400842E4 (PciQueryParentResetInterface.c)
 *     PciSecurityInterface_Constructor @ 0x140084470 (PciSecurityInterface_Constructor.c)
 *     PciIommuBusInterface_Constructor @ 0x140085020 (PciIommuBusInterface_Constructor.c)
 *     ExpressBridgeConnectInterrupt @ 0x1400856B0 (ExpressBridgeConnectInterrupt.c)
 *     ExpressPcInitWorkQueue @ 0x140085960 (ExpressPcInitWorkQueue.c)
 *     ExpressPcRecoveryResetDevice @ 0x140085A0C (ExpressPcRecoveryResetDevice.c)
 *     PciAssignSlotResources @ 0x140086860 (PciAssignSlotResources.c)
 *     PciDeviceConstructNpemInterface @ 0x1400870C0 (PciDeviceConstructNpemInterface.c)
 *     PciPtmControlInterface_Constructor @ 0x140087B30 (PciPtmControlInterface_Constructor.c)
 *     PciRcecAddDevice @ 0x14008827C (PciRcecAddDevice.c)
 *     PciRcecQueryHwInformation @ 0x140088888 (PciRcecQueryHwInformation.c)
 *     PciRcecInterface_Constructor @ 0x140088AA0 (PciRcecInterface_Constructor.c)
 *     PciRcecProcessStartResources @ 0x140088C58 (PciRcecProcessStartResources.c)
 *     PciD3ColdAuxPowerAndTimingInterface_Constructor @ 0x140089960 (PciD3ColdAuxPowerAndTimingInterface_Constructor.c)
 *     PciTdispHostUnavailableCallback @ 0x14008A0A0 (PciTdispHostUnavailableCallback.c)
 *     PciVirtualization_Constructor @ 0x14008ABC0 (PciVirtualization_Constructor.c)
 *     PciGetDeviceInterface @ 0x14008BAEC (PciGetDeviceInterface.c)
 *     SeSddlSecurityDescriptorFromSDDL @ 0x14008D42C (SeSddlSecurityDescriptorFromSDDL.c)
 *     SepSddlAddAceToAcl @ 0x14008D50C (SepSddlAddAceToAcl.c)
 *     SepSddlGetAclForString @ 0x14008D6FC (SepSddlGetAclForString.c)
 *     SepSddlSecurityDescriptorFromSDDLString @ 0x14008DCB8 (SepSddlSecurityDescriptorFromSDDLString.c)
 *     CmRegUtilUcValueGetFullBuffer @ 0x14008E724 (CmRegUtilUcValueGetFullBuffer.c)
 *     CmRegUtilUcValueSetUcString @ 0x14008E898 (CmRegUtilUcValueSetUcString.c)
 *     ArbQueryConflict @ 0x14008EE50 (ArbQueryConflict.c)
 *     PciProcessNewDevice @ 0x14008FD3C (PciProcessNewDevice.c)
 *     VmProxyGetDeviceLocationString @ 0x140091970 (VmProxyGetDeviceLocationString.c)
 *     PciScanBus @ 0x140092D14 (PciScanBus.c)
 *     PciScanBusCompletion @ 0x140093B54 (PciScanBusCompletion.c)
 *     ArbpBuildAllocationStack @ 0x14009772C (ArbpBuildAllocationStack.c)
 *     ArbBootAllocation @ 0x1400978B0 (ArbBootAllocation.c)
 *     ArbRetestAllocation @ 0x140097DD0 (ArbRetestAllocation.c)
 *     PciUpdateSavedDeviceConfiguration @ 0x1400983A8 (PciUpdateSavedDeviceConfiguration.c)
 *     PciGetMessageDevicePolicy @ 0x140098488 (PciGetMessageDevicePolicy.c)
 *     PciProcessInitialConfig @ 0x14009867C (PciProcessInitialConfig.c)
 *     PciBuildRequirementsList @ 0x140098948 (PciBuildRequirementsList.c)
 *     PciDeviceOnDebugPath @ 0x140099CB0 (PciDeviceOnDebugPath.c)
 *     PciQuerySupportedResetTypes @ 0x14009AE48 (PciQuerySupportedResetTypes.c)
 *     PciDevice_DeviceUsageNotification @ 0x14009AFC0 (PciDevice_DeviceUsageNotification.c)
 *     PciProcessStartResources @ 0x14009C500 (PciProcessStartResources.c)
 *     PciProcessInterruptDescriptor @ 0x14009C810 (PciProcessInterruptDescriptor.c)
 *     ExpressProcessNewRootPortBridge @ 0x1400A0028 (ExpressProcessNewRootPortBridge.c)
 *     PciBridgeComputeRequirements @ 0x1400A08D0 (PciBridgeComputeRequirements.c)
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0 @ 0x1400A2E7C (PciIsFundamentalDeviceResetTriggeredOnD3ToD0.c)
 *     PciEvaluateDsdForPropertyEx @ 0x1400A30C8 (PciEvaluateDsdForPropertyEx.c)
 *     PciPreScanSubtree @ 0x1400A3DA4 (PciPreScanSubtree.c)
 *     PciD3ColdSupportInterface_Constructor @ 0x1400A4EB0 (PciD3ColdSupportInterface_Constructor.c)
 *     PciGetMessageRangeElements @ 0x1400A7428 (PciGetMessageRangeElements.c)
 *     PciFpbPdoInitializeNode @ 0x1400A778C (PciFpbPdoInitializeNode.c)
 *     PciQueryRootBusInterface @ 0x1400ABF6C (PciQueryRootBusInterface.c)
 *     PciDevice_DeviceEnumerated @ 0x1400AC250 (PciDevice_DeviceEnumerated.c)
 * Callees:
 *     <none>
 */

void *__cdecl memset(void *a1, int Val, size_t Size)
{
  void *result; // rax
  __int64 v4; // rdx
  __m128 v5; // xmm0
  char *v6; // r8
  __m128 *v7; // rdx
  _OWORD *v8; // r9
  size_t v9; // r8
  __m128 *v10; // r9
  size_t v11; // r8
  _DWORD *v12; // r9
  size_t v13; // r8

  result = a1;
  v4 = 0x101010101010101LL * (unsigned __int8)Val;
  v5 = _mm_movelh_ps((__m128)(unsigned __int64)v4, (__m128)(unsigned __int64)v4);
  if ( Size >= 0x40 )
  {
    if ( (_isa_info & 2) != 0 && Size >= 0x320 )
      return (void *)_memset_repmovs();
    *(__m128 *)a1 = v5;
    v6 = (char *)a1 + Size;
    a1 = (void *)(((unsigned __int64)a1 + 16) & 0xFFFFFFFFFFFFFFF0uLL);
    Size = v6 - (_BYTE *)a1;
    if ( Size >= 0x40 )
    {
      v7 = (__m128 *)((char *)a1 + Size - 16);
      v8 = (_OWORD *)(((unsigned __int64)a1 + Size - 48) & 0xFFFFFFFFFFFFFFF0uLL);
      v9 = Size >> 6;
      do
      {
        *(__m128 *)a1 = v5;
        *((__m128 *)a1 + 1) = v5;
        a1 = (char *)a1 + 64;
        --v9;
        *((__m128 *)a1 - 2) = v5;
        *((__m128 *)a1 - 1) = v5;
      }
      while ( v9 );
      *v8 = v5;
      v8[1] = v5;
      v8[2] = v5;
      *v7 = v5;
      return result;
    }
LABEL_9:
    v10 = (__m128 *)((char *)a1 + Size - 16);
    *(__m128 *)a1 = v5;
    v11 = (Size & 0x20) >> 1;
    *v10 = v5;
    *(__m128 *)((char *)a1 + v11) = v5;
    *(__m128 *)((char *)v10 - v11) = v5;
    return result;
  }
  if ( Size >= 0x10 )
    goto LABEL_9;
  if ( Size < 4 )
  {
    if ( Size )
    {
      *(_BYTE *)a1 = v4;
      if ( Size != 1 )
        *(_WORD *)((char *)a1 + Size - 2) = v4;
    }
  }
  else
  {
    v12 = (char *)a1 + Size - 4;
    *(_DWORD *)a1 = v4;
    v13 = (Size & 8) >> 1;
    *v12 = v4;
    *(_DWORD *)((char *)a1 + v13) = v4;
    *(_DWORD *)((char *)v12 - v13) = v4;
  }
  return result;
}
