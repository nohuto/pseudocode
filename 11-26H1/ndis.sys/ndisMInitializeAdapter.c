/*
 * XREFs of ?ndisMInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_WRAPPER_CONFIGURATION_HANDLE@@PEAU_UNICODE_STRING@@PEAX@Z
 * Callers:
 *     ?ndisInitializeAdapter@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@PEBU_UNICODE_STRING@@PEAX@Z
 * Callees:
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ?ApplyBindChanges@BindEngine@Ndis@@QEAAXW4CallRunMode@@_N@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?DisableMagicPacketKeyword@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EthCreateFilter@@YAEIPEBEPEAPEAU_X_FILTER@@@Z
 *     ?NDIS_ACQUIRE_MINIPORT_SPIN_LOCK@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAE@Z
 *     ?ndisAddWoLMagicPacket@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAllocatePerProcessorSlot@@YAPEAUPNDIS_PER_PROCESSOR_SLOT__@@K@Z
 *     ?ndisAoAcInitialize@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisCancelWaitWake@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisCheckMiniportWakeUpCapable@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisCheckNetworkInterfaceDataMismatch@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEBU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?ndisCreateNdisSupportedOidList@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisDeQueueMiniportOnDriver@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_M_DRIVER_BLOCK@@@Z
 *     ?ndisDereferenceDmaAdapter@@YAXPEAU_NDIS_SG_DMA_BLOCK@@@Z
 *     ?ndisDereferenceDriver@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@EW4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisDereferenceMiniportRef@@YAEPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisFreePerProcessorSlot@@YAXPEAUPNDIS_PER_PROCESSOR_SLOT__@@K@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisGetMiniportInfo@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@PEAJPEAE2@Z
 *     ?ndisGetPciDeviceCustomProperties@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_PCI_DEVICE_CUSTOM_PROPERTIES@@@Z
 *     ?ndisIfEnsureNsiInitialized@@YAJXZ
 *     ?ndisIfUpdateInterfaceOnInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?ndisIovCreateDefaultNicSwitch@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIovDeleteDefaultNicSwitch@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisIovTeardownVf@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisLWMInitializeHandler@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMCommonHaltMiniport@@YAXPEAU_NDIS_MINIPORT_BLOCK@@K@Z
 *     ?ndisMDeregisterBugCheckHandler@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMergeOffloadCapsAndRegistry@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OFFLOAD@@@Z
 *     ?ndisMInitializeInitMode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInitializePDCTaskClient@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInvokeInitialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_INIT_PARAMETERS@@@Z
 *     ?ndisMNotifyMachineName@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMReadPciPropertiesFromConfigSpace@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMRegisterBugCheckHandler@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMRegisterPDCTaskClient@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMSetGeneralAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES@@@Z
 *     ?ndisMSetIndicatePacketHandler@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMSetOffloadAttributes@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_OFFLOAD@@1PEAU_NDIS_TCP_CONNECTION_OFFLOAD@@2@Z
 *     ?ndisMStartInitMode@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisNotifyBindFailureOnUnboundProtocols@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisNotifyMiniports@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_DEVICE_PNP_EVENT@@PEAXK@Z
 *     ?ndisNsiSyncMiniportOperStatusNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPcwNotifyMiniportCreation@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQueryOidList@@YAHPEAU_NDIS_USER_OPEN_CONTEXT@@@Z
 *     ?ndisQueryPowerCapabilities@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQueryReenumerateSelfInterface@@YAJPEAU_DEVICE_OBJECT@@PEAPEAU_DEVICE_RESET_INTERFACE_STANDARD@@@Z
 *     ?ndisQueueMiniportOnDriver@@YAEPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_M_DRIVER_BLOCK@@@Z
 *     ?ndisReadMiniportDefaultPortAuthStates@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReadModernStandyWoLMagicPacketKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferenceDriver@@YAEPEAU_NDIS_M_DRIVER_BLOCK@@W4_NDIS_MDRV_REFTAG@@@Z
 *     ?ndisReferenceMiniportByName@@YAXPEBU_UNICODE_STRING@@PEAPEAU_NDIS_MINIPORT_BLOCK@@EW4_NDIS_MP_REFTAG@@@Z
 *     ?ndisReferenceMiniportNoCheck@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MP_REFTAG@@@Z
 *     ?ndisRequestWaitWake@@YAJPEAU_NDIS_MINIPORT_BLOCK@@P6AXPEAU_DEVICE_OBJECT@@ET_POWER_STATE@@PEAXPEAU_IO_STATUS_BLOCK@@@Z@Z
 *     ?ndisRssV2Initialize@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSelectiveSuspendInitialize@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetDeviceInterfaceState@@YAXPEAU_NDIS_MINIPORT_BLOCK@@E@Z
 *     ?ndisSetMediaDisconnectTimer@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisSetWakeUpTimer@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisUpdatePMCurrentCapabilities@@YAEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWaitForKernelObject@@YA_NPEAX_J@Z
 *     ?nullCreateFilter@@YAEPEAPEAU_X_FILTER@@@Z
 *     ?nullDeleteFilter@@YAXPEAU_X_FILTER@@@Z
 *     ?Reload@BindRegistry@Ndis@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4Flags@ReadBindingsOptions@2@@Z
 *     ?SetBinding@BindState@Ndis@@QEAA_NW4BINDING_ENABLED_OR_DISABLED@@W4NDIS_DO_NOT_BIND_REASON@@@Z
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     McTemplateK0jqxd_EtwWriteTransfer
 *     McTemplateK0jqxqq_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredNoArgsKM
 *     NdisCloseConfiguration
 *     NdisConvertNtStatusToNdisStatus
 *     NdisInitializeTimer
 *     NdisNblTrackerRegisterComponent
 *     NdisOpenConfigurationEx
 *     ndisPktMonMiniportRegister
 *     NdisWriteConfiguration
 *     NdisWriteErrorLogEntry
 *     WPP_RECORDER_SF_D
 *     WPP_RECORDER_SF_dd
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qL
 *     WPP_RECORDER_SF_qZ
 *     WPP_RECORDER_SF_Zq
 */

__int64 __fastcall ndisMInitializeAdapter(
        struct _NDIS_M_DRIVER_BLOCK *a1,
        struct _NDIS_MINIPORT_BLOCK *a2,
        _DEVICE_OBJECT *a3,
        struct _UNICODE_STRING *a4,
        void *a5)
{
  char v7; // r13
  char v8; // r12
  char v9; // r15
  char v10; // di
  bool v11; // r14
  __int64 v12; // rdx
  struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *GeneralAttributes; // r8
  NTSTATUS v14; // eax
  int ReenumerateSelfInterface; // edi
  bool v16; // cf
  _NDIS_MINIPORT_STATS *Pool2; // rax
  _NDIS_M_DRIVER_BLOCK *DriverHandle; // rcx
  unsigned __int8 v19; // dl
  void (__fastcall *ShutdownHandlerEx)(void *, _NDIS_SHUTDOWN_ACTION); // rax
  _NDIS_M_DRIVER_BLOCK *v21; // rax
  void (__fastcall *ReturnNetBufferListsHandler)(void *, _NET_BUFFER_LIST *, unsigned int); // rcx
  PNDIS_PER_PROCESSOR_SLOT__ *PerProcessorSlot; // rax
  unsigned int i; // edx
  __int64 v25; // rcx
  int v26; // eax
  char v27; // cl
  unsigned int SupportedResetTypes; // ecx
  int v29; // eax
  int v30; // ecx
  NDIS_STATUS v31; // eax
  unsigned int v32; // eax
  __int64 BaseMiniport; // rcx
  _CM_RESOURCE_LIST *AllocatedResources; // rax
  int PciDeviceCustomProperties; // ecx
  _NDIS_PCI_DEVICE_CUSTOM_PROPERTIES *p_PciDeviceCustomProperties; // rax
  unsigned int v37; // eax
  struct _NDIS_MINIPORT_BLOCK **p_BaseMiniport; // rdx
  _NDIS_MINIPORT_INTERRUPT *Interrupt; // rax
  _NDIS_MEDIUM v40; // edx
  _NDIS_MEDIUM MediaType; // eax
  unsigned __int8 v42; // al
  KIRQL v43; // dl
  __int64 v44; // rcx
  int MiniportInfo; // eax
  _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *PhysicalPerformanceCounters; // r9
  _NDIS_MINIPORT_OFFLOAD *v47; // rdx
  char v48; // al
  char v49; // dl
  bool v50; // dl
  int v51; // eax
  unsigned int PnPFlags; // r8d
  unsigned int v53; // edx
  _NDIS_DEVICE_POWER_STATE MinMagicPacketWakeUp; // eax
  unsigned __int8 v55; // al
  unsigned int PnPCapabilities; // edx
  unsigned __int8 v57; // r8
  _NDIS_DEVICE_POWER_STATE MinLinkChangeWakeUp; // eax
  unsigned int v59; // ecx
  _NDIS_DEVICE_POWER_STATE MinPatternWakeUp; // eax
  _NDIS_DEVICE_POWER_STATE v61; // eax
  bool v62; // zf
  bool v63; // cc
  unsigned int v64; // eax
  KIRQL v65; // dl
  PNDIS_RW_LOCK_EX *EthDB; // rcx
  __int64 v67; // rcx
  __int64 v68; // rcx
  NTSTATUS v69; // edi
  unsigned __int8 v70; // al
  __int64 v71; // rcx
  NTSTATUS v72; // edi
  _NDIS_SRIOV_CAPABILITIES *SriovCurrentCapabilities; // rax
  NTSTATUS v74; // edi
  struct _NDIS_IF_BLOCK *v75; // rdx
  int updated; // edi
  __int64 v77; // rcx
  _NDIS_MINIPORT_OFFLOAD *Offload; // rax
  _NDIS_MINIPORT_OFFLOAD *v79; // rax
  _NDIS_MINIPORT_OFFLOAD *v80; // rax
  _NDIS_MINIPORT_OFFLOAD *v81; // rcx
  enum Ndis::ReadBindingsOptions::Flags v82; // r8d
  __int64 v83; // rdx
  __int64 v84; // rdx
  __int64 v85; // rdx
  struct _NDIS_MINIPORT_BLOCK *v86; // rdx
  __int64 v87; // rdx
  unsigned __int8 (__fastcall *v88)(_NDIS_MINIPORT_BLOCK *); // rax
  KIRQL v89; // dl
  _NDIS_DEVICE_POWER_STATE v90; // eax
  unsigned int v91; // eax
  _NDIS_IF_BLOCK *IfBlock; // rax
  _NDIS_IF_BLOCK *v93; // r9
  char v94; // di
  __int16 v95; // dx
  KIRQL v96; // dl
  char v97; // al
  KIRQL v98; // dl
  _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *v99; // rcx
  __int64 OutputBufferLength; // [rsp+20h] [rbp-E0h]
  char v102[8]; // [rsp+28h] [rbp-D8h]
  __int64 v103; // [rsp+30h] [rbp-D0h]
  __int64 v104; // [rsp+38h] [rbp-C8h]
  char v105; // [rsp+40h] [rbp-C0h]
  bool v106; // [rsp+41h] [rbp-BFh]
  char v107; // [rsp+41h] [rbp-BFh]
  bool v108; // [rsp+42h] [rbp-BEh]
  unsigned __int8 v109; // [rsp+43h] [rbp-BDh] BYREF
  unsigned __int8 v110; // [rsp+44h] [rbp-BCh]
  char v111; // [rsp+45h] [rbp-BBh]
  unsigned __int8 v112; // [rsp+46h] [rbp-BAh] BYREF
  unsigned __int8 MajorNdisVersion; // [rsp+47h] [rbp-B9h]
  char v114; // [rsp+48h] [rbp-B8h]
  char v115[4]; // [rsp+4Ch] [rbp-B4h] BYREF
  char v116; // [rsp+50h] [rbp-B0h]
  char v117; // [rsp+51h] [rbp-AFh]
  int Status; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int OidList; // [rsp+58h] [rbp-A8h]
  int v120; // [rsp+5Ch] [rbp-A4h] BYREF
  unsigned int v121; // [rsp+60h] [rbp-A0h] BYREF
  BOOL v122; // [rsp+64h] [rbp-9Ch] BYREF
  _DEVICE_OBJECT *InputBuffer; // [rsp+68h] [rbp-98h] BYREF
  int v124; // [rsp+70h] [rbp-90h]
  char v125; // [rsp+74h] [rbp-8Ch]
  char v126; // [rsp+75h] [rbp-8Bh]
  __int16 v127; // [rsp+76h] [rbp-8Ah]
  _NDIS_CONFIGURATION_OBJECT ConfigObject; // [rsp+78h] [rbp-88h] BYREF
  int v129; // [rsp+90h] [rbp-70h] BYREF
  PVOID ConfigurationHandle; // [rsp+98h] [rbp-68h] BYREF
  UNICODE_STRING DestinationString; // [rsp+A0h] [rbp-60h] BYREF
  struct _NDIS_MINIPORT_INIT_PARAMETERS v132; // [rsp+B0h] [rbp-50h] BYREF
  struct _X_FILTER *v133[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v134; // [rsp+100h] [rbp+0h]
  _NDIS_CONFIGURATION_PARAMETER ParameterValue; // [rsp+110h] [rbp+10h] BYREF
  char v136[160]; // [rsp+130h] [rbp+30h] BYREF
  struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES v137; // [rsp+1D0h] [rbp+D0h] BYREF
  UNICODE_STRING Keyword; // [rsp+2B0h] [rbp+1B0h] BYREF
  _NDIS_PORT_AUTHORIZATION_STATE DefaultPortRcvAuthorizationState; // [rsp+2C0h] [rbp+1C0h]
  GUID InterfaceClassGuid; // [rsp+2C8h] [rbp+1C8h] BYREF
  GUID v141; // [rsp+2D8h] [rbp+1D8h] BYREF
  _OWORD v142[3]; // [rsp+2E8h] [rbp+1E8h] BYREF
  __int64 v143; // [rsp+318h] [rbp+218h]
  int v144; // [rsp+320h] [rbp+220h]
  char v145; // [rsp+330h] [rbp+230h] BYREF

  InputBuffer = a3;
  *(_DWORD *)v115 = 1;
  memset(&v132, 0, sizeof(v132));
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v10 = 0;
  v11 = 0;
  *(_OWORD *)v133 = 0LL;
  v134 = 0LL;
  v120 = 1;
  DestinationString = 0LL;
  v129 = 0;
  v122 = 0;
  v121 = 0;
  InterfaceClassGuid = GUID_NDIS_LAN_CLASS;
  v112 = 0;
  v117 = 0;
  memset(v142, 0, sizeof(v142));
  v109 = 0;
  v116 = 0;
  v111 = 0;
  v114 = 0;
  v105 = 0;
  v108 = 0;
  v143 = 0LL;
  v144 = 0;
  memset(&v137, 0, sizeof(v137));
  v110 = 0;
  v141 = GUID_DEVINTERFACE_VIRTUALIZABLE_DEVICE;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      v12,
      0xDu,
      0xDu,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      (char)a2,
      &a2->pAdapterInstanceName->Length);
  }
  ndisIfEnsureNsiInitialized();
  MajorNdisVersion = a1->MajorNdisVersion;
  if ( !ndisReferenceDriver(a1, 2u) )
  {
    goto LABEL_318;
  }
  *(_DWORD *)&DestinationString.Length = 0x1000000;
  DestinationString.Buffer = (wchar_t *)&v145;
  v7 = 1;
  RtlCopyUnicodeString(&DestinationString, &ndisDosDevicesStr);
  if ( RtlAppendUnicodeStringToString(&DestinationString, &a2->BaseName) < 0 )
  {
    goto LABEL_318;
  }
  v14 = IoCreateSymbolicLink(&DestinationString, &a2->FdoName);
  ReenumerateSelfInterface = v14;
  v11 = v14 >= 0 || v14 == STATUS_OBJECT_NAME_COLLISION;
  v16 = MajorNdisVersion < 6u;
  a2->DeviceContext = a5;
  a2->PacketIndicateHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMDummyIndicatePacket;
  a2->SavedPacketIndicateHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMDummyIndicatePacket;
  a2->TopIndicateNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisMDispatchReceiveNetBufferLists;
  a2->TopIndicateLoopbackNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int, unsigned int, unsigned int))ndisMDispatchReceiveNetBufferLists;
  a2->EthRxIndicateHandler = (void (__fastcall *)(_X_FILTER *, void *, char *, void *, unsigned int, void *, unsigned int, unsigned int))EthFilterDprIndicateReceive;
  a2->EthRxCompleteHandler = (void (__fastcall *)(_X_FILTER *))EthFilterDprIndicateReceiveComplete;
  a2->SendCompleteHandler = (void (__fastcall *)(void *, _NDIS_PACKET *, int))NdisMSendComplete;
  a2->SendNetBufferListsCompleteHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int))NdisMSendNetBufferListsComplete;
  a2->TDCompleteHandler = (void (__fastcall *)(void *, _NDIS_PACKET *, int, unsigned int))NdisMTransferDataComplete;
  a2->ResetCompleteHandler = (void (__fastcall *)(void *, int, unsigned __int8))NdisMResetComplete;
  a2->StatusHandler = (void (__fastcall *)(void *, int, void *, unsigned int))NdisMIndicateStatus;
  a2->StatusCompleteHandler = (void (__fastcall *)(void *))NdisQueryOffloadState;
  a2->SendResourcesHandler = (void (__fastcall *)(void *))NdisMSendResourcesAvailable;
  a2->QueryCompleteHandler = (void (__fastcall *)(void *, int))NdisMQueryInformationComplete;
  a2->SetCompleteHandler = (void (__fastcall *)(void *, int))NdisMSetInformationComplete;
  a2->WanSendCompleteHandler = (void (__fastcall *)(void *, void *, int))ndisMWanSendCompleteInternal;
  a2->WanRcvHandler = (void (__fastcall *)(int *, void *, void *, unsigned __int8 *, unsigned int))NdisMWanIndicateReceive;
  a2->WanRcvCompleteHandler = (void (__fastcall *)(void *, void *))NdisMWanIndicateReceiveComplete;
  a2->NoFilter.SendNetBufferListsCompleteHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int))ndisMSendCompleteNetBufferListsInternal;
  a2->Next.SendNetBufferListsCompleteHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int))ndisMSendCompleteNetBufferListsInternal;
  a2->NormalTopReceive = 1;
  a2->NoFilter.SendNetBufferListsCompleteContext = a2;
  a2->NoFilter.SendNetBufferListsCompleteTracker = (NDIS_NBL_TRACKER_HANDLE__ *)48;
  a2->NoFilter.SendNetBufferListsCompleteObject = &a2->Header;
  a2->Next.SendNetBufferListsCompleteContext = a2;
  a2->Next.SendNetBufferListsCompleteTracker = (NDIS_NBL_TRACKER_HANDLE__ *)48;
  a2->Next.SendNetBufferListsCompleteObject = &a2->Header;
  a2->NoFilter.RequestHandle = a2;
  a2->NoFilter.DirectRequestHandle = a2;
  a2->Next.RequestHandle = a2;
  a2->Next.DirectRequestHandle = a2;
  a2->TimeOfInitialization.QuadPart = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  if ( v16 )
  {
    Pool2 = (_NDIS_MINIPORT_STATS *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 112 * ndisMaxNumberOfProcessors, '  DN');
    a2->BottomIfStats = Pool2;
    if ( !Pool2 )
    {
LABEL_317:
      v10 = 0;
LABEL_318:
      v49 = 0;
      v27 = 0;
      LOBYTE(GeneralAttributes) = 0;
LABEL_322:
      v48 = 0;
      goto LABEL_323;
    }
    DriverHandle = a2->DriverHandle;
    v19 = MajorNdisVersion;
    a2->DeferredSendHandler = ndisMDeferredSend;
    a2->DisableInterruptHandler = DriverHandle->MiniportCharacteristics.Ndis50Chars.DisableInterruptHandler;
    a2->EnableInterruptHandler = DriverHandle->MiniportCharacteristics.Ndis50Chars.EnableInterruptHandler;
    a2->NoFilter.ReturnNetBufferListsHandler = (void (__fastcall *)(void *, _NET_BUFFER_LIST *, unsigned int))ndisReturnNetBufferListsToPackets;
    a2->NoFilter.ReturnNetBufferListsContext = a2;
    a2->NoFilter.ReturnNetBufferListsTracker = (NDIS_NBL_TRACKER_HANDLE__ *)64;
    a2->NoFilter.ReturnNetBufferListsObject = &a2->Header;
    a2->SendHandler = DriverHandle->MiniportCharacteristics.Ndis50Chars.SendHandler;
    if ( v19 >= 4u )
    {
      if ( a1->MiniportDriverCharacteristics.DevicePnPEventNotifyHandler )
      {
        a2->InfoFlags |= 0x10u;
      }
      a2->SynchronousReturnPacketHandler = DriverHandle->MiniportCharacteristics.Ndis50Chars.ReturnPacketHandler;
      a2->MiniportReturnPacketHandler = DriverHandle->MiniportCharacteristics.Ndis50Chars.ReturnPacketHandler;
      a2->SynchronousReturnPacketContext = a2->MiniportAdapterContext;
      if ( a1->MiniportDriverCharacteristics.ShutdownHandlerEx )
      {
        a2->SendFlags |= 1u;
        a2->DeferredSendHandler = (unsigned __int8 (__fastcall *)(_NDIS_MINIPORT_BLOCK *))ndisMDeferredSendPackets;
        ShutdownHandlerEx = a1->MiniportDriverCharacteristics.ShutdownHandlerEx;
        a2->InfoFlags |= 0x8000000u;
        a2->WSendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ShutdownHandlerEx;
      }
      if ( v19 >= 5u )
      {
        a2->InfoFlags |= 0x200u;
        if ( a1->MiniportCharacteristics.Ndis50Chars.CoSendPacketsHandler )
        {
          _InterlockedOr((volatile signed __int32 *)&a2->Flags, 0x20000u);
          a1->CoOidRequestHandler = (int (__fastcall *)(void *, void *, _NDIS_OID_REQUEST *))ndisMCoOidRequestToRequest;
          a2->NextCoOidRequestHandle = a2;
        }
      }
    }
  }
  else
  {
    v21 = a2->DriverHandle;
    a2->Miniport5HasNdis6Component = 1;
    ReturnNetBufferListsHandler = v21->MiniportDriverCharacteristics.ReturnNetBufferListsHandler;
    a2->NoFilter.ReturnNetBufferListsContext = a2->MiniportAdapterContext;
    a2->NoFilter.ReturnNetBufferListsTracker = a2->NblTracker;
    a2->SynchronousReturnPacketHandler = (void (__fastcall *)(void *, _NDIS_PACKET *))ndisSynchReturnPacketsForTranslation;
    a2->NoFilter.ReturnNetBufferListsHandler = ReturnNetBufferListsHandler;
    a2->NoFilter.ReturnNetBufferListsObject = &a2->Header;
    a2->SynchronousReturnPacketContext = a2;
    if ( a1->CoSendNetBufferListsHandler )
    {
      _InterlockedOr((volatile signed __int32 *)&a2->Flags, 0x20000u);
    }
  }
  ndisReferenceMiniportNoCheck(a2, 0x18u);
  v8 = 1;
  if ( a2->CurrentDevicePowerState == PowerDeviceUnspecified )
  {
    a2->CurrentDevicePowerState = PowerDeviceD0;
    a2->DriverPowerState = PowerDeviceD0;
  }
  ndisQueryPowerCapabilities(a2);
  ndisMInitializeInitMode((char *)a2);
  a2->NblTracker = (NDIS_NBL_TRACKER_HANDLE__ *)NdisNblTrackerRegisterComponent(
                                                  0,
                                                  (__int64)a2,
                                                  (__int64)a2->pAdapterInstanceName);
  PerProcessorSlot = ndisAllocatePerProcessorSlot(5403508);
  a2->PeriodicReceivesNblCountIndex = PerProcessorSlot;
  if ( !PerProcessorSlot )
  {
    goto LABEL_317;
  }
  v105 = 1;
  for ( i = 0; i < ndisMaxNumberOfProcessors; *(_DWORD *)((char *)a2->PeriodicReceivesNblCountIndex + v25) = 6 )
  {
    v25 = i++ << 12;
  }
  _InterlockedOr((volatile signed __int32 *)&a2->Flags, 0x20000002u);
  _InterlockedAnd((volatile signed __int32 *)&a2->Flags, 0xFFFFFFFE);
  if ( (a1->Flags & 2) != 0 )
  {
    a2->PnPFlags |= 0x100000u;
    if ( !ndisDriverTrackAlloc || (v62 = ndisMiniportTrackAlloc == 0LL, ndisMiniportTrackAlloc = a2, !v62) )
    {
      ndisMiniportTrackAlloc = 0LL;
    }
  }
  if ( ndisDatapathVerifierMode == 1 )
  {
    if ( (a2->PnPFlags & 0x100000) == 0 )
    {
      goto LABEL_34;
    }
    goto LABEL_33;
  }
  if ( ndisDatapathVerifierMode == 2 )
  {
LABEL_33:
    a2->DriverVerifyFlags |= 0x800u;
  }
LABEL_34:
  if ( a2->MajorNdisVersion < 6u )
  {
    goto LABEL_40;
  }
  if ( ndisNblContextVerifierMode == 1 )
  {
    if ( (a2->PnPFlags & 0x100000) == 0 )
    {
      goto LABEL_40;
    }
    goto LABEL_39;
  }
  if ( ndisNblContextVerifierMode == 2 )
  {
LABEL_39:
    a2->DriverVerifyFlags |= 0x1000u;
  }
LABEL_40:
  v26 = ndisRssV2Initialize(a2);
  if ( v26 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      LODWORD(v103) = v26;
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        1u,
        0xEu,
        (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
        a2,
        v103);
    }
    goto LABEL_43;
  }
  if ( a1->ReenumerateFailedAdapterHandler && !a2->ReenumerateSelfInterface )
  {
    ReenumerateSelfInterface = ndisQueryReenumerateSelfInterface(
                                 a2->NextDeviceObject,
                                 (PVOID *)&a2->ReenumerateSelfInterface);
    if ( ReenumerateSelfInterface >= 0 )
    {
      *((_DWORD *)&ConfigObject.Header + 1) = 0;
      *(&ConfigObject.Flags + 1) = 0;
      ConfigurationHandle = 0LL;
      SupportedResetTypes = a2->ReenumerateSelfInterface->SupportedResetTypes;
      v29 = (SupportedResetTypes >> 1) & 1;
      OidList = v29;
      v30 = SupportedResetTypes & 1;
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v103) = v30;
        *(_DWORD *)v102 = v29;
        WPP_RECORDER_SF_dd(
          WPP_GLOBAL_Control->AutoLogContext,
          (__int64)&WPP_RECORDER_INITIALIZED,
          1u,
          0x10u,
          (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
          *(_QWORD *)v102,
          v103);
      }
      ConfigObject.Header = (_NDIS_OBJECT_HEADER)1573289;
      ConfigObject.Flags = 0;
      ConfigObject.NdisHandle = a2;
      v31 = NdisOpenConfigurationEx(&ConfigObject, &ConfigurationHandle);
      Status = v31;
      if ( v31 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v102 = v31;
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            1u,
            0x11u,
            (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
            *(_QWORD *)v102);
        }
      }
      else
      {
        *(_QWORD *)&Keyword.Length = 1966108LL;
        Keyword.Buffer = L"PldrCapability";
        memset(&ParameterValue, 0, sizeof(ParameterValue));
        ParameterValue.ParameterData.IntegerData = OidList;
        NdisWriteConfiguration(&Status, ConfigurationHandle, &Keyword, &ParameterValue);
        if ( Status && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          *(_DWORD *)v102 = Status;
          WPP_RECORDER_SF_D(
            WPP_GLOBAL_Control->AutoLogContext,
            3u,
            1u,
            0x12u,
            (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
            *(_QWORD *)v102);
        }
        NdisCloseConfiguration(ConfigurationHandle);
      }
    }
    else
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v103) = ReenumerateSelfInterface;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          3u,
          1u,
          0xFu,
          (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
          a2,
          v103);
      }
      ReenumerateSelfInterface = 0;
    }
  }
  v16 = MajorNdisVersion < 6u;
  a2->State = NdisMiniportInitializing;
  v137.Header.Revision = 2;
  if ( v16 )
  {
    v32 = ((__int64 (__fastcall *)(int *, unsigned int *, PVOID, __int64, struct _NDIS_MINIPORT_BLOCK *, _DEVICE_OBJECT *))a1->MiniportDriverCharacteristics.PauseHandler)(
            &v129,
            &v121,
            ndisMediumArray,
            15LL,
            a2,
            InputBuffer);
    v62 = a2->BusType == PCIBus;
    BaseMiniport = v32;
    Status = v32;
    if ( !v62 )
    {
      goto LABEL_74;
    }
    ReenumerateSelfInterface = ndisGetPciDeviceCustomProperties(a2, &a2->PciDeviceCustomProperties);
    goto LABEL_73;
  }
  ndisReadMiniportDefaultPortAuthStates(a2);
  *(_DWORD *)(&Keyword.MaximumLength + 1) = a2->DefaultPortSendControlState;
  Keyword.Buffer = *(wchar_t **)&a2->DefaultPortRcvControlState;
  DefaultPortRcvAuthorizationState = a2->DefaultPortRcvAuthorizationState;
  AllocatedResources = a2->AllocatedResources;
  *(_DWORD *)&Keyword.Length = 1311104;
  v132.Header = (_NDIS_OBJECT_HEADER)4194689;
  if ( AllocatedResources )
  {
    v132.AllocatedResources = &AllocatedResources->List[0].PartialResourceList;
  }
  v62 = a2->BusType == PCIBus;
  v132.IMDeviceInstanceContext = a2->DeviceContext;
  v132.MiniportAddDeviceContext = a2->AddDeviceContext;
  v132.DefaultPortAuthStates = (_NDIS_PORT_AUTHENTICATION_PARAMETERS *)&Keyword;
  v132.NetLuid.Value = a2->NetLuid.Value;
  v132.IfIndex = a2->IfIndex;
  if ( v62 )
  {
    PciDeviceCustomProperties = ndisGetPciDeviceCustomProperties(a2, &a2->PciDeviceCustomProperties);
    p_PciDeviceCustomProperties = v132.PciDeviceCustomProperties;
    if ( PciDeviceCustomProperties >= 0 )
    {
      p_PciDeviceCustomProperties = &a2->PciDeviceCustomProperties;
    }
    ReenumerateSelfInterface = PciDeviceCustomProperties;
    v132.PciDeviceCustomProperties = p_PciDeviceCustomProperties;
  }
  if ( (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x100) != 0 )
  {
    v37 = ndisLWMInitializeHandler(a2);
  }
  else
  {
    v37 = ndisMInvokeInitialize(a2, &v132);
  }
  v62 = a2->BusType == PCIBus;
  BaseMiniport = v37;
  Status = v37;
  if ( v62 )
  {
    ndisMReadPciPropertiesFromConfigSpace((char *)a2);
LABEL_73:
    BaseMiniport = (unsigned int)Status;
  }
LABEL_74:
  GeneralAttributes = (struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *)&WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v103) = BaseMiniport;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x13u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a2,
      v103);
    BaseMiniport = (unsigned int)Status;
    GeneralAttributes = (struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *)&WPP_RECORDER_INITIALIZED;
  }
  if ( (byte_140123042 & 8) != 0 )
  {
    LODWORD(v104) = BaseMiniport;
    LODWORD(v103) = 1;
    LODWORD(OutputBufferLength) = a2->IfIndex;
    McTemplateK0jqxqq_EtwWriteTransfer(
      BaseMiniport,
      &InitializeAdapterInfo,
      &a2->InterfaceGuid,
      (__int64)&a2->InterfaceGuid,
      OutputBufferLength,
      a2->NetLuid.Value,
      v103,
      v104);
    BaseMiniport = (unsigned int)Status;
    GeneralAttributes = (struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *)&WPP_RECORDER_INITIALIZED;
  }
  _InterlockedAnd((volatile signed __int32 *)&a2->Flags, 0xFFFFFFFD);
  if ( (_DWORD)BaseMiniport )
  {
    a2->State = NdisMiniportHalted;
    *(_QWORD *)&a2->OperStatus = 2LL;
    IfBlock = a2->IfBlock;
    if ( IfBlock && IfBlock->ifOperStatus != NET_IF_OPER_STATUS_DOWN )
    {
      IfBlock->ifOperStatus = NET_IF_OPER_STATUS_DOWN;
      a2->IfBlock->ifOperStatusFlags = a2->OperStatusFlags;
      ndisNsiSyncMiniportOperStatusNotification(a2);
    }
    if ( a2->InvalidateBlockIoctlVf )
    {
      ndisIovTeardownVf(a2);
    }
    ndisMDeregisterBugCheckHandler(a2);
    *(_DWORD *)v115 = Status;
    if ( !a2->TimerQueue )
    {
      if ( a2->Interrupt )
      {
        goto LABEL_312;
      }
      if ( !a2->InterruptEx )
      {
        goto LABEL_292;
      }
    }
    if ( !a2->Interrupt )
    {
      if ( a2->InterruptEx )
      {
        DbgPrintEx(
          0x78u,
          0,
          " ***NDIS*** : Miniport %Z - %s\n",
          a2->pAdapterInstanceName,
          "Init failed without deregistering interrupt");
        KeBugCheckEx(0x7Cu, 0xBuLL, (ULONG_PTR)a2, (ULONG_PTR)a2->InterruptEx, 0LL);
      }
      if ( (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x80u) == 0LL )
      {
        DbgPrintEx(
          0x78u,
          0,
          " ***NDIS*** : Miniport %Z - %s\n",
          a2->pAdapterInstanceName,
          "Init failed without canceling timer");
        KeBugCheckEx(0x7Cu, 0xCuLL, (ULONG_PTR)a2, (ULONG_PTR)a2->TimerQueue, 0LL);
      }
      goto LABEL_292;
    }
LABEL_312:
    DbgPrintEx(
      0x78u,
      0,
      " ***NDIS*** : Miniport %Z - %s\n",
      a2->pAdapterInstanceName,
      "Init failed without deregistering interrupt");
    KeBugCheckEx(0x7Cu, 0xBuLL, (ULONG_PTR)a2, (ULONG_PTR)a2->Interrupt, 0LL);
  }
  v16 = a2->MajorNdisVersion < 6u;
  v116 = 1;
  if ( v16
    || a2->GeneralAttributes
    || (MicrosoftTelemetryAssertTriggeredNoArgsKM(),
        GeneralAttributes = (struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *)&WPP_RECORDER_INITIALIZED,
        a2->GeneralAttributes) )
  {
    p_BaseMiniport = &a2->BaseMiniport;
    if ( (a2->PnPFlags & 0x8000000) != 0 )
    {
      ndisReferenceMiniportByName(a2->BindPaths->Paths, p_BaseMiniport, 1, 0x1Fu);
      BaseMiniport = (__int64)a2->BaseMiniport;
      if ( BaseMiniport )
      {
        ndisDereferenceMiniportRef((struct _NDIS_MINIPORT_BLOCK *)BaseMiniport, 0x1Fu);
      }
      GeneralAttributes = (struct _NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *)&WPP_RECORDER_INITIALIZED;
    }
    else
    {
      *p_BaseMiniport = a2;
    }
    if ( MajorNdisVersion < 6u )
    {
      Interrupt = a2->Interrupt;
      if ( !Interrupt || Interrupt->IsrRequested || Interrupt->SharedInterrupt )
      {
        a2->Flags &= ~1u;
      }
      else
      {
        a2->Flags |= 1u;
      }
      if ( !a2->ShutdownHandler )
      {
        a2->ShutdownHandler = a1->MiniportCharacteristics.AdapterShutdownHandler;
        a2->ShutdownContext = a2->MiniportAdapterContext;
      }
      BaseMiniport = v121;
      v40 = *((_DWORD *)ndisMediumArray + v121);
      v137.MediaType = v40;
      a2->MediaType = v40;
      a2->MiniportMediaType = v40;
    }
    MediaType = a2->MediaType;
    a2->State = NdisMiniportPaused;
    if ( MediaType == NdisMediumArcnetRaw
      || (unsigned int)MediaType <= NdisMedium1394
      && (BaseMiniport = 8326LL, _bittest((const int *)&BaseMiniport, MediaType)) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          0xDu,
          0x15u,
          (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
          a2);
      }
      if ( (byte_140123043 & 0x10) != 0 )
      {
        LODWORD(v103) = a2->MediaType;
        LODWORD(OutputBufferLength) = a2->IfIndex;
        McTemplateK0jqxd_EtwWriteTransfer(
          BaseMiniport,
          &UnsupportedMiniportMediaType,
          &a2->InterfaceGuid,
          (__int64)&a2->InterfaceGuid,
          OutputBufferLength,
          a2->NetLuid.Value,
          v103);
        v10 = 0;
        *(_DWORD *)v115 = 32;
        v109 = 1;
        goto LABEL_325;
      }
      goto LABEL_84;
    }
    ndisMRegisterBugCheckHandler((char *)a2);
    if ( a2->MediaType == NdisMediumWan )
    {
      if ( MajorNdisVersion > 4u && (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x20000) == 0 )
      {
        *(_DWORD *)v115 = 32;
        v10 = 0;
        v109 = 1;
        goto LABEL_325;
      }
      if ( (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x20000) == 0 )
      {
        a2->DeferredSendHandler = ndisMStartWanSends;
      }
    }
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a2, &v112);
    v42 = ndisSetWakeUpTimer(a2);
    v43 = v112;
    v106 = v42 != 0;
    a2->MiniportThread = 0LL;
    KeReleaseSpinLock(&a2->Lock, v43);
    ndisMStartInitMode(a2);
    if ( (unsigned int)ndisCreateNdisSupportedOidList(a2) )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(v103) = ReenumerateSelfInterface;
        WPP_RECORDER_SF_qL(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          1u,
          0x16u,
          (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
          a2,
          v103);
      }
      if ( (byte_140123042 & 0x10) != 0 )
      {
        LODWORD(v104) = ReenumerateSelfInterface;
        LODWORD(v103) = 2;
        LODWORD(OutputBufferLength) = a2->IfIndex;
        McTemplateK0jqxqq_EtwWriteTransfer(
          v44,
          &InitializeAdapterFailed,
          &a2->InterfaceGuid,
          (__int64)&a2->InterfaceGuid,
          OutputBufferLength,
          a2->NetLuid.Value,
          v103,
          v104);
      }
      v10 = 0;
      v108 = v106;
      *(_DWORD *)v115 = 36;
      goto LABEL_325;
    }
    if ( MajorNdisVersion >= 6u )
    {
      if ( a2->MP6SupportPM )
      {
        v120 = 0;
      }
      goto LABEL_124;
    }
    v137.PowerManagementCapabilitiesEx = (_NDIS_PM_CAPABILITIES *)v142;
    a2->GeneralAttributes = &v137;
    MiniportInfo = ndisGetMiniportInfo(a2, &v137, (int *)v115, &v109, &v120);
    if ( !MiniportInfo )
    {
      MiniportInfo = ndisMSetGeneralAttributes(a2, a2->GeneralAttributes);
      PhysicalPerformanceCounters = 0LL;
      if ( MiniportInfo || (v47 = a2->Offload, MiniportInfo = 0, !v47) )
      {
LABEL_120:
        v108 = v106;
        if ( MiniportInfo )
        {
          v10 = 0;
          v48 = 0;
          v27 = 0;
          v49 = 1;
          LOBYTE(GeneralAttributes) = 0;
          goto LABEL_324;
        }
LABEL_124:
        if ( (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x80u) == 0LL
          && (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x100) == 0
          && (v108 = v50,
              v51 = ndisCheckNetworkInterfaceDataMismatch(a2, a2->GeneralAttributes),
              (unsigned int)NdisConvertNtStatusToNdisStatus(v51))
          || (v108 = v106, (Status = ndisIovCreateDefaultNicSwitch(a2)) != 0) )
        {
LABEL_43:
          v10 = 0;
          v27 = 0;
          LOBYTE(GeneralAttributes) = 0;
LABEL_321:
          v49 = 1;
          goto LABEL_322;
        }
        ndisMNotifyMachineName(a2);
        PnPFlags = a2->PnPFlags;
        if ( (PnPFlags & 0x8001) != 0 || (v53 = a2->PnPFlags, (a2->DriverHandle->Flags & 1) != 0) )
        {
          v53 = a2->PnPFlags;
          if ( a2->MediaType < (unsigned int)NdisMediumMax )
          {
            if ( v120 )
            {
              v53 = PnPFlags & 0xFFFFFFFE;
            }
            else
            {
              v53 = PnPFlags | 1;
            }
            a2->PnPFlags = v53;
          }
        }
        if ( (v53 & 0x200000) != 0 && ndisAoAcCapable || (a2->FilterPnPFlags & 0x200) != 0 )
        {
          MinMagicPacketWakeUp = a2->PMHardwareCapabilities.MinMagicPacketWakeUp;
          if ( (MinMagicPacketWakeUp == NdisDeviceStateD1 || (unsigned int)(MinMagicPacketWakeUp - 3) <= 1)
            && (a2->PMAdminConfig.Value & 0xC) == 0 )
          {
            DisableMagicPacketKeyword(a2);
          }
        }
        NdisInitializeTimer(&a2->MediaDisconnectTimer, (PNDIS_TIMER_FUNCTION)ndisMediaDisconnectTimeout, a2);
        KeInitializeEvent(&a2->WaitWakeIrpCompleted, NotificationEvent, 1u);
        ndisUpdatePMCurrentCapabilities(a2);
        if ( (a2->PnPFlags & 1) != 0 )
        {
          v55 = ndisCheckMiniportWakeUpCapable(a2);
          PnPCapabilities = a2->PnPCapabilities;
          v57 = v55;
          if ( (PnPCapabilities & 8) == 0 )
          {
            MinLinkChangeWakeUp = a2->PMAdvertisedCapabilities.MinLinkChangeWakeUp;
            v59 = a2->PnPFlags | 0x20;
            a2->PnPFlags = v59;
            if ( MinLinkChangeWakeUp == NdisDeviceStateD1 || (unsigned int)(MinLinkChangeWakeUp - 3) <= 1 )
            {
              a2->PMCurrentParameters.WakeUpFlags |= 1u;
            }
            if ( (PnPCapabilities & 0x10) == 0 && v57 )
            {
              MinPatternWakeUp = a2->PMAdvertisedCapabilities.MinPatternWakeUp;
              if ( MinPatternWakeUp == NdisDeviceStateD1
                || MinPatternWakeUp == NdisDeviceStateD2
                || MinPatternWakeUp == NdisDeviceStateD3 )
              {
                v59 |= 0x40u;
                a2->PnPFlags = v59;
              }
              v61 = a2->PMAdvertisedCapabilities.MinMagicPacketWakeUp;
              if ( v61 == NdisDeviceStateD1 || (unsigned int)(v61 - 3) <= 1 )
              {
                a2->PMCurrentParameters.EnabledWoLPacketPatterns |= 2u;
                v62 = a2->MajorNdisVersion == 6;
                v63 = a2->MajorNdisVersion <= 6u;
                a2->PnPFlags = v59 | 0x40;
                if ( !v63 || v62 && a2->MinorNdisVersion >= 0x14u )
                {
                  Status = ndisAddWoLMagicPacket(a2);
                  if ( Status )
                  {
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      LODWORD(v103) = Status;
                      WPP_RECORDER_SF_qL(
                        WPP_GLOBAL_Control->AutoLogContext,
                        2u,
                        1u,
                        0x17u,
                        (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
                        a2,
                        v103);
                    }
                  }
                }
              }
            }
            if ( (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x80u) == 0LL )
            {
              v64 = a2->PnPFlags;
              if ( (v64 & 0x40) != 0 )
              {
                if ( !a2->WaitWakeIrp )
                {
                  a2->PnPFlags = v64 & 0xFFFFFBFF;
                  Status = ndisRequestWaitWake(a2, (PREQUEST_POWER_COMPLETE)ndisGenericWaitWakeCallback);
                }
              }
              else
              {
                ndisCancelWaitWake(a2);
              }
            }
          }
        }
        NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a2, &v112);
        if ( a2->MediaConnectState == MediaConnectStateDisconnected )
        {
          ndisSetMediaDisconnectTimer(a2);
        }
        v65 = v112;
        a2->MiniportThread = 0LL;
        KeReleaseSpinLock(&a2->Lock, v65);
        a2->D0CompleteSignalWorkItem.WorkItem.Context = a2;
        a2->D0CompleteSignalWorkItem.WorkItem.Routine = (void (__fastcall *)(_NDIS_WORK_ITEM *, void *))ndisSignalD0CompleteWorkItem;
        a2->DevicePowerOnWorkItem.Workitem.WorkerRoutine = (void (__fastcall *)(void *))ndisDevicePowerOn;
        a2->DevicePowerOnWorkItem.Workitem.Parameter = &a2->DevicePowerOnWorkItem;
        a2->DevicePowerOnWorkItem.Workitem.List.Flink = 0LL;
        a2->DevicePowerDownWorkItem.Workitem.WorkerRoutine = (void (__fastcall *)(void *))ndisDevicePowerDown;
        a2->DevicePowerDownWorkItem.Workitem.Parameter = &a2->DevicePowerDownWorkItem;
        a2->DevicePowerDownWorkItem.Workitem.List.Flink = 0LL;
        if ( (a2->PMAdvertisedCapabilities.Flags & 6) != 0 )
        {
          ndisSelectiveSuspendInitialize(a2);
        }
        if ( (a2->PnPFlags & 0x200000) != 0 && ndisAoAcCapable || (a2->FilterPnPFlags & 0x200) != 0 )
        {
          ndisAoAcInitialize(a2);
          ndisReadModernStandyWoLMagicPacketKeywords(a2);
          ndisMRegisterPDCTaskClient(a2);
          ndisMInitializePDCTaskClient((_NDIS_TIMER *)a2);
        }
        if ( a2->MediaType )
        {
          EthDB = (PNDIS_RW_LOCK_EX *)a2->EthDB;
          if ( EthDB )
          {
            nullDeleteFilter(EthDB);
            a2->EthDB = 0LL;
          }
          if ( !(unsigned __int8)nullCreateFilter(v133) )
          {
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              WPP_RECORDER_SF_q(
                WPP_GLOBAL_Control->AutoLogContext,
                3u,
                1u,
                0x19u,
                (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
                a2);
            }
            v67 = 30LL;
            *(_DWORD *)v115 = 30;
            v109 = 1;
            if ( (byte_140123042 & 0x10) != 0 )
            {
              LODWORD(v104) = 30;
              LODWORD(v103) = 6;
LABEL_187:
              LODWORD(OutputBufferLength) = a2->IfIndex;
              McTemplateK0jqxqq_EtwWriteTransfer(
                v67,
                &InitializeAdapterFailed,
                &a2->InterfaceGuid,
                (__int64)&a2->InterfaceGuid,
                OutputBufferLength,
                a2->NetLuid.Value,
                v103,
                v104);
              goto LABEL_189;
            }
            goto LABEL_189;
          }
        }
        else if ( !EthCreateFilter(
                     a2->GeneralAttributes->MaxMulticastListSize,
                     a2->GeneralAttributes->CurrentMacAddress,
                     v133) )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            WPP_RECORDER_SF_q(
              WPP_GLOBAL_Control->AutoLogContext,
              3u,
              1u,
              0x18u,
              (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
              a2);
          }
          *(_DWORD *)v115 = 9;
          v109 = 1;
          if ( (byte_140123042 & 0x10) != 0 )
          {
            LODWORD(v104) = 9;
            LODWORD(v103) = 4;
            goto LABEL_187;
          }
LABEL_189:
          if ( a2->MiniportMediaType == NdisMediumNative802_11 && MajorNdisVersion >= 6u )
          {
            if ( !(unsigned __int8)nullCreateFilter((struct _X_FILTER **)&a2->600) )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                WPP_RECORDER_SF_q(
                  WPP_GLOBAL_Control->AutoLogContext,
                  3u,
                  1u,
                  0x1Au,
                  (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
                  a2);
              }
              v109 = 1;
              a2->Reserved1 = 0LL;
              *(_DWORD *)v115 = 30;
              if ( (byte_140123042 & 0x10) != 0 )
              {
                LODWORD(v104) = 30;
                LODWORD(v103) = 7;
                LODWORD(OutputBufferLength) = a2->IfIndex;
                McTemplateK0jqxqq_EtwWriteTransfer(
                  30LL,
                  &InitializeAdapterFailed,
                  &a2->InterfaceGuid,
                  (__int64)&a2->InterfaceGuid,
                  OutputBufferLength,
                  a2->NetLuid.Value,
                  v103,
                  v104);
              }
              v10 = 0;
              v27 = 0;
              v108 = v106;
              LOBYTE(GeneralAttributes) = 0;
              goto LABEL_321;
            }
            *(_QWORD *)(a2->Reserved1 + 296) = a2;
          }
          if ( a2->MediaType == NdisMedium802_3 )
          {
            a2->CheckPacketFilters = 1;
          }
          if ( (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x80u) == 0LL
            && (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x100) == 0 )
          {
            v69 = IoWMIRegistrationControl(a2->DeviceObject, 1u);
            if ( v69 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v103) = v69;
                WPP_RECORDER_SF_qL(
                  WPP_GLOBAL_Control->AutoLogContext,
                  3u,
                  1u,
                  0x1Bu,
                  (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
                  a2,
                  v103);
              }
              if ( (byte_140123042 & 0x10) != 0 )
              {
                LODWORD(v104) = v69;
                LODWORD(v103) = 8;
                LODWORD(OutputBufferLength) = a2->IfIndex;
                McTemplateK0jqxqq_EtwWriteTransfer(
                  v68,
                  &InitializeAdapterFailed,
                  &a2->InterfaceGuid,
                  (__int64)&a2->InterfaceGuid,
                  OutputBufferLength,
                  a2->NetLuid.Value,
                  v103,
                  v104);
              }
              v70 = 1;
              *(_DWORD *)v115 = 31;
              v109 = 1;
              goto LABEL_210;
            }
            v111 = 1;
          }
          v70 = v109;
          if ( v109 )
          {
LABEL_210:
            if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
            {
              LODWORD(v103) = v70;
              WPP_RECORDER_SF_qL(
                WPP_GLOBAL_Control->AutoLogContext,
                3u,
                1u,
                0x1Cu,
                (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
                a2,
                v103);
            }
            LODWORD(OutputBufferLength) = *(_DWORD *)v115;
            NdisWriteErrorLogEntry(a2, 0xC000138D, 2u, 4278255360LL, OutputBufferLength);
            v10 = 0;
            v108 = v106;
            LOBYTE(GeneralAttributes) = 0;
            goto LABEL_320;
          }
          *(_DWORD *)v115 = 1;
          if ( (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x100) == 0 )
          {
            v72 = IoRegisterDeviceInterface(
                    a2->PhysicalDeviceObject,
                    &InterfaceClassGuid,
                    &a2->BaseName,
                    &a2->SymbolicLinkName);
            if ( v72 < 0 )
            {
              if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
              {
                LODWORD(v103) = v72;
                WPP_RECORDER_SF_qL(
                  WPP_GLOBAL_Control->AutoLogContext,
                  2u,
                  1u,
                  0x1Du,
                  (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
                  a2,
                  v103);
              }
              if ( (byte_140123042 & 0x10) != 0 )
              {
                LODWORD(v104) = v72;
                LODWORD(v103) = 10;
                LODWORD(OutputBufferLength) = a2->IfIndex;
                McTemplateK0jqxqq_EtwWriteTransfer(
                  v71,
                  &InitializeAdapterFailed,
                  &a2->InterfaceGuid,
                  (__int64)&a2->InterfaceGuid,
                  OutputBufferLength,
                  a2->NetLuid.Value,
                  v103,
                  v104);
              }
              v10 = 0;
              v108 = v106;
              *(_DWORD *)v115 = 35;
              goto LABEL_325;
            }
            SriovCurrentCapabilities = a2->SriovCurrentCapabilities;
            v9 = 1;
            if ( SriovCurrentCapabilities && (SriovCurrentCapabilities->SriovCapabilities & 3) == 3 )
            {
              v74 = IoRegisterDeviceInterface(
                      a2->PhysicalDeviceObject,
                      &v141,
                      0LL,
                      &a2->DevinterfaceVirtSymbolicLinkName);
              if ( Status < 0 )
              {
                if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                {
                  LODWORD(v103) = v74;
                  WPP_RECORDER_SF_qL(
                    WPP_GLOBAL_Control->AutoLogContext,
                    2u,
                    1u,
                    0x1Eu,
                    (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
                    a2,
                    v103);
                }
                if ( (byte_140123042 & 0x10) != 0 )
                {
                  LODWORD(v104) = v74;
                  LODWORD(v103) = 0;
                  LODWORD(OutputBufferLength) = a2->IfIndex;
                  McTemplateK0jqxqq_EtwWriteTransfer(
                    v71,
                    &InitializeAdapterFailed,
                    &a2->InterfaceGuid,
                    (__int64)&a2->InterfaceGuid,
                    OutputBufferLength,
                    a2->NetLuid.Value,
                    v103,
                    v104);
                }
                v10 = 0;
                v108 = v106;
                *(_DWORD *)v115 = 34;
                v109 = 1;
                goto LABEL_325;
              }
              v110 = 1;
            }
            a2->DeviceObject->Flags &= ~0x80u;
          }
          GeneralAttributes = a2->GeneralAttributes;
          if ( GeneralAttributes && (v75 = a2->IfBlock) != 0LL )
          {
            updated = ndisIfUpdateInterfaceOnInitialize(a2, v75, GeneralAttributes);
            if ( !updated )
            {
              v10 = 1;
              if ( (a2->PnPFlags & 0x200000) != 0 )
              {
                a2->PhysicalPerformanceCounters = (_NDIS_PHYSICAL_PERFORMANCE_COUNTERS *)ExAllocatePool2(
                                                                                           POOL_FLAG_NON_PAGED,
                                                                                           0x20uLL,
                                                                                           'wcDN');
              }
              if ( !a2->OidList )
              {
                *(_QWORD *)v136 = 0LL;
                *(_QWORD *)&v136[8] = a2;
                memset(&v136[16], 0, 80);
                OidList = ndisQueryOidList((struct _NDIS_USER_OPEN_CONTEXT *)v136);
                v77 = OidList;
                if ( OidList )
                {
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    LODWORD(v103) = OidList;
                    WPP_RECORDER_SF_qL(
                      WPP_GLOBAL_Control->AutoLogContext,
                      2u,
                      1u,
                      0x20u,
                      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
                      a2,
                      v103);
                    v77 = OidList;
                  }
                  if ( (byte_140123042 & 0x10) != 0 )
                  {
                    LODWORD(v104) = v77;
                    LODWORD(v103) = 12;
                    LODWORD(OutputBufferLength) = a2->IfIndex;
                    McTemplateK0jqxqq_EtwWriteTransfer(
                      v77,
                      &InitializeAdapterFailed,
                      &a2->InterfaceGuid,
                      (__int64)&a2->InterfaceGuid,
                      OutputBufferLength,
                      a2->NetLuid.Value,
                      v103,
                      v104);
                  }
                }
              }
              Offload = a2->Offload;
              if ( Offload )
              {
                if ( Offload->SupportsOffload == 1 )
                {
                  Offload->SupportsTopOffload = 1;
                  v79 = a2->Offload;
                  *(_OWORD *)&v79->TopCapabilities.Header.Type = *(_OWORD *)&v79->MiniportCurrentConfig.Header.Type;
                  *(_OWORD *)((char *)&v79->TopCapabilities.Checksum.IPv4Receive + 4) = *(_OWORD *)((char *)&v79->MiniportCurrentConfig.Checksum.IPv4Receive
                                                                                                  + 4);
                  *(_OWORD *)((char *)&v79->TopCapabilities.Checksum.IPv6Receive + 4) = *(_OWORD *)((char *)&v79->MiniportCurrentConfig.Checksum.IPv6Receive
                                                                                                  + 4);
                  *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&v79->TopCapabilities.LsoV1.IPv4 + 12) = *(_NDIS_TCP_LARGE_SEND_OFFLOAD_V1::<unnamed_type_IPv4> *)((char *)&v79->MiniportCurrentConfig.LsoV1.IPv4 + 12);
                  *(_OWORD *)&v79->TopCapabilities.IPsecV1.Supported.IPv4Options = *(_OWORD *)&v79->MiniportCurrentConfig.IPsecV1.Supported.IPv4Options;
                  *(_OWORD *)&v79->TopCapabilities.LsoV2.IPv4.Encapsulation = *(_OWORD *)&v79->MiniportCurrentConfig.LsoV2.IPv4.Encapsulation;
                  *(_OWORD *)&v79->TopCapabilities.LsoV2.IPv6.MaxOffLoadSize = *(_OWORD *)&v79->MiniportCurrentConfig.LsoV2.IPv6.MaxOffLoadSize;
                  *(_OWORD *)&v79->TopCapabilities.IPsecV2.Encapsulation = *(_OWORD *)&v79->MiniportCurrentConfig.IPsecV2.Encapsulation;
                  *(_OWORD *)&v79->TopCapabilities.IPsecV2.UdpEsp = *(_OWORD *)&v79->MiniportCurrentConfig.IPsecV2.UdpEsp;
                  *(_OWORD *)&v79->TopCapabilities.Rsc.IPv4.Enabled = *(_OWORD *)&v79->MiniportCurrentConfig.Rsc.IPv4.Enabled;
                  *(_OWORD *)&v79->TopCapabilities.EncapsulatedPacketTaskOffloadVxlan.MaxHeaderSizeSupported = *(_OWORD *)&v79->MiniportCurrentConfig.EncapsulatedPacketTaskOffloadVxlan.MaxHeaderSizeSupported;
                  *(_OWORD *)&v79->TopCapabilities.EncapsulationTypes = *(_OWORD *)&v79->MiniportCurrentConfig.EncapsulationTypes;
                  *(_OWORD *)&v79->TopCapabilities.UdpSegmentation.IPv4.MaxOffLoadSize = *(_OWORD *)&v79->MiniportCurrentConfig.UdpSegmentation.IPv4.MaxOffLoadSize;
                  *((_QWORD *)&v79->TopCapabilities.UdpSegmentation.IPv6 + 1) = *((_QWORD *)&v79->MiniportCurrentConfig.UdpSegmentation.IPv6
                                                                                + 1);
                  *(_DWORD *)&v79->TopCapabilities.UdpRsc.Enabled = *(_DWORD *)&v79->MiniportCurrentConfig.UdpRsc.Enabled;
                  ndisMergeOffloadCapsAndRegistry(a2, &a2->Offload->TopCapabilities);
                }
                v80 = a2->Offload;
                if ( v80->SupportsTcpConnectionOffload == 1 )
                {
                  v80->SupportsTopTcpConnectionOffload = 1;
                  v81 = a2->Offload;
                  *(_OWORD *)&v81->TopTcpConnectionOffloadCapabilities.Header.Type = *(_OWORD *)&v81->MiniportTcpConnectionOffloadCurrentConfig.Header.Type;
                  v81->TopTcpConnectionOffloadCapabilities.Flags = v81->MiniportTcpConnectionOffloadCurrentConfig.Flags;
                }
              }
              v108 = v106;
              if ( !(unsigned __int8)ndisQueueMiniportOnDriver(a2, a1) )
              {
                LODWORD(GeneralAttributes) = v110;
LABEL_320:
                v27 = v111;
                goto LABEL_321;
              }
              v117 = 1;
              ndisSetDeviceInterfaceState(a2, 1u);
              if ( (int)Ndis::BindRegistry::Reload(a2, 0LL, v82) < 0 )
              {
                v108 = v106;
                *(_DWORD *)v115 = 39;
                v109 = 1;
                goto LABEL_325;
              }
              ndisPcwNotifyMiniportCreation(a2);
              Ndis::BindEngine::BeginPolicyUpdates(&a2->BindEngine);
              if ( Ndis::BindState::SetBinding(&a2->Bindings.Miniport, BindingDisabled, Reason_MiniportDeviceNotStarted) )
              {
                memset(v136, 0, sizeof(v136));
                if ( (unsigned __int8)byte_140124B5B >= 4u )
                {
                  ndisGetBindLinkNameForTracing(a2, (struct NDIS_PNPTRACE_LOCALS *)v136);
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_Zq(
                      WPP_GLOBAL_Control->AutoLogContext,
                      v83,
                      0x1Cu,
                      0x21u,
                      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
                      *(unsigned __int16 **)&v136[8],
                      *(_QWORD *)v136);
                  }
                }
              }
              if ( Ndis::BindState::SetPause(&a2->Bindings.Miniport, DatapathRunning, PauseReason_InitialPause) )
              {
                memset(v136, 0, sizeof(v136));
                if ( (unsigned __int8)byte_140124B5B >= 4u )
                {
                  ndisGetBindLinkNameForTracing(a2, (struct NDIS_PNPTRACE_LOCALS *)v136);
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_Zq(
                      WPP_GLOBAL_Control->AutoLogContext,
                      v84,
                      0x1Cu,
                      0x22u,
                      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
                      *(unsigned __int16 **)&v136[8],
                      *(_QWORD *)v136);
                  }
                }
              }
              if ( Ndis::BindState::SetPause(&a2->Bindings.Miniport, DatapathRunning, PauseReason_RemovingMiniport) )
              {
                memset(v136, 0, sizeof(v136));
                if ( (unsigned __int8)byte_140124B5B >= 4u )
                {
                  ndisGetBindLinkNameForTracing(a2, (struct NDIS_PNPTRACE_LOCALS *)v136);
                  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                  {
                    WPP_RECORDER_SF_Zq(
                      WPP_GLOBAL_Control->AutoLogContext,
                      v85,
                      0x1Cu,
                      0x23u,
                      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
                      *(unsigned __int16 **)&v136[8],
                      *(_QWORD *)v136);
                  }
                }
              }
              if ( (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x10000) == 0 )
              {
                if ( Ndis::BindState::SetBinding(&a2->Bindings.Miniport, BindingDisabled, Reason_DefaultPortNotActive) )
                {
                  memset(v136, 0, sizeof(v136));
                  if ( (unsigned __int8)byte_140124B5B >= 4u )
                  {
                    ndisGetBindLinkNameForTracing(a2, (struct NDIS_PNPTRACE_LOCALS *)v136);
                    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
                    {
                      WPP_RECORDER_SF_Zq(
                        WPP_GLOBAL_Control->AutoLogContext,
                        (__int64)v86,
                        0x1Cu,
                        0x24u,
                        (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
                        *(unsigned __int16 **)&v136[8],
                        *(_QWORD *)v136);
                    }
                  }
                }
              }
              Ndis::BindEngine::EndPolicyUpdates(&a2->BindEngine, v86);
              Ndis::BindEngine::ApplyBindChanges(&a2->BindEngine, RunSynchronous, 0);
              if ( (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x100) == 0 )
              {
                v122 = (_BYTE)ndisAcOnLine == 1;
                ndisNotifyMiniports(a2, v87, &v122);
              }
              v16 = MajorNdisVersion < 6u;
              a2->EthDB = v133[0];
              if ( v16 )
              {
                a2->SendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMSendPackets;
                if ( (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x40000) != 0 )
                {
                  a2->FinalSendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMSendPacketsXToMiniport;
                  a2->NextSendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMSendPacketsXToMiniport;
                }
                else if ( (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x40) != 0 )
                {
                  a2->FinalSendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMSendPacketsSGToMiniport;
                  a2->NextSendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMSendPacketsSGToMiniport;
                  v88 = ndisMDeferredSendPacketsSG;
                  if ( !a1->MiniportDriverCharacteristics.ShutdownHandlerEx )
                  {
                    v88 = ndisMDeferredSendSG;
                  }
                  a2->DeferredSendHandler = v88;
                }
                else
                {
                  a2->FinalSendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMSendPacketsToMiniport;
                  a2->NextSendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMSendPacketsToMiniport;
                }
              }
              else
              {
                a2->NextSendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMSendPacketsToNetBufferLists;
                a2->FinalSendPacketsHandler = (void (__fastcall *)(void *, _NDIS_PACKET **, unsigned int))ndisMSendPacketsToNetBufferLists;
              }
              NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a2, &v112);
              ndisMSetIndicatePacketHandler(a2);
              v89 = v112;
              a2->MiniportThread = 0LL;
              KeReleaseSpinLock(&a2->Lock, v89);
              if ( ((a2->PnPFlags & 0x200000) != 0 && ndisAoAcCapable || (a2->FilterPnPFlags & 0x200) != 0)
                && a2->PhysicalMediumType == NdisPhysicalMedium802_3 )
              {
                v62 = a2->PMHardwareCapabilities.Header.Revision == 2;
                InputBuffer = a2->PhysicalDeviceObject;
                v127 = 0;
                v124 = 4;
                v125 = 1;
                if ( !v62
                  || (a2->PMHardwareCapabilities.SupportedWoLPacketPatterns & 1) == 0
                  || a2->PMHardwareCapabilities.NumTotalWoLPatterns < 0x10
                  || a2->PMHardwareCapabilities.MaxWoLPatternSize < 0x4A
                  || (v90 = a2->PMHardwareCapabilities.MinPatternWakeUp, v90 != NdisDeviceStateD2)
                  && v90 != NdisDeviceStateD3
                  || (a2->PMHardwareCapabilities.SupportedWakeUpEvents & 1) == 0
                  || (v91 = a2->PMHardwareCapabilities.SupportedProtocolOffloads & 3, v126 = 1, (_BYTE)v91 != 3) )
                {
                  v126 = 0;
                }
                ZwPowerInformation(CsDeviceNotification, &InputBuffer, 0x10u, 0LL, 0);
              }
              ndisPktMonMiniportRegister(a2);
              v7 = 0;
              v108 = v106;
              v11 = 0;
              *(_DWORD *)v115 = 0;
LABEL_292:
              v27 = 0;
              v117 = 0;
              v9 = 0;
              v116 = 0;
              v10 = 0;
              v111 = 0;
              LOBYTE(GeneralAttributes) = 0;
              v48 = v7;
              v49 = v7;
              v110 = 0;
              v8 = v7;
              v114 = v7;
              v105 = v7;
LABEL_323:
              PhysicalPerformanceCounters = 0LL;
LABEL_324:
              if ( !*(_DWORD *)v115 )
              {
                goto LABEL_326;
              }
              goto LABEL_325;
            }
          }
          else
          {
            updated = -1073741823;
          }
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(v103) = updated;
            WPP_RECORDER_SF_qL(
              WPP_GLOBAL_Control->AutoLogContext,
              2u,
              1u,
              0x1Fu,
              (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
              a2,
              v103);
          }
          if ( (byte_140123042 & 0x10) != 0 )
          {
            LODWORD(v104) = updated;
            LODWORD(v103) = 11;
            LODWORD(OutputBufferLength) = a2->IfIndex;
            McTemplateK0jqxqq_EtwWriteTransfer(
              v71,
              &InitializeAdapterFailed,
              &a2->InterfaceGuid,
              (__int64)&a2->InterfaceGuid,
              OutputBufferLength,
              a2->NetLuid.Value,
              v103,
              v104);
          }
          v10 = 0;
          v108 = v106;
          *(_DWORD *)v115 = 32;
          v109 = 1;
          goto LABEL_325;
        }
        v133[0]->Miniport = a2;
        goto LABEL_189;
      }
      MiniportInfo = ndisMSetOffloadAttributes(a2, &v47->MiniportInitialConfig, &v47->MiniportInitialConfig, 0LL, 0LL);
    }
    PhysicalPerformanceCounters = 0LL;
    goto LABEL_120;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      2u,
      1u,
      0x14u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a2);
  }
LABEL_84:
  *(_DWORD *)v115 = 32;
  v10 = 0;
  v109 = 1;
LABEL_325:
  Ndis::BindRegistry::Reload(a2, 0LL, (enum Ndis::ReadBindingsOptions::Flags)GeneralAttributes);
  ndisNotifyBindFailureOnUnboundProtocols(a2);
  v48 = v114;
  PhysicalPerformanceCounters = 0LL;
  v49 = v105;
  v27 = v111;
  LOBYTE(GeneralAttributes) = v110;
LABEL_326:
  if ( v10 )
  {
    *(_QWORD *)&a2->OperStatus = 2LL;
    v93 = a2->IfBlock;
    if ( v93->ifOperStatus != NET_IF_OPER_STATUS_DOWN )
    {
      v93->ifOperStatus = NET_IF_OPER_STATUS_DOWN;
      a2->IfBlock->ifOperStatusFlags = a2->OperStatusFlags;
      ndisNsiSyncMiniportOperStatusNotification(a2);
      v48 = v114;
      v49 = v105;
      v27 = v111;
      LOBYTE(GeneralAttributes) = v110;
    }
    PhysicalPerformanceCounters = (_NDIS_MINIPORT_ADAPTER_GENERAL_ATTRIBUTES *)a2->PhysicalPerformanceCounters;
    if ( PhysicalPerformanceCounters )
    {
      ExFreePoolWithTag(a2->PhysicalPerformanceCounters, 0);
      v48 = v114;
      PhysicalPerformanceCounters = 0LL;
      v49 = v105;
      v27 = v111;
      LOBYTE(GeneralAttributes) = v110;
      a2->PhysicalPerformanceCounters = 0LL;
    }
  }
  if ( v27 )
  {
    IoWMIRegistrationControl(a2->DeviceObject, 2u);
    v49 = v105;
    LOBYTE(GeneralAttributes) = v110;
    PhysicalPerformanceCounters = 0LL;
    v111 = 0;
    v48 = v114;
  }
  v107 = v9;
  v94 = v9;
  if ( v9 )
  {
    IoSetDeviceInterfaceState(&a2->DevinterfaceNetSymbolicLinkName, 0);
    v48 = v114;
    v94 = 0;
    v49 = v105;
    PhysicalPerformanceCounters = 0LL;
    LOBYTE(GeneralAttributes) = v110;
    v107 = 0;
  }
  if ( (_BYTE)GeneralAttributes )
  {
    IoSetDeviceInterfaceState(&a2->DevinterfaceVirtSymbolicLinkName, 0);
    RtlFreeUnicodeString(&a2->DevinterfaceVirtSymbolicLinkName);
    v94 = v107;
    PhysicalPerformanceCounters = 0LL;
    v48 = v114;
    v49 = v105;
    a2->DevinterfaceVirtSymbolicLinkName.Buffer = 0LL;
    v110 = 0;
  }
  if ( v116 )
  {
    ndisIovDeleteDefaultNicSwitch(a2);
    v95 = 384;
    if ( !v110 )
    {
      v95 = 128;
    }
    v16 = v111 != 0;
    v111 = -v111;
    ndisMCommonHaltMiniport(a2, (v9 != 0 ? 4 : 0) | (v16 ? 2 : 0) | (v94 != 0 ? 0x40 : 0) | (v108 ? 8 : 0) | v95);
    ndisMDeregisterBugCheckHandler(a2);
    v48 = v114;
    PhysicalPerformanceCounters = 0LL;
    v49 = v105;
  }
  if ( v48 )
  {
    if ( (mem::ReadNoFence<unsigned long,void>(&a2->Flags) & 0x40) != 0 && a2->MiniportSGDmaBlock )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          4u,
          1u,
          0x25u,
          (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
          a2);
      }
      ndisDereferenceDmaAdapter(a2->MiniportSGDmaBlock);
    }
    NDIS_ACQUIRE_MINIPORT_SPIN_LOCK(a2, &v112);
    if ( a2->MiniportSGDmaBlock )
    {
      memset(&ConfigObject, 0, sizeof(ConfigObject));
      KeInitializeEvent((PRKEVENT)&ConfigObject, NotificationEvent, 0);
      v96 = v112;
      a2->MiniportSGDmaBlock->DmaResourcesReleasedEvent = (_KEVENT *)&ConfigObject;
      a2->MiniportThread = 0LL;
      KeReleaseSpinLock(&a2->Lock, v96);
      v97 = ndisWaitForKernelObject(&ConfigObject, 30000LL);
      v49 = v105;
      if ( v97 )
      {
        _InterlockedAnd((volatile signed __int32 *)&a2->Flags, 0xFFFFFFBF);
      }
      PhysicalPerformanceCounters = 0LL;
    }
    else
    {
      v98 = v112;
      a2->MiniportThread = 0LL;
      KeReleaseSpinLock(&a2->Lock, v98);
      _InterlockedAnd((volatile signed __int32 *)&a2->Flags, 0xFFFFFFBF);
      v49 = v105;
      PhysicalPerformanceCounters = 0LL;
    }
  }
  if ( v117 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        1u,
        0x26u,
        (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
        a2);
    }
    ndisDeQueueMiniportOnDriver(a2, a1);
    v49 = v105;
    PhysicalPerformanceCounters = 0LL;
  }
  if ( v11 )
  {
    IoDeleteSymbolicLink(&DestinationString);
    v49 = v105;
    PhysicalPerformanceCounters = 0LL;
  }
  if ( v8 )
  {
    ndisDereferenceMiniportRef(a2, 0x18u);
    v49 = v105;
    PhysicalPerformanceCounters = 0LL;
  }
  if ( v7 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        3u,
        1u,
        0x27u,
        (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
        a2);
    }
    ndisDereferenceDriver(a1, 0, 2u);
    v49 = v105;
    PhysicalPerformanceCounters = 0LL;
  }
  v99 = a2->GeneralAttributes;
  if ( v99 )
  {
    if ( MajorNdisVersion >= 6u )
    {
      ExFreePoolWithTag(v99, 0);
      v49 = v105;
      PhysicalPerformanceCounters = 0LL;
    }
    a2->GeneralAttributes = PhysicalPerformanceCounters;
  }
  if ( v49 )
  {
    ndisFreePerProcessorSlot((ULONG_PTR)a2->PeriodicReceivesNblCountIndex, 0x527374uLL);
    a2->PeriodicReceivesNblCountIndex = 0LL;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(v103) = *(_DWORD *)v115;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x28u,
      (LPGUID)&WPP_25b834d1ac3037e5d4b0474774a88db6_Traceguids,
      a2,
      v103);
  }
  return *(unsigned int *)v115;
}
