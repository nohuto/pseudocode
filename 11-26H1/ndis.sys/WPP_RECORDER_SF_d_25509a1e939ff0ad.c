/*
 * XREFs of WPP_RECORDER_SF_d
 * Callers:
 *     ?BuildCollection@KnobNamespace@@AEAAJPEBUKnobDescriptor@@_K_NP6AEPEAX0AEA_K@ZP6AJ301@Z3@Z
 *     ?Initialize@NdisPoll@@QEAAJXZ
 *     ?ndisAddWoLDirectedMAC@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAddWoLMagicPacket@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAoAcInitializeSubsystem@@YAJXZ
 *     ?ndisCreateThreadStateObjectType@@YAJXZ
 *     ?ndisEnableUdpRsc@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIfAliasChange@@YAJPEBU_UNICODE_STRING@@0@Z
 *     ?ndisIfCompartmentSubsystemInitializePhase2@@YAJXZ
 *     ?ndisIfDeregisterInterfaceEx@@YAXKW4CallRunMode@@@Z
 *     ?ndisIfNetworkSubsystemInitializePhase2@@YAJXZ
 *     ?ndisIfNsiClientSubsystemInitialize@@YAJXZ
 *     ?ndisIfReferenceCompartmentForUser@@YAJPEAU_GUID@@IPEAPEAX@Z
 *     ?ndisIndicateStatusInternal@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_STATUS_INDICATION@@E@Z
 *     ?ndisInitializeGlobalTriageData@@YAXXZ
 *     ?ndisInitializeThreadMonitorSubsystem@@YAJXZ
 *     ?ndisKLoaderCreateControlDeviceObject@@YAPEAU_DEVICE_OBJECT@@PEAU_DRIVER_OBJECT@@@Z
 *     ?ndisLWMGetServiceKeyFromServiceName@@YAJPEBU_UNICODE_STRING@@AEAV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@Z
 *     ?ndisLWMOpenConfigurationKey@@YAJAEBU_GUID@@AEAVKRegKey@@@Z
 *     ?ndisMAllocSGList@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMAllocSGListS@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PACKET@@@Z
 *     ?ndisMIndicateQosParametersChange@@YAEPEAU_NDIS_MINIPORT_BLOCK@@HPEAXK@Z
 *     ?ndisMRawIndicateStatusEx@@YAXPEAUNDIS_MINIPORT_ADAPTER_HANDLE__@@PEAU_NDIS_STATUS_INDICATION@@@Z
 *     ?ndisNotifyDevicePowerStateChange@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_POWER_STATE@@@Z
 *     ?ndisNotifyWmiBindUnbind@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PROTOCOL_BLOCK@@E@Z
 *     ?ndisOidPMAddRemove@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisPMAddProtocolOffload@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisPMAddWOLPattern@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_FILTER_BLOCK@@PEAU_NDIS_OID_REQUEST@@@Z
 *     ?ndisPowerStateCallback@@YAJPEBU_GUID@@PEAXK1@Z
 *     ?ndisQueuedUpdatePMCapabilities@@_Y2PAGE@@AXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 *     ?ndisReadModernStandyWoLMagicPacketKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisRejectUnsupportedPMOffloads@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisRejectUnsupportedWoLPatterns@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisRemoveWoLDirectedMAC@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisStartNsiProvider@@YAJXZ
 *     ?ndisValidateQosParameters@@YAHPEAU_NDIS_MINIPORT_BLOCK@@EPEAU_NDIS_QOS_PARAMETERS@@KPEAK@Z
 *     ?ndisWdfUpdateAddDeviceParameters@@YAJAEAVKRegKey@@AEAUNDIS_MINIPORT_CREATION_CONFIG@@@Z
 *     ?Open@ExecutionContextCpuKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?Open@InterfaceProfileKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?Open@RegistryKnobCollection@@UEBAJKAEAUKnobTransaction@@@Z
 *     ?ReadNetworkInterfaceV2@BindRegistry@Ndis@@YAJAEAVKRegKey@@0AEAUNdisNetworkInterfacePersistedState@@@Z
 *     ?Reference@DriverService@@QEAAJ_N@Z
 *     DriverEntry
 *     KLoaderRegisterModule
 *     NdisAllocateSharedMemory
 *     ndisAoAcTraceRundown
 *     NdisClCloseCall
 *     NdisCmMakeCallComplete
 *     NdisCoDeleteVc
 *     ndisCreateThread
 *     NdisFRegisterFilterDriver
 *     ndisIfDeleteCompartment
 *     ndisLoadNotifyRegister
 *     ndisLWMBuildConfigurationKeyPath
 *     ndisLwmCreateIrpHandler
 *     NdisLWMRegisterMiniportDriver
 *     NdisMAllocateMapRegisters
 *     NdisMAllocateNetBufferSGList
 *     NdisMAllocateSharedMemoryAsync
 *     NdisMRegisterDmaChannel
 *     ndisNsiClientParameterChangeHandler
 *     NdisOpenFile
 *     ndisReceiveWorkerThread
 *     NdisRegisterUserThreadExitCallback
 *     NdisTryAcquireNicActive
 *     ndisWnfPdcCallback
 * Callees:
 *     ?ndisWppFastTraceMessage@@YAXPEBU_GUID@@GZZ
 */

NTSTATUS WPP_RECORDER_SF_d(PVOID AutoLogContext, UCHAR a2, ULONG a3, unsigned __int16 a4, LPGUID MessageGuid, ...)
{
  unsigned __int64 v7; // rax
  ULONG v10; // ecx
  va_list va; // [rsp+88h] [rbp+30h] BYREF

  va_start(va, MessageGuid);
  v7 = (unsigned __int64)a3 >> 16;
  v10 = WPP_GLOBAL_Control[v7].Flags[((a3 - 1) >> 5) & 0x7FF];
  if ( _bittest((const int *)&v10, (a3 - 1) & 0x1F) && WPP_GLOBAL_Control[v7].Level >= a2 )
  {
    ndisWppFastTraceMessage(MessageGuid, a4, va, 4LL, 0LL);
  }
  return WppAutoLogTrace(AutoLogContext, a2, a3, MessageGuid, a4, va, 4LL, 0LL);
}
