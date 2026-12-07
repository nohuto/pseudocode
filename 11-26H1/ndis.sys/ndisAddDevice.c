/*
 * XREFs of ?ndisAddDevice@@_Y2PAGENPNP@@AJPEAUNDIS_MINIPORT_CREATION_CONFIG@@PEAPEAX@Z
 * Callers:
 *     ?ndisLWMCreateMiniport@@YAHPEAU_NDIS_M_DRIVER_BLOCK@@PEBU_GUID@@PEAPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPnPAddDevice@@YAJPEAU_DRIVER_OBJECT@@PEAU_DEVICE_OBJECT@@PEAXPEAPEAX@Z
 * Callees:
 *     ??$?0$00X@?$unique_ptr@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@U?$KFreePoolNP@V?$ObjectTriageData@U_NDIS_FILTER_DRIVER_BLOCK@@@@@@@wistd@@QEAA@XZ
 *     ??$MakePoolPtrNP@VNdisWdfIdle@@@@YA?AV?$unique_ptr@VNdisWdfIdle@@U?$KFreePoolNP@VNdisWdfIdle@@@@@wistd@@K@Z
 *     ??$out_param@V?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@wil@@YA?AU?$out_param_t@V?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@details@0@AEAV?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@@Z
 *     ??$ReadNoFence@KX@mem@@YAKPEDK@Z
 *     ??0KnobNamespace@@QEAA@PEAU_DRIVER_OBJECT@@PEAU_CONFIG_KNOB_NAMESPACE@@@Z
 *     ??1?$out_param_t@V?$unique_ptr@_WU?$KFreePool@_W@@@wistd@@@details@wil@@QEAA@XZ
 *     ??4?$unique_ptr@UKString@Rtl@@U?$default_delete@UKString@Rtl@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ?AddKnobCollection@KnobNamespace@@QEAAJPEBUKnobDescriptor@@_KP6AEPEAX0AEA_K@ZP6AJ201@Z2@Z
 *     ?BeginPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?EndPolicyUpdates@BindEngine@Ndis@@QEAAXXZ
 *     ?Initialize@BindEngine@Ndis@@QEAAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?Initialize@NdisWdfIdle@@QEAAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAllocateDefaultQueue@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisAllocateEventLog@@YAPEAUNDIS_EVENT_LOG_HANDLE__@@W4_NDIS_EVENT_LOG_SIZE@@G@Z
 *     ?ndisCreateAdapterInstanceName@@YAJPEAU_NDIS_MINIPORT_BLOCK@@PEAPEAU_UNICODE_STRING@@1@Z
 *     ?ndisCreateSecurityDescriptor@@YAJPEAU_DEVICE_OBJECT@@PEAPEAXK@Z
 *     ?ndisDereferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisGetBindLinkNameForTracing@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAUNDIS_PNPTRACE_LOCALS@@@Z
 *     ?ndisIfFindInterfaceByInterfaceGuid@@YAPEAU_NDIS_IF_BLOCK@@PEBU_GUID@@@Z
 *     ?ndisIfRemoveIfBlockMiniportAssociation@@YAXPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@W4_NET_IF_ADMIN_STATUS@@@Z
 *     ?ndisIfUpdateInterfaceHiddenFlag@@YAXPEAU_NDIS_IF_BLOCK@@_N@Z
 *     ?ndisIfUpdateInterfaceOnAddDevice@@YAHPEAU_NDIS_IF_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisInitializeConfiguration@@YAHPEAU_NDIS_MINIPORT_BLOCK@@PEAX@Z
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?ndisMDeleteMiniportBlockOnRemove@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMFindNumaDistances@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMiniportQueryDevicePropertyData@@YAJPEAU_NDIS_MINIPORT_BLOCK@@AEBU_DEVPROPKEY@@PEAPEA_W@Z
 *     ?ndisMInitializeMiniportBlock@@YAXPEAU_NDIS_M_DRIVER_BLOCK@@PEAU_NDIS_MINIPORT_BLOCK@@J@Z
 *     ?ndisMInvokeAddDevice@@YAHPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMInvokeRemoveDevice@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisMUpdateHiddenFlag@@YAXPEAU_NDIS_MINIPORT_BLOCK@@_N@Z
 *     ?ndisNotifyBindFailureOnUnboundProtocols@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisPDReadKeywords@@YAJPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisQueryDeviceFlags@@YAXPEB_WPEA_K@Z
 *     ?ndisQueryReferenceBusInterface@@YAJPEAU_DEVICE_OBJECT@@PEAPEAUBUS_INTERFACE_REFERENCE@@@Z
 *     ?ndisReadRssKeywords@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisReferencePackage@@YAXPEAU_PKG_REF@@@Z
 *     ?ndisSetDeviceNames@@YAXPEAU_UNICODE_STRING@@00PEAE@Z
 *     ?NdisTraceLoggingDeviceAdded@@YAXPEAU_NDIS_IF_BLOCK@@W4_NDIS_TRACEFORMAT_FAILURE_REASON@@PEBUNDIS_MINIPORT_CREATION_CONFIG@@JPEB_WE@Z
 *     ?NdisTraceLoggingDeviceAddFailure@@YAXW4_NDIS_TRACEFORMAT_FAILURE_REASON@@PEBUNDIS_MINIPORT_CREATION_CONFIG@@JEPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?NdisTraceLoggingDeviceAddSuccess@@YAXPEAU_NDIS_MINIPORT_BLOCK@@PEAU_NDIS_IF_BLOCK@@E@Z
 *     ?Reload@BindRegistry@Ndis@@YAJPEAU_NDIS_MINIPORT_BLOCK@@W4Flags@ReadBindingsOptions@2@@Z
 *     ?reserve@?$KArray@UKnobDescriptor@@$00@Rtl@@QEAA_N_K@Z
 *     ?reset@?$unique_ptr@U_UNICODE_STRING@@U?$KFreePool@U_UNICODE_STRING@@@@@wistd@@QEAAXPEAU_UNICODE_STRING@@@Z
 *     ?reset@?$unique_ptr@VNdisWdfIdle@@U?$KFreePoolNP@VNdisWdfIdle@@@@@wistd@@QEAAXPEAVNdisWdfIdle@@@Z
 *     ?RtlUnicodeStringPrintf@@YAJPEAU_UNICODE_STRING@@PEB_WZZ
 *     ?SetPause@BindState@Ndis@@QEAA_NW4PAUSE_OR_RESTART@@W4NDIS_PAUSE_REASON@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline
 *     Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0qqq_EtwWriteTransfer
 *     McTemplateK0z_EtwWriteTransfer
 *     memmove
 *     memset
 *     NdisConvertNdisStatusToNtStatus
 *     ndisRegisterMiniportTriageData
 *     WPP_RECORDER_SF_q
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qq
 *     WPP_RECORDER_SF_qZ
 *     WPP_RECORDER_SF_Zq
 */

__int64 __fastcall ndisAddDevice(struct _GUID *a1, void **a2)
{
  _DEVICE_OBJECT *v2; // rax
  char *DeviceExtension; // rdi
  __int64 v4; // r13
  int appended; // ebx
  __int64 v7; // r15
  int v8; // r14d
  char v9; // r15
  char v10; // r12
  KIRQL v11; // al
  struct _NDIS_M_DRIVER_BLOCK *i; // r13
  unsigned int v13; // ecx
  ULONG v14; // r12d
  __int16 v15; // ax
  struct _NDIS_MINIPORT_BLOCK *Pool2; // rax
  __int64 v17; // rcx
  __int64 v18; // r13
  _DEVICE_OBJECT *v19; // rax
  __int64 v20; // rcx
  _DEVICE_OBJECT *v21; // rax
  NdisWdfIdle *v22; // r12
  struct _DRIVER_OBJECT *v23; // r13
  PDEVICE_OBJECT v24; // rdx
  _QWORD *EventLog; // rax
  _GUID v26; // xmm0
  __int64 v27; // rax
  __int64 v28; // rax
  unsigned __int8 (*v29)(void *, const struct KnobDescriptor *, unsigned __int64 *); // r9
  unsigned int v30; // eax
  LOGICAL IsDriverVerifying; // eax
  char *v32; // rbx
  PVOID v33; // rax
  UNICODE_STRING *v34; // r13
  __int64 v35; // rax
  const struct _DEVPROPKEY *v36; // rdx
  int DevicePropertyData; // ebx
  char No; // al
  __int64 v39; // rcx
  unsigned int *v40; // rcx
  unsigned int *v41; // rcx
  __int16 v42; // ax
  UNICODE_STRING *v43; // rdx
  __int64 v44; // rcx
  unsigned int *v45; // rcx
  NTSTATUS SymbolicLink; // eax
  __int64 v47; // rcx
  __int64 v48; // rcx
  unsigned __int16 **v49; // r12
  __int64 v50; // rdx
  __int64 v51; // rcx
  __int64 v52; // r8
  int v53; // eax
  Ndis::BindEngine *v54; // r8
  struct _NDIS_MINIPORT_BLOCK *v55; // rdx
  _DWORD *v56; // rax
  char v57; // al
  enum Ndis::ReadBindingsOptions::Flags v58; // r8d
  __int64 v59; // r9
  NTSTATUS v60; // eax
  struct _NDIS_IF_BLOCK *InterfaceByInterfaceGuid; // rax
  KIRQL v62; // r8
  __int128 v63; // xmm0
  __int64 v64; // rcx
  __int64 v65; // rax
  __int128 v66; // xmm1
  __int128 *v67; // rax
  __int128 v68; // xmm0
  __int64 v69; // rax
  int updated; // eax
  unsigned int v71; // edx
  UNICODE_STRING *v72; // rcx
  NTSTATUS v73; // eax
  __int64 v74; // r8
  KIRQL v75; // al
  __int64 v76; // rdx
  signed __int32 v78[8]; // [rsp+0h] [rbp-100h] BYREF
  PDEVICE_OBJECT *DeviceObject; // [rsp+30h] [rbp-D0h]
  char v80; // [rsp+40h] [rbp-C0h]
  char v81; // [rsp+41h] [rbp-BFh]
  char v82; // [rsp+42h] [rbp-BEh]
  char v83; // [rsp+43h] [rbp-BDh]
  char v84; // [rsp+44h] [rbp-BCh]
  char v85; // [rsp+45h] [rbp-BBh]
  unsigned __int8 v86; // [rsp+46h] [rbp-BAh]
  __int64 v87; // [rsp+48h] [rbp-B8h]
  char v88; // [rsp+50h] [rbp-B0h]
  NdisWdfIdle *v89; // [rsp+58h] [rbp-A8h] BYREF
  PDEVICE_OBJECT SourceDevice; // [rsp+60h] [rbp-A0h] BYREF
  PDRIVER_OBJECT DriverObject[3]; // [rsp+68h] [rbp-98h] BYREF
  PDEVICE_OBJECT v92; // [rsp+80h] [rbp-80h]
  UNICODE_STRING DestinationString; // [rsp+88h] [rbp-78h] BYREF
  PDEVICE_OBJECT TargetDevice; // [rsp+98h] [rbp-68h]
  struct _NDIS_MINIPORT_BLOCK *v95; // [rsp+A0h] [rbp-60h] BYREF
  UNICODE_STRING String; // [rsp+A8h] [rbp-58h] BYREF
  void **v97; // [rsp+B8h] [rbp-48h]
  _OWORD Src[10]; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v99; // [rsp+160h] [rbp+60h]
  int v100; // [rsp+168h] [rbp+68h]
  __int64 v101; // [rsp+170h] [rbp+70h]
  __int64 v102; // [rsp+178h] [rbp+78h]
  const wchar_t *v103; // [rsp+180h] [rbp+80h]
  char *v104; // [rsp+188h] [rbp+88h]
  __int64 v105; // [rsp+190h] [rbp+90h]
  int v106; // [rsp+198h] [rbp+98h]
  __int64 v107; // [rsp+1A0h] [rbp+A0h]
  __int64 v108; // [rsp+1A8h] [rbp+A8h]
  const wchar_t *v109; // [rsp+1B0h] [rbp+B0h]
  char *v110; // [rsp+1B8h] [rbp+B8h]
  __int64 v111; // [rsp+1C0h] [rbp+C0h]
  int v112; // [rsp+1C8h] [rbp+C8h]
  __int64 v113; // [rsp+1D0h] [rbp+D0h]
  __int64 v114; // [rsp+1D8h] [rbp+D8h]
  const wchar_t *v115; // [rsp+1E0h] [rbp+E0h]
  char *v116; // [rsp+1E8h] [rbp+E8h]
  __int64 v117; // [rsp+1F0h] [rbp+F0h]
  int v118; // [rsp+1F8h] [rbp+F8h]
  __int128 v119; // [rsp+200h] [rbp+100h]
  const wchar_t *v120; // [rsp+210h] [rbp+110h]
  char *v121; // [rsp+218h] [rbp+118h]
  __int64 v122; // [rsp+220h] [rbp+120h]
  int v123; // [rsp+228h] [rbp+128h]
  __int128 v124; // [rsp+230h] [rbp+130h]
  const wchar_t *v125; // [rsp+240h] [rbp+140h]
  char *v126; // [rsp+248h] [rbp+148h]
  __int64 v127; // [rsp+250h] [rbp+150h]
  int v128; // [rsp+258h] [rbp+158h]
  __int128 v129; // [rsp+260h] [rbp+160h]
  const wchar_t *v130; // [rsp+270h] [rbp+170h]
  char *v131; // [rsp+278h] [rbp+178h]
  __int64 v132; // [rsp+280h] [rbp+180h]
  int v133; // [rsp+288h] [rbp+188h]
  __int128 v134; // [rsp+290h] [rbp+190h]
  const wchar_t *v135; // [rsp+2A0h] [rbp+1A0h]
  char *v136; // [rsp+2A8h] [rbp+1A8h]
  __int64 v137; // [rsp+2B0h] [rbp+1B0h]
  int v138; // [rsp+2B8h] [rbp+1B8h]
  __int128 v139; // [rsp+2C0h] [rbp+1C0h]
  const wchar_t *v140; // [rsp+2D0h] [rbp+1D0h]
  char *v141; // [rsp+2D8h] [rbp+1D8h]
  __int64 v142; // [rsp+2E0h] [rbp+1E0h]
  int v143; // [rsp+2E8h] [rbp+1E8h]
  __int128 v144; // [rsp+2F0h] [rbp+1F0h]
  const wchar_t *v145; // [rsp+300h] [rbp+200h]
  char *v146; // [rsp+308h] [rbp+208h]
  __int64 v147; // [rsp+310h] [rbp+210h]
  int v148; // [rsp+318h] [rbp+218h]
  __int128 v149; // [rsp+320h] [rbp+220h]
  const wchar_t *v150; // [rsp+330h] [rbp+230h]
  char *v151; // [rsp+338h] [rbp+238h]
  __int64 v152; // [rsp+340h] [rbp+240h]
  int v153; // [rsp+348h] [rbp+248h]
  __int128 v154; // [rsp+350h] [rbp+250h]
  char v155; // [rsp+360h] [rbp+260h] BYREF
  char v156; // [rsp+388h] [rbp+288h] BYREF

  v2 = *(_DEVICE_OBJECT **)&a1[2].Data1;
  v92 = 0LL;
  DeviceExtension = 0LL;
  SourceDevice = 0LL;
  v4 = 0LL;
  v87 = 0LL;
  v80 = 0;
  appended = -1073741823;
  v81 = 0;
  v85 = 0;
  v83 = 0;
  v82 = 0;
  v84 = 0;
  v88 = 0;
  v86 = 0;
  TargetDevice = v2;
  v97 = a2;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_q(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x44u,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      v2);
  }
  ndisReferencePackage((struct _PKG_REF *)&ndisPkgs);
  v7 = *(_QWORD *)&a1[6].Data1;
  if ( a1[5].Data4[1] != *(_BYTE *)(v7 + 26) >> 7 )
  {
    NT_ASSERT("Parameters->IsLightWeight == ((Parameters->MiniBlock->Flags & 0x0080) != 0)");
  }
  v8 = 1;
  if ( !v7 )
  {
    appended = -1073741670;
LABEL_7:
    v9 = 0;
    v10 = 0;
    goto LABEL_137;
  }
  if ( (unsigned int)Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline() )
  {
    v86 = (*(_BYTE *)(v7 + 26) & 0x40) != 0;
  }
  DriverObject[0] = *(PDRIVER_OBJECT *)(*(_QWORD *)&a1[6].Data1 + 40LL);
  v11 = KeAcquireSpinLockRaiseToDpc(&ndisMiniDriverListLock);
  for ( i = ndisMiniDriverList; i && i != (struct _NDIS_M_DRIVER_BLOCK *)v7; i = i->NextDriver )
  {
    ;
  }
  KeReleaseSpinLock(&ndisMiniDriverListLock, v11);
  v8 = 2;
  if ( i != (struct _NDIS_M_DRIVER_BLOCK *)v7 )
  {
LABEL_18:
    v4 = 0LL;
    goto LABEL_7;
  }
  v8 = 3;
  if ( *(_BYTE *)(v7 + 24) >= 6u && !a1[2].Data4[0] )
  {
    appended = -1073741491;
    goto LABEL_18;
  }
  v4 = 0LL;
  v8 = 4;
  v13 = (**(unsigned __int16 **)a1[3].Data4 + 6139) & 0xFFFFFFF8;
  *(_QWORD *)&String.Length = 2621440LL;
  *(_QWORD *)&DestinationString.Length = 3932160LL;
  v14 = v13 + 8 * ndisMaxNumberOfProcessors;
  String.Buffer = (wchar_t *)&v155;
  DestinationString.Buffer = (wchar_t *)&v156;
  RtlCopyUnicodeString(&DestinationString, &ndisFdoDeviceStr);
  appended = RtlIntegerToUnicodeString(_InterlockedIncrement((volatile signed __int32 *)&ndisFdoIndex), 0xAu, &String);
  if ( appended )
  {
    goto LABEL_18;
  }
  appended = RtlAppendUnicodeStringToString(&DestinationString, &String);
  if ( appended )
  {
    goto LABEL_18;
  }
  v15 = *(_WORD *)(v7 + 26);
  if ( (v15 & 0x80u) != 0 )
  {
    Pool2 = (struct _NDIS_MINIPORT_BLOCK *)ExAllocatePool2(
                                             POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED,
                                             (int)v14,
                                             'wlDN');
    DeviceExtension = (char *)Pool2;
    if ( !Pool2 )
    {
      appended = -1073741670;
LABEL_24:
      v9 = v4;
      v10 = v4;
      goto LABEL_137;
    }
    ndisMInitializeMiniportBlock((struct _NDIS_M_DRIVER_BLOCK *)v7, Pool2, v14);
    _InterlockedOr((volatile signed __int32 *)DeviceExtension + 30, 0x100u);
    goto LABEL_31;
  }
  if ( (v15 & 0x40) != 0 )
  {
    v17 = *(_QWORD *)&a1[5].Data1;
    v95 = 0LL;
    v18 = *(_QWORD *)(v7 + 360);
    appended = (*(__int64 (__fastcall **)(__int64, _QWORD, struct _NDIS_MINIPORT_BLOCK **))(v18 + 104))(v17, v14, &v95);
    if ( appended )
    {
      goto LABEL_18;
    }
    v19 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(_QWORD))(v18 + 64))(*(_QWORD *)&a1[5].Data1);
    v20 = *(_QWORD *)&a1[5].Data1;
    SourceDevice = v19;
    v21 = (_DEVICE_OBJECT *)(*(__int64 (__fastcall **)(__int64))(v18 + 72))(v20);
    DeviceExtension = (char *)v95;
    v92 = v21;
    ndisMInitializeMiniportBlock((struct _NDIS_M_DRIVER_BLOCK *)v7, v95, v14);
    MakePoolPtrNP<NdisWdfIdle>(&v89);
    v22 = v89;
    v4 = 0LL;
    if ( v89 )
    {
      appended = NdisWdfIdle::Initialize(v89, (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
      if ( !appended )
      {
        v89 = 0LL;
        wistd::unique_ptr<NdisWdfIdle,KFreePoolNP<NdisWdfIdle>>::reset((NdisWdfIdle **)DeviceExtension + 761, v22);
        *((_QWORD *)DeviceExtension + 3) = *(_QWORD *)&a1[5].Data1;
        wistd::unique_ptr<NdisWdfIdle,KFreePoolNP<NdisWdfIdle>>::reset(&v89, 0LL);
LABEL_31:
        v23 = DriverObject[0];
        goto LABEL_38;
      }
    }
    else
    {
      appended = -1073741670;
    }
    wistd::unique_ptr<NdisWdfIdle,KFreePoolNP<NdisWdfIdle>>::reset(&v89, 0LL);
    goto LABEL_24;
  }
  v8 = 5;
  v23 = DriverObject[0];
  appended = IoCreateDevice(
               DriverObject[0],
               v14,
               &DestinationString,
               FILE_DEVICE_PHYSICAL_NETCARD,
               FILE_DEVICE_SECURE_OPEN,
               0,
               &SourceDevice);
  if ( appended < 0 )
  {
    goto LABEL_18;
  }
  v8 = 6;
  v24 = TargetDevice;
  v85 = 1;
  SourceDevice->Flags |= 0x10u;
  v24->Flags &= ~0x80u;
  SourceDevice->Flags |= 0x2000u;
  v92 = IoAttachDeviceToDeviceStack(SourceDevice, v24);
  if ( !v92 )
  {
    appended = -1073741823;
    goto LABEL_18;
  }
  DeviceExtension = (char *)SourceDevice->DeviceExtension;
  ndisMInitializeMiniportBlock((struct _NDIS_M_DRIVER_BLOCK *)v7, (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension, v14);
LABEL_38:
  if ( (*(_BYTE *)(v7 + 26) & 0x40) != 0 )
  {
    _InterlockedOr((volatile signed __int32 *)DeviceExtension + 30, 0x80u);
  }
  *(struct _GUID *)(DeviceExtension + 4008) = *a1;
  EventLog = ndisAllocateEventLog(2, 1);
  v26 = *(_GUID *)(DeviceExtension + 4008);
  LODWORD(DriverObject[0]) = 2;
  *((_QWORD *)DeviceExtension + 559) = EventLog;
  *(_GUID *)((char *)DriverObject + 4) = v26;
  if ( DeviceExtension != (char *)-5920LL )
  {
    KnobNamespace::KnobNamespace(
      (KnobNamespace *)(DeviceExtension + 5920),
      (struct _DRIVER_OBJECT *)ndisDriverObject,
      (struct _CONFIG_KNOB_NAMESPACE *)DriverObject);
  }
  *(_QWORD *)&Src[4] = 0LL;
  *(_QWORD *)&Src[7] = 0LL;
  v99 = 900000LL;
  *(_OWORD *)(DeviceExtension + 6008) = 0LL;
  *(_QWORD *)&Src[1] = 1LL;
  *(_OWORD *)(DeviceExtension + 6024) = 0LL;
  v107 = 1LL;
  v113 = 1LL;
  *(_OWORD *)(DeviceExtension + 6040) = 0LL;
  *((_QWORD *)DeviceExtension + 757) = 0LL;
  *((_DWORD *)DeviceExtension + 1516) = 0;
  *(_QWORD *)&Src[0] = L"Flags";
  *((_QWORD *)&Src[0] + 1) = DeviceExtension + 6012;
  *(_QWORD *)&Src[3] = L"MaxTimeAtDispatch";
  *((_QWORD *)&Src[3] + 1) = DeviceExtension + 6016;
  *(_QWORD *)&Src[6] = L"DispatchTimeWarning";
  *((_QWORD *)&Src[6] + 1) = DeviceExtension + 6020;
  *(_QWORD *)&Src[9] = L"DispatchTimeWarningInterval";
  *((_QWORD *)&Src[9] + 1) = DeviceExtension + 6024;
  v103 = L"DpcWatchdogTimerThreshold";
  v104 = DeviceExtension + 6028;
  v105 = 80LL;
  v108 = 80LL;
  v109 = L"WorkerThreadPriority";
  v110 = DeviceExtension + 6032;
  v115 = L"MaxPacketsSendAtPassive";
  v120 = L"MaxPacketsSendCompleteAtPassive";
  v125 = L"MaxPacketsReceiveAtPassive";
  v130 = L"MaxPacketsReceiveCompleteAtPassive";
  v116 = DeviceExtension + 6036;
  *((_DWORD *)DeviceExtension + 1502) = 60;
  DWORD2(Src[1]) = 32;
  Src[2] = 0LL;
  DWORD2(Src[4]) = 32;
  Src[5] = 0LL;
  DWORD2(Src[7]) = 32;
  Src[8] = 0LL;
  v100 = 32;
  v101 = 60000LL;
  v102 = 1440000LL;
  v106 = 32;
  v111 = 10LL;
  v112 = 32;
  v114 = 15LL;
  v117 = 64LL;
  v118 = 32;
  v119 = 0LL;
  v121 = DeviceExtension + 6044;
  v122 = 64LL;
  v123 = 32;
  v124 = 0LL;
  v126 = DeviceExtension + 6052;
  v127 = 64LL;
  v128 = 32;
  v129 = 0LL;
  v131 = DeviceExtension + 6060;
  v136 = DeviceExtension + 6040;
  v132 = 64LL;
  v140 = L"MaxPacketsSendCompleteAtDispatch";
  v133 = 32;
  v141 = DeviceExtension + 6048;
  v135 = L"MaxPacketsSendAtDispatch";
  v145 = L"MaxPacketsReceiveAtDispatch";
  v146 = DeviceExtension + 6056;
  v137 = 64LL;
  v150 = L"MaxPacketsReceiveCompleteAtDispatch";
  v151 = DeviceExtension + 6064;
  v134 = 0LL;
  v138 = 32;
  v139 = 0LL;
  v142 = 64LL;
  v143 = 32;
  v144 = 0LL;
  v147 = 64LL;
  v148 = 32;
  v149 = 0LL;
  v152 = 64LL;
  v153 = 32;
  v154 = 0LL;
  if ( !Rtl::KArray<KnobDescriptor,1>::reserve((unsigned int *)DeviceExtension + 1498, 0xEuLL) )
  {
    appended = -1073741670;
LABEL_56:
    v4 = v87;
    goto LABEL_24;
  }
  v27 = *((unsigned int *)DeviceExtension + 1499);
  if ( (unsigned int)v27 < 0xE )
  {
    memset((void *)(*((_QWORD *)DeviceExtension + 750) + 48 * v27), 0, -48 * v27 + 672);
  }
  *((_DWORD *)DeviceExtension + 1499) = 14;
  v28 = *((unsigned int *)DeviceExtension + 1499);
  if ( !(_DWORD)v28
    || (memmove(*((void **)DeviceExtension + 750), Src, 48 * v28), (v30 = *((_DWORD *)DeviceExtension + 1499)) == 0) )
  {
    __fastfail(5u);
  }
  KnobNamespace::AddKnobCollection(
    (KnobNamespace *)(DeviceExtension + 5920),
    *((struct KnobDescriptor **)DeviceExtension + 750),
    v30,
    v29,
    0LL);
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x100) != 0 )
  {
    IsDriverVerifying = (*(unsigned __int16 *)(v7 + 26) >> 1) & 1;
  }
  else
  {
    IsDriverVerifying = MmIsDriverVerifying(v23);
  }
  if ( ndisVerifierNdisDispatch )
  {
    if ( IsDriverVerifying )
    {
      v8 = 1;
      appended = (*((__int64 (__fastcall **)(PDEVICE_OBJECT, char *, char *, char *))ndisVerifierNdisDispatch + 1))(
                   SourceDevice,
                   DeviceExtension,
                   DeviceExtension + 24,
                   DeviceExtension + 4968);
      if ( appended < 0 )
      {
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_q(
            WPP_GLOBAL_Control->AutoLogContext,
            2u,
            0xDu,
            0x45u,
            (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
            DeviceExtension);
        }
        goto LABEL_56;
      }
    }
  }
  v32 = DeviceExtension + 3792;
  ndisSetDeviceNames(
    *(PCUNICODE_STRING *)a1[3].Data4,
    (PUNICODE_STRING)DeviceExtension + 238,
    (struct _UNICODE_STRING *)DeviceExtension + 237,
    (wchar_t *)DeviceExtension + 3064);
  v33 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, DestinationString.Length + 2LL, 'naDN');
  v34 = (UNICODE_STRING *)(DeviceExtension + 4200);
  *((_QWORD *)DeviceExtension + 526) = v33;
  if ( !v33 )
  {
    appended = -1073741670;
    v8 = 1;
    goto LABEL_56;
  }
  *((_WORD *)DeviceExtension + 2101) = DestinationString.Length + 2;
  RtlCopyUnicodeString((PUNICODE_STRING)(DeviceExtension + 4200), &DestinationString);
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x100) == 0 )
  {
    *((_QWORD *)DeviceExtension + 479) = TargetDevice;
    *((_QWORD *)DeviceExtension + 478) = SourceDevice;
    *((_QWORD *)DeviceExtension + 480) = v92;
    wistd::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>::unique_ptr<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>,KFreePoolNP<ObjectTriageData<_NDIS_FILTER_DRIVER_BLOCK>>>(&v89);
    v35 = wil::out_param<wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>>(
            (__int64)DriverObject,
            (__int64)&v89);
    DevicePropertyData = ndisMiniportQueryDevicePropertyData(
                           (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension,
                           v36,
                           (wchar_t **)(v35 + 8));
    wil::details::out_param_t<wistd::unique_ptr<wchar_t,KFreePool<wchar_t>>>::~out_param_t<wistd::unique_ptr<wchar_t,KFreePool<wchar_t>>>((__int64)DriverObject);
    if ( !DevicePropertyData )
    {
      *((_QWORD *)DeviceExtension + 672) = v89;
      v89 = 0LL;
    }
    No = mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30);
    v8 = 8;
    appended = IoRegisterDeviceInterface(
                 *((PDEVICE_OBJECT *)DeviceExtension + 479),
                 &GUID_DEVINTERFACE_NET,
                 (PUNICODE_STRING)((unsigned __int64)(DeviceExtension + 3792) & -(__int64)(No < 0)),
                 (PUNICODE_STRING)(DeviceExtension + 4152));
    if ( appended < 0 )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x46u,
          (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
          DeviceExtension);
      }
      if ( (Microsoft_Windows_NDISEnableBits & 0x40) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          v39,
          &AddDeviceFailed,
          (const GUID *)&NDIS_PROVIDER_ID,
          appended,
          1,
          (char)DeviceExtension);
      }
LABEL_67:
      wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::reset((void **)&v89, 0LL);
      goto LABEL_56;
    }
    appended = IoSetDeviceInterfacePropertyData(
                 (PUNICODE_STRING)(DeviceExtension + 4152),
                 &DEVPKEY_NetworkInterface_Guid,
                 0,
                 1u,
                 0xDu,
                 0x10u,
                 DeviceExtension + 4008);
    if ( appended )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x47u,
          (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
          DeviceExtension);
      }
      goto LABEL_67;
    }
    v81 = 1;
    wistd::unique_ptr<_UNICODE_STRING,KFreePool<_UNICODE_STRING>>::reset((void **)&v89, 0LL);
    v32 = DeviceExtension + 3792;
  }
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x80u) != 0LL
    || (mem::ReadNoFence<unsigned long,void>(v40) & 0x100) != 0 )
  {
    DriverObject[0] = (PDRIVER_OBJECT)8912896;
    DriverObject[1] = (PDRIVER_OBJECT)Src;
    appended = RtlUnicodeStringPrintf(
                 (struct _UNICODE_STRING *)DriverObject,
                 L"\\Device\\lwm\\NetworkInterface\\%wZ",
                 v32);
    if ( appended )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x48u,
          (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
          DeviceExtension);
      }
LABEL_77:
      v4 = v87;
LABEL_78:
      v9 = v4;
LABEL_136:
      v10 = v81;
      goto LABEL_137;
    }
    v8 = 7;
    if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x80u) == 0LL
      || (v42 = mem::ReadNoFence<unsigned long,void>(v41),
          v43 = (UNICODE_STRING *)(DeviceExtension + 4152),
          (v42 & 0x100) != 0) )
    {
      v43 = (UNICODE_STRING *)DriverObject;
    }
    appended = IoCreateSymbolicLink((PUNICODE_STRING)(DeviceExtension + 4200), v43);
    if ( appended )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        WPP_RECORDER_SF_q(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x49u,
          (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
          DeviceExtension);
      }
      if ( (Microsoft_Windows_NDISEnableBits & 0x40) != 0 )
      {
        McTemplateK0qqq_EtwWriteTransfer(
          v44,
          &AddDeviceFailed,
          (const GUID *)&NDIS_PROVIDER_ID,
          appended,
          2,
          (char)DeviceExtension);
      }
      goto LABEL_77;
    }
    v82 = 1;
  }
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x80u) != 0LL
    && (mem::ReadNoFence<unsigned long,void>(v45) & 0x100) == 0 )
  {
    v34 = (UNICODE_STRING *)(DeviceExtension + 4152);
  }
  v8 = 7;
  SymbolicLink = IoCreateSymbolicLink(*(PUNICODE_STRING *)a1[3].Data4, v34);
  v4 = 0LL;
  appended = SymbolicLink;
  if ( SymbolicLink )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_q(
        WPP_GLOBAL_Control->AutoLogContext,
        2u,
        0xDu,
        0x4Au,
        (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
        DeviceExtension);
    }
    if ( (Microsoft_Windows_NDISEnableBits & 0x40) != 0 )
    {
      McTemplateK0qqq_EtwWriteTransfer(
        v47,
        &AddDeviceFailed,
        (const GUID *)&NDIS_PROVIDER_ID,
        appended,
        3,
        (char)DeviceExtension);
    }
    goto LABEL_78;
  }
  v83 = 1;
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x100) == 0 )
  {
    *((_QWORD *)DeviceExtension + 620) = 0LL;
    v48 = *(_QWORD *)&a1[3].Data1;
    if ( v48 && *(_WORD *)v48 )
    {
      ndisQueryDeviceFlags(*(const wchar_t **)(v48 + 8), (unsigned __int64 *)DeviceExtension + 620);
    }
    if ( a1[4].Data4[0] )
    {
      *((_DWORD *)DeviceExtension + 31) |= 0x2000u;
    }
    if ( a1[4].Data4[1] )
    {
      *((_DWORD *)DeviceExtension + 31) |= 2u;
    }
    if ( a1[4].Data4[2] )
    {
      *((_DWORD *)DeviceExtension + 31) |= 0x200000u;
    }
    if ( a1[4].Data4[0] )
    {
      v8 = 4;
      DriverObject[0] = 0LL;
      appended = ndisQueryReferenceBusInterface(TargetDevice, (PVOID *)DriverObject);
      if ( appended < 0 )
      {
        goto LABEL_78;
      }
      *((PDRIVER_OBJECT *)DeviceExtension + 498) = DriverObject[0];
    }
    v8 = 4;
    appended = ndisCreateSecurityDescriptor(
                 *((PVOID *)DeviceExtension + 478),
                 (PSECURITY_DESCRIPTOR *)DeviceExtension + 473,
                 5);
    if ( appended < 0 )
    {
      goto LABEL_78;
    }
  }
  v49 = (unsigned __int16 **)(DeviceExtension + 3856);
  v8 = 4;
  appended = ndisCreateAdapterInstanceName(
               (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension,
               (struct _UNICODE_STRING **)DeviceExtension + 482,
               (struct _UNICODE_STRING **)DeviceExtension + 551);
  if ( appended < 0 )
  {
    goto LABEL_78;
  }
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qZ(
      WPP_GLOBAL_Control->AutoLogContext,
      v50,
      0xDu,
      0x4Bu,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      (char)DeviceExtension,
      *v49);
  }
  if ( (Microsoft_Windows_NDISEnableBits & 0x20) != 0 )
  {
    McTemplateK0z_EtwWriteTransfer(v51, &AddDevice, v52, *((const wchar_t **)*v49 + 1));
  }
  *((_DWORD *)DeviceExtension + 1015) = 1;
  wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::operator=(
    (void **)DeviceExtension + 522,
    (void **)a1[3].Data4);
  v53 = ndisInitializeConfiguration((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension, *(PCWSTR *)a1[1].Data4);
  if ( v53 )
  {
LABEL_116:
    appended = NdisConvertNdisStatusToNtStatus(v53);
    goto LABEL_78;
  }
  Ndis::BindEngine::Initialize(
    (Ndis::BindEngine *)(DeviceExtension + 5120),
    (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x80u) != 0LL
    && (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x100) == 0 )
  {
    Ndis::BindEngine::BeginPolicyUpdates(v54);
    if ( Ndis::BindState::SetPause((Ndis::BindState *)(DeviceExtension + 5048), DatapathPaused, PauseReason_Wdf) )
    {
      memset(Src, 0, sizeof(Src));
      if ( (unsigned __int8)byte_140124B5B >= 4u )
      {
        ndisGetBindLinkNameForTracing(
          (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension,
          (struct NDIS_PNPTRACE_LOCALS *)Src);
        if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          WPP_RECORDER_SF_Zq(
            WPP_GLOBAL_Control->AutoLogContext,
            (__int64)v55,
            0x1Cu,
            0x4Cu,
            (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
            *((unsigned __int16 **)&Src[0] + 1),
            *(_QWORD *)&Src[0]);
        }
      }
    }
    Ndis::BindEngine::EndPolicyUpdates((Ndis::BindEngine *)(DeviceExtension + 5120), v55);
  }
  v88 = 1;
  appended = ndisPDReadKeywords((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
  if ( appended < 0 )
  {
    goto LABEL_78;
  }
  ndisMFindNumaDistances((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
  ndisReadRssKeywords((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
  if ( *(_QWORD *)(v7 + 776) )
  {
    v8 = 10;
    v53 = ndisMInvokeAddDevice((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
    if ( v53 )
    {
      goto LABEL_116;
    }
    v80 = 1;
  }
  else if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    WPP_RECORDER_SF_qq(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      1u,
      0x4Du,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      v7,
      DeviceExtension);
  }
  if ( (*(_BYTE *)(v7 + 26) & 1) != 0 && (unsigned __int8)DeviceExtension[32] >= 6u )
  {
    v56 = (_DWORD *)*((_QWORD *)DeviceExtension + 471);
    if ( !v56 )
    {
      appended = -1073741823;
LABEL_134:
      v8 = 3;
LABEL_135:
      v9 = v80;
      goto LABEL_136;
    }
    if ( *v56 > 1u )
    {
      appended = -1073741637;
      goto LABEL_134;
    }
  }
  KeAcquireSpinLockRaiseToDpc(&ndisIfListLock);
  InterfaceByInterfaceGuid = ndisIfFindInterfaceByInterfaceGuid(a1);
  v10 = 0;
  v4 = (__int64)InterfaceByInterfaceGuid;
  if ( InterfaceByInterfaceGuid )
  {
    if ( InterfaceByInterfaceGuid->NetLuid.Value == *(_QWORD *)&a1[1].Data1 )
    {
      goto LABEL_161;
    }
    v4 = 0LL;
  }
  appended = -1073741072;
LABEL_161:
  KeReleaseSpinLock(&ndisIfListLock, v62);
  v8 = 4;
  if ( appended )
  {
    goto LABEL_135;
  }
  ndisMUpdateHiddenFlag((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension, a1[4].Data4[3]);
  ndisIfUpdateInterfaceHiddenFlag((struct _NDIS_IF_BLOCK *)v4, a1[4].Data4[3]);
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x80u) != 0LL
    && (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x100) == 0 )
  {
    if ( !a1[5].Data4[0] )
    {
      *((_DWORD *)DeviceExtension + 142) |= 8u;
    }
    if ( !*(_BYTE *)(v4 + 1482) )
    {
      appended = -1073741811;
      goto LABEL_135;
    }
    memset(Src, 0, 0x58uLL);
    v63 = *(_OWORD *)(DeviceExtension + 4008);
    v64 = *(_QWORD *)&a1[5].Data1;
    DWORD2(Src[1]) = *(_DWORD *)(v4 + 564);
    *(_QWORD *)&Src[1] = *(_QWORD *)(v4 + 1312);
    v65 = *((_QWORD *)DeviceExtension + 470);
    Src[0] = v63;
    Src[2] = *((_OWORD *)DeviceExtension + 237);
    v66 = *(_OWORD *)(v65 + 872);
    v67 = (__int128 *)*((_QWORD *)DeviceExtension + 482);
    Src[4] = v66;
    v68 = *v67;
    *(_QWORD *)&Src[5] = DeviceExtension + 6008;
    v69 = *(_QWORD *)(v7 + 360);
    Src[3] = v68;
    (*(void (__fastcall **)(__int64, _OWORD *))(v69 + 112))(v64, Src);
  }
  updated = ndisIfUpdateInterfaceOnAddDevice(
              (struct _NDIS_IF_BLOCK *)v4,
              (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
  if ( updated || (v84 = 1, (updated = ndisAllocateDefaultQueue((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension)) != 0) )
  {
    appended = NdisConvertNdisStatusToNtStatus(updated);
    goto LABEL_135;
  }
  if ( (unsigned int)Feature_NdisTriageData__private_IsEnabledDeviceUsageNoInline() )
  {
    appended = ndisRegisterMiniportTriageData((_LIST_ENTRY *)DeviceExtension);
    if ( appended )
    {
      if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        LODWORD(DeviceObject) = appended;
        WPP_RECORDER_SF_qD(
          WPP_GLOBAL_Control->AutoLogContext,
          2u,
          0xDu,
          0x4Eu,
          (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
          DeviceExtension,
          DeviceObject);
      }
      goto LABEL_135;
    }
  }
  v82 = 0;
  v9 = 0;
  v83 = 0;
  v85 = 0;
  v84 = 0;
  if ( (mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30) & 0x100) == 0 )
  {
    _InterlockedOr(v78, v71);
    SourceDevice->Flags &= ~0x80u;
  }
LABEL_137:
  if ( !(unsigned int)Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline() && dword_1401226F8 )
  {
    v57 = mem::ReadNoFence<unsigned long,void>((unsigned int *)DeviceExtension + 30);
    NdisTraceLoggingDeviceAdded(v4, v8, (__int64)a1, appended, *((_WORD **)DeviceExtension + 672), v57 < 0);
  }
  if ( appended >= 0 )
  {
    if ( (unsigned int)Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline() && dword_1401226F8 )
    {
      LOBYTE(v74) = v86;
      NdisTraceLoggingDeviceAddSuccess((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension, (struct _NDIS_IF_BLOCK *)v4, v74);
    }
    *((_DWORD *)DeviceExtension + 1042) = *(_DWORD *)&a1[2].Data4[4];
    wistd::unique_ptr<Rtl::KString,wistd::default_delete<Rtl::KString>>::operator=(
      (void **)DeviceExtension + 523,
      (void **)&a1[4]);
    v75 = KeAcquireSpinLockRaiseToDpc(&ndisMiniportListLock);
    *((_QWORD *)DeviceExtension + 481) = ndisMiniportList;
    ndisMiniportList = (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension;
    KeReleaseSpinLock(&ndisMiniportListLock, v75);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qZ(
        WPP_GLOBAL_Control->AutoLogContext,
        v76,
        9u,
        0x51u,
        (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
        (char)DeviceExtension,
        *((unsigned __int16 **)DeviceExtension + 482));
    }
    ndisLogMiniportEvent((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension, 0x1Fu);
    if ( v97 )
    {
      *v97 = DeviceExtension;
    }
  }
  else
  {
    if ( (unsigned int)Feature_NDPQualitySpring26__private_IsEnabledDeviceUsageNoInline() && dword_1401226F8 )
    {
      LOBYTE(v59) = v86;
      NdisTraceLoggingDeviceAddFailure(v8, (__int64)a1, (unsigned int)appended, v59, (__int64)DeviceExtension);
    }
    if ( DeviceExtension )
    {
      if ( v88 )
      {
        Ndis::BindRegistry::Reload((_NDIS_MINIPORT_BLOCK *)DeviceExtension, 0LL, v58);
        ndisNotifyBindFailureOnUnboundProtocols((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
      }
      if ( v9 )
      {
        ndisMInvokeRemoveDevice((struct _NDIS_MINIPORT_BLOCK *)DeviceExtension);
      }
      if ( v10 )
      {
        RtlFreeUnicodeString((PUNICODE_STRING)(DeviceExtension + 4152));
        *((_QWORD *)DeviceExtension + 520) = 0LL;
      }
      if ( v82 )
      {
        v60 = IoDeleteSymbolicLink((PUNICODE_STRING)(DeviceExtension + 4200));
        if ( v60 )
        {
          if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
          {
            LODWORD(DeviceObject) = v60;
            WPP_RECORDER_SF_qD(
              WPP_GLOBAL_Control->AutoLogContext,
              4u,
              0xDu,
              0x4Fu,
              (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
              DeviceExtension,
              DeviceObject);
          }
        }
      }
      if ( v83 )
      {
        v72 = *(UNICODE_STRING **)a1[3].Data4;
        if ( !v72 )
        {
          v72 = (UNICODE_STRING *)*((_QWORD *)DeviceExtension + 522);
        }
        v73 = IoDeleteSymbolicLink(v72);
        if ( v73 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
        {
          LODWORD(DeviceObject) = v73;
          WPP_RECORDER_SF_qD(
            WPP_GLOBAL_Control->AutoLogContext,
            4u,
            0xDu,
            0x50u,
            (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
            DeviceExtension,
            DeviceObject);
        }
      }
      if ( v84 )
      {
        ndisIfRemoveIfBlockMiniportAssociation(
          *((struct _NDIS_IF_BLOCK **)DeviceExtension + 505),
          (struct _NDIS_MINIPORT_BLOCK *)DeviceExtension,
          NET_IF_ADMIN_STATUS_DOWN);
      }
      ndisMDeleteMiniportBlockOnRemove((_NDIS_MINIPORT_BLOCK *)DeviceExtension);
      DeviceExtension = 0LL;
    }
    if ( v85 )
    {
      if ( v92 )
      {
        IoDetachDevice(v92);
      }
      IoDeleteDevice(SourceDevice);
      SourceDevice = 0LL;
    }
  }
  ndisDereferencePackage((PVOID *)&ndisPkgs);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    LODWORD(DeviceObject) = appended;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x52u,
      (LPGUID)&WPP_ae32a10e8d7438097e67c0e1d207f593_Traceguids,
      DeviceExtension,
      DeviceObject);
  }
  return (unsigned int)appended;
}
