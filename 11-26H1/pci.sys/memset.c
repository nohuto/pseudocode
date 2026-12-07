/*
 * XREFs of memset
 * Callers:
 *     ArbBootAllocation
 *     ArbpBuildAllocationStack
 *     ArbQueryConflict
 *     ArbRetestAllocation
 *     BusPowerRegisterPep
 *     CmRegUtilUcValueGetFullBuffer
 *     CmRegUtilUcValueSetUcString
 *     ExpressBridgeConnectInterrupt
 *     ExpressBridgeConnectMessageInterrupt
 *     ExpressBridgeDisablePcInterrupt
 *     ExpressBridgeEnablePcInterrupt
 *     ExpressPcInitWorkQueue
 *     ExpressPcProcessWorkQueueItem
 *     ExpressPcRecoveryResetDevice
 *     ExpressProcessNewRootPortBridge
 *     ExpressRootPortAerInterruptRoutine
 *     ExpressRootPortBuildPmeRequestors
 *     ExpressRootPortReadConfigSpace
 *     memcpy_s
 *     memset$thunk$772440563353939046
 *     PciAddDevice
 *     PciAssignSlotResources
 *     PciAttemptFirmwareAssistFunctionLevelResetInPlace
 *     PciBridgeComputeRequirements
 *     PciBridgeInterface_Constructor
 *     PciBridgeProcessStartResources
 *     PciBridgeQueryFpgaControlInterface
 *     PciBridgeStart
 *     PciBuildRequirementsList
 *     PciBusInterface_GetBusData
 *     PciCfgCaptureConfigSpaceForRecord
 *     PciCfgInitializeRecordContext
 *     PciCleanupCtrlDevExt
 *     PciCollectAerErrorInfo
 *     PciConfigureIdeController
 *     PciCreateControlDevice
 *     PciCtrlCompleteDoeRequest
 *     PciCtrlGetBusSpecificResetInfo
 *     PciCtrlHandleDeviceReset
 *     PciCtrlSetMessage
 *     PciD3ColdAuxPowerAndTimingDeviceInfoInit
 *     PciD3ColdAuxPowerAndTimingInterface_Constructor
 *     PciD3ColdSupportInterface_Constructor
 *     PciDevice_DeviceEnumerated
 *     PciDevice_DeviceUsageNotification
 *     PciDeviceConstructNpemInterface
 *     PciDeviceOnDebugPath
 *     PciDeviceResetInterface_DeviceBusSpecificReset
 *     PciDeviceResetInterface_DeviceReset
 *     PciDeviceResetInterface_GetDeviceResetStatus
 *     PciDeviceResetInterface_QueryBusSpecificResetInfo
 *     PciDeviceStartWorker
 *     PciEarlyRestoreBus
 *     PciEarlyRestoreDevice
 *     PciEarlyRestoreExecuteRestore
 *     PciEarlyRestoreSkipAllowed
 *     PciEtwLogDeviceAerCapabilityCommon
 *     PciEtwLogDeviceConfigSpaceHeader
 *     PciEtwLogDeviceDpcCapabilityCommon
 *     PciEtwLogDeviceSriovCapability
 *     PciEvaluateDsdForPropertyEx
 *     PciFpbFdoInitializeNode
 *     PciFpbPdoInitializeNode
 *     PciFpbResourceUpdateInterface_Constructor
 *     PciGetDeviceExtensionIdentifier
 *     PciGetDeviceInterface
 *     PciGetHPXParameters
 *     PciGetMessageDevicePolicy
 *     PciGetMessageRangeElements
 *     PciGetRequirementsForVfs
 *     PciGetResourcesForVfs
 *     PciInitWheaErrorPacket
 *     PciIoArbiter_ReinitializeArbiter
 *     PciIommuBusInterface_Constructor
 *     PciIommuBusInterface_GetDeviceId
 *     PciIsFundamentalDeviceResetTriggeredOnD3ToD0
 *     PciMemoryArbiter_ReinitializeArbiter
 *     PciPreScanSubtree
 *     PciProbeConfigRegistersRaw
 *     PciProbeDeviceConfig
 *     PciProcessInitialConfig
 *     PciProcessInterruptDescriptor
 *     PciProcessInterruptMessageData
 *     PciProcessNewBridgedBus
 *     PciProcessNewDevice
 *     PciProcessStartResources
 *     PciProgramMsiInterrupt
 *     PciPtmControlInterface_Constructor
 *     PciQueryParentResetInterface
 *     PciQueryRootBusInterface
 *     PciQuerySecureDeviceBootConfiguration
 *     PciQuerySupportedResetTypes
 *     PciRcecAddDevice
 *     PciRcecInterface_Constructor
 *     PciRcecInterruptRoutine
 *     PciRcecProcessStartResources
 *     PciRcecQueryHwInformation
 *     PciReadDeviceConfig
 *     PciReadDeviceSpace
 *     PciReadSlotConfig
 *     PciRpRcecPreProcessAerInterrupt
 *     PciScanBus
 *     PciScanBusCompletion
 *     PciSecurityInterface_Constructor
 *     PciSetResourcesForVfs
 *     PciTdispHostUnavailableCallback
 *     PciType0_GetRequirements
 *     PciType0_GetResources
 *     PciType0_SetResources
 *     PciType1_GetRequirements
 *     PciType1_GetResources
 *     PciType1_SetResources
 *     PciType2_GetRequirements
 *     PciType2_GetResources
 *     PciType2_SetResources
 *     PciUnconfigureTraditionalMemoryWindows
 *     PciUpdateSavedDeviceConfiguration
 *     PciVerifierEnsureTreeConsistancy
 *     PciVirtualization_Constructor
 *     PciWheaCreateErrorRecord
 *     RootPmeEventDispatcher
 *     RtlStringCchPrintfExW
 *     RtlStringExHandleFillBehindNullW
 *     RtlStringExHandleOtherFlagsW
 *     RtlStringExHandleOtherFlagsW_0
 *     SepSddlAddAceToAcl
 *     SepSddlGetAclForString
 *     SepSddlSecurityDescriptorFromSDDLString
 *     SeSddlSecurityDescriptorFromSDDL
 *     VmProxyGetDeviceLocationString
 *     WppTraceCallback
 * Callees:
 *     __memset_repmovs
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
    {
      return (void *)_memset_repmovs(a1, v4, Size);
    }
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
  {
    goto LABEL_9;
  }
  if ( Size < 4 )
  {
    if ( Size )
    {
      *(_BYTE *)a1 = v4;
      if ( Size != 1 )
      {
        *(_WORD *)((char *)a1 + Size - 2) = v4;
      }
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
