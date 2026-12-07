/*
 * XREFs of DpiFdoStartAdapter
 * Callers:
 *     DpiFdoStartNonLdaAdapter
 *     DpiLdaStartAdapterInChain
 * Callees:
 *     ?AdapterTelemetry@DXGADAPTER@@QEAAXW4_TELEMETRY_INVENTORY_TRIGGER@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@JW4START_ADAPTER_FAILURE_REASON@@@Z
 *     ?DpiBrightnessStartDevice@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?DpiFdoCleanupFeatureDatabase@@YAXPEAU_FDO_CONTEXT@@@Z
 *     ?DpiFdoInitializePanelBufferControl@@YAJPEAU_DEVICE_OBJECT@@@Z
 *     ?DpiFdoSetAdapterLuid@@YAJPEAU_FDO_CONTEXT@@@Z
 *     ?DxgAllocateDiagnosticInfoArgs@@YAPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@W4_DXGK_DIAGNOSTICINFO_TYPE@@@Z
 *     ?DxgCreateLiveDumpWithDriverBlob@@YAJPEAU_DEVICE_OBJECT@@K_K111PEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DxgCreateLiveDumpWithWdLogs@@YAJK_K000T_WD_LIVEREPORT_FLAGS@@@Z
 *     ?DxgFreeDiagnosticInfoArgs@@YAXPEAU_DXGKARG_COLLECTDIAGNOSTICINFO@@@Z
 *     ?DxgkWriteDiagEntry@@YAJPEAU_DXGK_DIAG_HEADER@@_K@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?LogAdapterStartTelemetry@@YAXPEAU_FDO_CONTEXT@@PEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@JW4START_ADAPTER_FAILURE_REASON@@@Z
 *     ?MonitorInitializeAdapterDone@@YAJPEAXPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?StartRuntimePowerManagement@DXGADAPTER@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiAcquireCoreSyncAccessSafe
 *     DpiDxgkDdiDisplayDetectControl
 *     DpiDxgkDdiStartDevice
 *     DpiDxgkDdiStopDevice
 *     DpiFdoCleanupDisplayDiagnostics
 *     DpiFdoCleanupDP
 *     DpiFdoCleanupGpuVirtualization
 *     DpiFdoCleanupMipiDsi
 *     DpiFdoConnectInterrupt
 *     DpiFdoCreateRelatedObjects
 *     DpiFdoDestroyRelatedObjects
 *     DpiFdoDisconnectInterrupt
 *     DpiFdoEnumChildDevices
 *     DpiFdoInitializeDisplayDiagnostics
 *     DpiFdoInitializeDP
 *     DpiFdoInitializeGpuVirtualization
 *     DpiFdoInitializeMipiDsi
 *     DpiFdoIsCompatibleWithHighResolutionBoot
 *     DpiFdoIsMsBddAnchoredDevice
 *     DpiFdoIsPostDevice
 *     DpiFdoOpenDeviceFileObjectIfNeeded
 *     DpiFdoRemoveChildDescriptors
 *     DpiFdoStopDeviceAndReleasePostDisplayOwnership
 *     DpiFeatureStartDevice
 *     DpiGetDevicePropertyString
 *     DpiHybridInternalPanelOverride
 *     DpiKsrGetSavedAdapterState
 *     DpiKsrIsSoftBoot
 *     DpiKsrRestoreAdapterDriverState
 *     DpiMdmProcessAdapterBrightness
 *     DpiMdmProcessStartAdapter
 *     DpiMiracastDdiMiracastQueryCaps
 *     DpiOpenPnpRegistryKey
 *     DpiQueryMiniportInterface
 *     DpiReleaseCoreSyncAccessSafe
 *     DpiRemoveAdapter
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkAcquireAdapterFdoReference
 *     DxgkAcquireGdiViewIds
 *     DxgkAddAdapter
 *     DxgkCommitGdiViewIds
 *     DxgkDiagCalcDuration1us
 *     DxgkInvalidateQdcCache
 *     DxgkLogInternalTriageEvent
 *     DxgkMiracastQueryMiracastSupportInternal
 *     DxgkReleaseAdapterFdoReference
 *     DxgkReleaseGdiViewId
 *     DxgkRetrieveStringFromRegistry
 *     Feature_LegacyHPDFiltering__private_IsEnabledPreCheck
 *     Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline
 *     Feature_Servicing_AdapterFeatureQueryCache__private_IsEnabledDeviceUsageNoInline
 *     Feature_SupportWaitWakeForPowerRuntimeD3__private_IsEnabledPreCheck
 *     McTemplateK0pt_EtwWriteTransfer
 *     McTemplateK0q_EtwWriteTransfer
 *     McTemplateK0qqq_EtwWriteTransfer
 *     memset
 *     MicrosoftTelemetryAssertTriggeredMsgKM
 *     NotifyUserMSBDAIfApplicable
 *     SendBDDDiagTelemetry
 */

__int64 __fastcall DpiFdoStartAdapter(
        struct _DEVICE_OBJECT *a1,
        char a2,
        char *a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4,
        unsigned int a5,
        unsigned __int64 a6,
        _QWORD *a7)
{
  char v8; // di
  __int64 v9; // r14
  char *DeviceExtension; // r13
  __int64 v11; // rbx
  bool v12; // zf
  __int64 v13; // rsi
  int MiniportInterface; // r15d
  __int64 v15; // r9
  __int64 v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 (__fastcall *v20)(_QWORD, _QWORD); // rax
  int v21; // eax
  __int64 v22; // r15
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // r8
  __int64 v26; // rcx
  __int64 v27; // r8
  unsigned int v28; // eax
  bool v29; // cf
  NTSTATUS v30; // eax
  NTSTATUS LocallyUniqueId; // eax
  int v32; // eax
  int SavedAdapterState; // eax
  int v34; // eax
  int started; // eax
  _DWORD *Pool2; // rdi
  unsigned int v37; // ecx
  int v38; // eax
  int v39; // edx
  __int128 v40; // xmm0
  int DevicePropertyString; // eax
  unsigned int v42; // eax
  int v43; // eax
  GUID *v44; // rdi
  int v45; // eax
  struct _LUID *v46; // rdx
  unsigned int v47; // eax
  PVOID v48; // rax
  int v49; // eax
  char v50; // cl
  _BYTE *v51; // rbx
  char v52; // dl
  char v53; // cl
  _QWORD *v54; // rcx
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v57; // rdx
  int v58; // eax
  int v59; // eax
  PVOID v60; // rdi
  int RelatedObjects; // eax
  __int64 v62; // rdx
  __int64 v63; // r8
  __int64 v64; // r8
  int Caps; // eax
  int v66; // eax
  __int64 v67; // rdx
  __int64 v68; // r8
  __int64 v69; // rax
  __int64 v70; // rcx
  __int64 v71; // rax
  int v72; // eax
  __int64 v73; // rdx
  __int64 v74; // r8
  PIO_WORKITEM WorkItem; // rax
  NTSTATUS v76; // eax
  int v77; // eax
  int v78; // eax
  int v79; // eax
  BOOLEAN v80; // dl
  NTSTATUS v81; // eax
  int v82; // eax
  BOOLEAN v83; // dl
  NTSTATUS v84; // eax
  int v85; // eax
  __int64 v86; // rcx
  __int64 v87; // rcx
  int v88; // esi
  bool IsPostDevice; // al
  __int64 v90; // r8
  __int64 v91; // rcx
  int v92; // r9d
  int v93; // r10d
  int v94; // r11d
  unsigned int v95; // ebx
  int v96; // r9d
  _DEVICE_OBJECT *v97; // rcx
  int v98; // eax
  int v99; // edi
  _DWORD *v100; // rsi
  POHANDLE v101; // rcx
  void (__fastcall *v102)(_QWORD); // rax
  char v103; // di
  __int64 v104; // rcx
  __int64 v105; // r8
  char v106; // cl
  _QWORD *DiagnosticInfoArgs; // rax
  _QWORD *v108; // rdi
  __int64 v109; // rcx
  unsigned __int64 v110; // rcx
  __int64 v111; // rax
  __int64 v112; // rdi
  __int64 v113; // rcx
  __int64 (__fastcall *v114)(__int64, _QWORD); // rax
  int v115; // eax
  __int64 (__fastcall *v116)(__int64, __int128 *); // rax
  __int64 v117; // rcx
  int v118; // eax
  _DWORD *v119; // rax
  _DWORD *v120; // rsi
  __int64 v121; // rax
  int v122; // eax
  __int64 v123; // rdx
  __int64 v124; // rax
  _DWORD *v125; // rax
  _DWORD *v126; // rbx
  int v127; // eax
  int v129; // [rsp+20h] [rbp-E0h]
  int v130; // [rsp+20h] [rbp-E0h]
  int v131; // [rsp+20h] [rbp-E0h]
  char v132; // [rsp+50h] [rbp-B0h]
  char v133; // [rsp+51h] [rbp-AFh]
  char v134; // [rsp+52h] [rbp-AEh]
  char v135; // [rsp+52h] [rbp-AEh]
  char v136; // [rsp+53h] [rbp-ADh]
  bool v137; // [rsp+53h] [rbp-ADh]
  PVOID P; // [rsp+60h] [rbp-A0h] BYREF
  char v140; // [rsp+68h] [rbp-98h]
  char v141; // [rsp+69h] [rbp-97h]
  char v142; // [rsp+6Ah] [rbp-96h]
  LARGE_INTEGER Interval; // [rsp+70h] [rbp-90h] BYREF
  PVOID v144; // [rsp+78h] [rbp-88h]
  unsigned __int64 v145; // [rsp+80h] [rbp-80h] BYREF
  HANDLE Handle; // [rsp+88h] [rbp-78h] BYREF
  __int64 v147; // [rsp+90h] [rbp-70h]
  ULONG64 TickCountQuad; // [rsp+98h] [rbp-68h] BYREF
  char *v149; // [rsp+A0h] [rbp-60h]
  _QWORD *v150; // [rsp+A8h] [rbp-58h]
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v152[10]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v153; // [rsp+120h] [rbp+20h] BYREF
  __int64 v154; // [rsp+130h] [rbp+30h]
  _OWORD v155[2]; // [rsp+138h] [rbp+38h] BYREF
  _OWORD v156[2]; // [rsp+158h] [rbp+58h] BYREF

  memset(v155, 0, 28);
  v145 = a6;
  v150 = a7;
  Handle = 0LL;
  v8 = a2;
  DestinationString = 0LL;
  v9 = 0LL;
  DeviceExtension = (char *)a1->DeviceExtension;
  LODWORD(v11) = 3;
  v149 = a3;
  v142 = a2;
  v12 = *((_DWORD *)DeviceExtension + 4) == 1953656900;
  v13 = *((_QWORD *)DeviceExtension + 5);
  v147 = v13;
  v136 = 0;
  v141 = 0;
  v132 = 0;
  v133 = 0;
  v140 = 0;
  v134 = 0;
  v144 = 0LL;
  TickCountQuad = SharedUserData.TickCountQuad;
  P = (PVOID)3;
  if ( !v12 || *((_DWORD *)DeviceExtension + 5) != 2 )
  {
    goto LABEL_23;
  }
  v9 = (__int64)DeviceExtension;
  if ( *(_BYTE *)(v13 + 134) )
  {
    MiniportInterface = DpiQueryMiniportInterface(
                          *((_QWORD *)DeviceExtension + 3),
                          (__int64)&GUID_DEVINTERFACE_INDIRECT_DISP_KMD,
                          112,
                          3,
                          v129,
                          (unsigned __int64)(DeviceExtension + 1000));
    if ( MiniportInterface >= 0 )
    {
      if ( v145 )
      {
        v20 = (__int64 (__fastcall *)(_QWORD, _QWORD))*((_QWORD *)DeviceExtension + 131);
        if ( v20 )
        {
          v21 = v20(*((_QWORD *)DeviceExtension + 126), a5);
          LODWORD(v22) = v21;
          if ( v21 < 0 )
          {
            WdLogSingleEntry2(2LL, *((_QWORD *)DeviceExtension + 131), v21);
            WdLogGlobalForLineNumber = 15283;
            v11 = 25LL;
            goto LABEL_20;
          }
          goto LABEL_7;
        }
      }
    }
    else
    {
      memset(DeviceExtension + 1000, 0, 0x70uLL);
    }
    if ( MiniportInterface >= 0 )
    {
LABEL_7:
      memset(v152, 0, sizeof(v152));
      if ( (int)DpiQueryMiniportInterface(
                  *((_QWORD *)DeviceExtension + 3),
                  (__int64)&GUID_DEVINTERFACE_DOD_EXTENDED,
                  80,
                  1,
                  v130,
                  (unsigned __int64)v152) >= 0
        && LODWORD(v152[0]) == 65616 )
      {
        if ( v152[4] )
        {
          v15 = v152[5];
          if ( v152[5] )
          {
            v16 = v152[6];
            if ( v152[6] )
            {
              v17 = v152[7];
              if ( v152[7] )
              {
                v18 = v152[8];
                if ( v152[8] )
                {
                  v19 = v152[9];
                  if ( v152[9] )
                  {
                    *(_QWORD *)(v13 + 1008) = v152[4];
                    *(_QWORD *)(v13 + 1088) = v15;
                    *(_QWORD *)(v13 + 1128) = v16;
                    *(_QWORD *)(v13 + 1136) = v17;
                    *(_QWORD *)(v13 + 1312) = v18;
                    *(_QWORD *)(v13 + 1096) = v19;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  else
  {
    memset(DeviceExtension + 1000, 0, 0x70uLL);
  }
  v8 = v142;
  *((_DWORD *)DeviceExtension + 1030) = 0;
LABEL_23:
  v23 = DpiFdoConnectInterrupt(a1);
  LODWORD(v22) = v23;
  if ( v23 == -1073741275 )
  {
    WdLogSingleEntry1(4LL, (__int64)a1);
    WdLogGlobalForLineNumber = 15357;
LABEL_28:
    if ( DpiFdoIsPostDevice((__int64)a1) )
    {
      if ( DeviceExtension[1155] == 1
        && v8
        && byte_14016AE96
        && !DpiFdoIsCompatibleWithHighResolutionBoot((__int64)a1, 12302LL) )
      {
        LODWORD(v153) = -1;
        *((_QWORD *)&v153 + 1) = 0LL;
        if ( (qword_1401684C0 & 2) != 0 )
        {
          LOBYTE(v154) = 1;
          LODWORD(v153) = 8006;
          if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v24, &EventProfilerEnter, v25, 8006);
          }
        }
        else
        {
          LOBYTE(v154) = 0;
        }
        DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v153, 8006);
        memset(v156, 0, sizeof(v156));
        LODWORD(v156[0]) = 18;
        x86BiosCall(16LL, (__int64)v156);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v153);
        if ( (_BYTE)v154 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
        {
          McTemplateK0q_EtwWriteTransfer(v26, &EventProfilerExit, v27, v153);
        }
      }
      if ( v9 )
      {
        v28 = *(_DWORD *)(v13 + 28);
        if ( byte_14016AE96 )
        {
          v29 = v28 > 0x300E;
        }
        else
        {
          v29 = v28 > 0x2005;
        }
        *(_BYTE *)(v9 + 4040) = (v29 ? 4 : 0) | *(_BYTE *)(v9 + 4040) & 0xFB;
      }
    }
    for ( Interval.QuadPart = 0LL; ; Interval.QuadPart = 0LL )
    {
      v30 = ExUuidCreate((UUID *)(DeviceExtension + 2680));
      LODWORD(v22) = v30;
      if ( v30 >= 0 )
      {
        break;
      }
      if ( v30 != STATUS_RETRY )
      {
        WdLogSingleEntry1(2LL, v30);
        WdLogGlobalForLineNumber = 15444;
        v11 = 8LL;
        goto LABEL_20;
      }
      Interval.QuadPart = -10000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    LocallyUniqueId = ZwAllocateLocallyUniqueId((PLUID)DeviceExtension + 337);
    LODWORD(v22) = LocallyUniqueId;
    if ( LocallyUniqueId < 0 )
    {
      WdLogSingleEntry1(2LL, LocallyUniqueId);
      WdLogGlobalForLineNumber = 15470;
      v11 = 7LL;
      goto LABEL_20;
    }
    if ( v9 )
    {
      if ( DpiKsrIsSoftBoot() )
      {
        v32 = DpiKsrRestoreAdapterDriverState((struct _FDO_CONTEXT *)v9);
        if ( v32 >= 0 )
        {
          Interval.LowPart = 0;
          v145 = 0LL;
          SavedAdapterState = DpiKsrGetSavedAdapterState((__int64)a1, (__int64)&Interval, (__int64)&v145);
          if ( SavedAdapterState < 0 )
          {
            WdLogSingleEntry1(2LL, SavedAdapterState);
            WdLogGlobalForLineNumber = 15505;
          }
        }
        else
        {
          WdLogSingleEntry1(2LL, v32);
          WdLogGlobalForLineNumber = 15491;
        }
      }
      v34 = DpiFdoSetAdapterLuid((struct _FDO_CONTEXT *)v9);
      if ( v34 < 0 )
      {
        WdLogSingleEntry1(2LL, v34);
        WdLogGlobalForLineNumber = 15519;
      }
      started = DpiFeatureStartDevice((__int64)a1);
      LODWORD(v22) = started;
      if ( started < 0 )
      {
        WdLogSingleEntry1(2LL, started);
        WdLogGlobalForLineNumber = 15531;
        v11 = 12LL;
        goto LABEL_20;
      }
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x240uLL, 'trpD');
    if ( !Pool2 )
    {
      LODWORD(v22) = -1073741670;
      WdLogSingleEntry1(6LL, -1073741670LL);
      WdLogGlobalForLineNumber = 15548;
      v11 = 9LL;
      goto LABEL_20;
    }
    v37 = *(_DWORD *)(v13 + 28);
    Pool2[1] = 0;
    if ( v37 >= 0xD001 )
    {
      *Pool2 = 576;
LABEL_68:
      v38 = *((_DWORD *)DeviceExtension + 687);
      goto LABEL_87;
    }
    v38 = 40971;
    if ( v37 > 0xA00B )
    {
      *Pool2 = 480;
      goto LABEL_68;
    }
    v39 = 36870;
    if ( v37 > 0x9006 )
    {
      *Pool2 = 464;
      goto LABEL_87;
    }
    v38 = 32769;
    if ( v37 <= 0x8001 )
    {
      v39 = 28682;
      if ( v37 > 0x700A )
      {
        *Pool2 = 368;
        goto LABEL_87;
      }
      v38 = 24579;
      if ( v37 <= 0x6003 )
      {
        v39 = 20515;
        if ( v37 > 0x5023 )
        {
          *Pool2 = 328;
          goto LABEL_87;
        }
        v38 = 16387;
        if ( v37 <= 0x4003 )
        {
          v39 = 12302;
          if ( v37 > 0x300E )
          {
            *Pool2 = 264;
            goto LABEL_87;
          }
          v38 = 8197;
          if ( v37 <= 0x2005 )
          {
            *Pool2 = 184;
LABEL_87:
            Pool2[1] = v38;
            *((_QWORD *)Pool2 + 2) = DpEvalAcpiMethod;
            *((_QWORD *)Pool2 + 3) = &DpGetDeviceInformation;
            *((_QWORD *)Pool2 + 4) = DpIndicateChildStatus;
            *((_QWORD *)Pool2 + 5) = &DpMapMemory;
            *((_QWORD *)Pool2 + 6) = DpQueueDpc;
            *((_QWORD *)Pool2 + 7) = DpQueryServices;
            *((_QWORD *)Pool2 + 8) = DpReadDeviceSpace;
            *((_QWORD *)Pool2 + 9) = DpSynchronizeExecution;
            *((_QWORD *)Pool2 + 10) = DpUnmapMemory;
            *((_QWORD *)Pool2 + 11) = DpWriteDeviceSpace;
            *((_QWORD *)Pool2 + 12) = DpIsDevicePresent;
            *((_QWORD *)Pool2 + 13) = DxgGetHandleDataCB;
            *((_QWORD *)Pool2 + 14) = DxgGetHandleParentCB;
            *((_QWORD *)Pool2 + 15) = DxgEnumHandleChildrenCB;
            *((_QWORD *)Pool2 + 16) = DxgNotifyInterruptCB;
            *((_QWORD *)Pool2 + 17) = DxgNotifyDpcCB;
            *((_QWORD *)Pool2 + 18) = DxgMiniportQueryVidPnInterfaceCB;
            *((_QWORD *)Pool2 + 19) = DxgMiniportQueryMonitorInterfaceCB;
            *((_QWORD *)Pool2 + 20) = DxgGetCaptureAddressCB;
            *((_QWORD *)Pool2 + 21) = DxgLogEtwEventCb;
            *((_QWORD *)Pool2 + 22) = DpExcludeAdapterAccess;
            *((_QWORD *)Pool2 + 23) = DxgCreateContextAllocationCB;
            *((_QWORD *)Pool2 + 24) = DxgDestroyContextAllocationCB;
            *((_QWORD *)Pool2 + 25) = &DxgSetPowerComponentActiveCB;
            *((_QWORD *)Pool2 + 26) = DxgSetPowerComponentIdleCB;
            *((_QWORD *)Pool2 + 28) = DxgkPowerRuntimeControlRequestCB;
            *((_QWORD *)Pool2 + 29) = DxgkSetPowerComponentLatencyCB;
            *((_QWORD *)Pool2 + 30) = DxgkSetPowerComponentResidencyCB;
            *((_QWORD *)Pool2 + 31) = DxgkCompleteFStateTransitionCB;
            *((_QWORD *)Pool2 + 32) = DxgkCompletePStateTransitionCB;
            *((_QWORD *)Pool2 + 27) = DpAcquirePostDisplayOwnership;
            *((_QWORD *)Pool2 + 33) = DxgkMapContextAllocationCB;
            *((_QWORD *)Pool2 + 34) = DxgkUpdateContextAllocationCB;
            *((_QWORD *)Pool2 + 35) = DxgkReserveGpuVirtualAddressRangeCB;
            *((_QWORD *)Pool2 + 36) = DxgkAcquireHandleDataCB;
            *((_QWORD *)Pool2 + 37) = DxgkReleaseHandleDataCB;
            *((_QWORD *)Pool2 + 38) = DxgkHardwareContentProtectionTeardownCB;
            *((_QWORD *)Pool2 + 39) = DxgkMultiPlaneOverlayDisabledCB;
            *((_QWORD *)Pool2 + 40) = DxgkMitigatedRangeUpdateCB;
            *((_QWORD *)Pool2 + 1) = a1;
            *((_QWORD *)Pool2 + 42) = DpIndicateConnectorChange;
            LODWORD(v155[0]) = 32;
            v40 = *(_OWORD *)(DeviceExtension + 2680);
            *((_QWORD *)Pool2 + 43) = DxgkUnblockUEFIFrameBufferRangesCB;
            *((_QWORD *)Pool2 + 44) = DpAcquirePostDisplayOwnership2;
            *((_QWORD *)Pool2 + 45) = DxgkSetProtectedSessionStatusCB;
            *((_QWORD *)Pool2 + 56) = DxgkCbReportDiagnostic;
            *((_QWORD *)Pool2 + 41) = DxgkInvalidateHwContextCB;
            *((_QWORD *)Pool2 + 57) = DxgkSignalEventCB;
            *((_QWORD *)Pool2 + 58) = DpIsFeatureEnabled;
            *((_QWORD *)Pool2 + 59) = DpSaveMemoryForHotUpdateCB;
            *((_QWORD *)Pool2 + 60) = DxgkNotifyCursorSupportChangeCB;
            *((_QWORD *)Pool2 + 61) = DpQueryFeatureSupport;
            *((_QWORD *)Pool2 + 50) = DxgkPinFrameBufferForSaveCB;
            *((_QWORD *)Pool2 + 51) = DxgkUnpinFrameBufferForSaveCB;
            *((_QWORD *)Pool2 + 52) = DxgkMapFrameBufferPointerCB;
            *((_QWORD *)Pool2 + 53) = DxgkUnmapFrameBufferPointerCB;
            *((_QWORD *)Pool2 + 46) = DxgkAllocateContiguousMemoryCB;
            *((_QWORD *)Pool2 + 47) = DxgkFreePagesFromMdlCB;
            *((_QWORD *)Pool2 + 48) = DxgkAllocatePagesForMdlCB;
            *((_QWORD *)Pool2 + 49) = DxgkFreePagesFromMdlCB;
            *((_QWORD *)Pool2 + 54) = DxgkMapMdlToIoMmuCB;
            *((_QWORD *)Pool2 + 55) = DxgkUnmapMdlFromIoMmuCB;
            *((_QWORD *)Pool2 + 62) = DxgkCreatePhysicalMemoryObjectCB;
            *((_QWORD *)Pool2 + 63) = DxgkDestroyPhysicalMemoryObjectCB;
            *((_QWORD *)Pool2 + 64) = DxgkMapPhysicalMemoryCB;
            *((_QWORD *)Pool2 + 65) = DxgkUnmapPhysicalMemoryCB;
            *((_QWORD *)Pool2 + 66) = DxgkAllocateAdlCB;
            *((_QWORD *)Pool2 + 67) = DxgkFreeAdlCB;
            *((_QWORD *)Pool2 + 68) = DxgkOpenPhysicalMemoryObjectCB;
            *((_QWORD *)Pool2 + 69) = DxgkClosePhysicalMemoryObjectCB;
            *((_QWORD *)Pool2 + 70) = DxgkPinFrameBufferForSave2CB;
            *((_QWORD *)Pool2 + 71) = DxgkDisconnectDoorbellCB;
            *(_OWORD *)((char *)v155 + 4) = v40;
            *(_QWORD *)((char *)&v155[1] + 4) = *((_QWORD *)DeviceExtension + 337);
            qword_14016B2A8 = (__int64)KeGetCurrentThread();
            qword_14016B2B0 = (__int64)a1;
            v22 = (int)DpiDxgkDdiStartDevice(
                         v13,
                         *((_QWORD *)DeviceExtension + 6),
                         (unsigned int *)v155,
                         (__int64)Pool2,
                         (_DWORD *)DeviceExtension + 677,
                         (_DWORD *)DeviceExtension + 676);
            ExFreePoolWithTag(Pool2, 'trpD');
            qword_14016B2B0 = 0LL;
            qword_14016B2A8 = 0LL;
            if ( (int)v22 < 0 )
            {
              WdLogSingleEntry2(2LL, *(_QWORD *)(v13 + 152), v22);
              WdLogGlobalForLineNumber = 15803;
              if ( (_DWORD)v22 == -1071775735 )
              {
                P = 0LL;
                if ( !DpiFdoIsPostDevice((__int64)a1) )
                {
                  v11 = 14LL;
                  goto LABEL_20;
                }
                DevicePropertyString = DpiGetDevicePropertyString(
                                         *((PDEVICE_OBJECT *)DeviceExtension + 19),
                                         DevicePropertyHardwareID,
                                         POOL_FLAG_PAGED,
                                         &P,
                                         (ULONG *)&Interval);
                if ( DevicePropertyString < 0 )
                {
                  WdLogSingleEntry1(2LL, DevicePropertyString);
                  WdLogGlobalForLineNumber = 15844;
                  v11 = 13LL;
                  goto LABEL_20;
                }
                WdDiagNotifyUser(8LL, 5LL, 1LL, (__int64)&P);
                if ( P )
                {
                  ExFreePoolWithTag(P, 0);
                  P = 0LL;
                }
              }
              else if ( (_DWORD)v22 == -1071774944 && DpiFdoIsPostDevice((__int64)a1) )
              {
                WdLogSingleEntry5(0LL, 275LL, 26LL, v13, (unsigned __int8)byte_14016AE96, 0LL);
                WdLogGlobalForLineNumber = 15868;
              }
              v11 = 1LL;
              goto LABEL_20;
            }
            if ( DpiFdoIsMsBddAnchoredDevice((__int64)a1) )
            {
              xmmword_14016B210 = 0LL;
              DWORD2(xmmword_14016B210) = -1;
              xmmword_14016B200 = 0LL;
              memset(&xmmword_14016B220, 0, 0x80uLL);
              dword_14016B2A0 = 3;
            }
            if ( !*((_DWORD *)DeviceExtension + 678) )
            {
              v42 = *((_DWORD *)DeviceExtension + 677);
              if ( v42 > 1 )
              {
                WdLogSingleEntry1(3LL, v42);
                WdLogGlobalForLineNumber = 15896;
                *((_DWORD *)DeviceExtension + 677) = 1;
              }
            }
            v141 = 1;
            if ( !v9 )
            {
              v60 = v144;
              goto LABEL_219;
            }
            if ( *(_DWORD *)(v9 + 2704) )
            {
              v43 = DpiFdoEnumChildDevices((__int64)a1);
              LODWORD(v22) = v43;
              if ( v43 < 0 )
              {
                WdLogSingleEntry1(2LL, v43);
                WdLogGlobalForLineNumber = 15926;
                v11 = 15LL;
                goto LABEL_20;
              }
            }
            v44 = (GUID *)a4;
            v45 = DxgkAddAdapter(a1, v149, (struct _DXGK_ADAPTER_CAPS *)(v9 + 4040), (_DWORD *)(v9 + 4052), a4);
            LODWORD(v22) = v45;
            if ( v45 < 0 )
            {
              WdLogSingleEntry1(2LL, v45);
              WdLogGlobalForLineNumber = 15948;
              goto LABEL_241;
            }
            DxgkAcquireAdapterFdoReference(*(_QWORD *)(v9 + 4032));
            v132 = 1;
            *(_BYTE *)(v9 + 2847) = DXGADAPTER::IsAdapterSessionized(
                                      *(DXGADAPTER **)(v9 + 4032),
                                      v46,
                                      0LL,
                                      (unsigned __int64 *)(v9 + 5896));
            v47 = *(_DWORD *)(v9 + 2708);
            if ( v47 )
            {
              v48 = ExAllocatePool2(POOL_FLAG_PAGED, 4LL * v47, 'trpD');
              v144 = v48;
              if ( !v48 )
              {
                LODWORD(v22) = -1073741670;
                WdLogSingleEntry1(6LL, -1073741670LL);
                WdLogGlobalForLineNumber = 15988;
                v11 = 16LL;
                goto LABEL_20;
              }
              v49 = DxgkAcquireGdiViewIds(
                      *(_BYTE *)(v9 + 2847),
                      *(_QWORD *)(v9 + 5896),
                      (_DWORD *)(v9 + 2708),
                      (__int64)v48);
              LODWORD(v22) = v49;
              if ( v49 < 0 )
              {
                WdLogSingleEntry1(2LL, v49);
                LODWORD(v11) = 17;
                P = (PVOID)17;
                WdLogGlobalForLineNumber = 16002;
                ExFreePoolWithTag(v144, 0);
                v144 = 0LL;
                goto LABEL_240;
              }
            }
            v50 = *(_BYTE *)(v9 + 4041) ^ (*(_BYTE *)(v9 + 4041) ^ (2 * *(_BYTE *)(v9 + 4041))) & 8;
            *(_BYTE *)(v9 + 4041) = v50;
            if ( (v50 & 4) != 0 && (!*(_QWORD *)(v13 + 1128) || !*(_QWORD *)(v13 + 1136)) )
            {
              WdLogSingleEntry1(2LL, (unsigned int)v22);
              *(_BYTE *)(v9 + 4041) &= ~8u;
              v50 = *(_BYTE *)(v9 + 4041);
              WdLogGlobalForLineNumber = 16024;
            }
            v51 = (_BYTE *)(v9 + 4040);
            if ( (*(_BYTE *)(v9 + 4040) & 1) != 0 && *(int *)(v9 + 4048) >= 0x2000 && !*(_BYTE *)(v9 + 1158) )
            {
              if ( (v50 & 8) != 0 )
              {
                goto LABEL_127;
              }
              Feature_LegacyHPDFiltering__private_IsEnabledPreCheck();
              *(_BYTE *)(v9 + 4041) |= 0x10u;
              v50 = *(_BYTE *)(v9 + 4041);
            }
            if ( (v50 & 8) == 0 && !*(_QWORD *)(v13 + 208) )
            {
              LODWORD(v22) = -1073741735;
              WdLogSingleEntry1(2LL, -1073741735LL);
              WdLogGlobalForLineNumber = 16057;
              v11 = 18LL;
              goto LABEL_20;
            }
LABEL_127:
            if ( *(_BYTE *)(v9 + 2721) && (v50 & 0x20) == 0 )
            {
              LODWORD(v22) = -1073741735;
              WdLogSingleEntry1(2LL, -1073741735LL);
              WdLogGlobalForLineNumber = 16074;
              v11 = 26LL;
              goto LABEL_20;
            }
            if ( *(int *)(v9 + 4048) >= 12800 && (*v51 & 1) != 0 && !*(_QWORD *)(v13 + 1008) )
            {
              LODWORD(v22) = -1073741735;
              WdLogSingleEntry1(2LL, -1073741735LL);
              WdLogGlobalForLineNumber = 16092;
              v11 = 19LL;
              goto LABEL_20;
            }
            if ( qword_14016AEB0 )
            {
              if ( !*(_BYTE *)(v9 + 2716) || (v50 & 1) == 0 || (_BYTE)word_14016AE9D )
              {
LABEL_145:
                if ( (*v51 & 0x40) != 0 )
                {
                  if ( qword_14016AEA8 && (struct _DEVICE_OBJECT *)qword_14016AEA8 != a1 )
                  {
                    if ( !*(_BYTE *)(v9 + 2716) || (_BYTE)word_14016AE9D )
                    {
                      *v51 &= ~0x40u;
                      goto LABEL_152;
                    }
                    *(_BYTE *)(*(_QWORD *)(qword_14016AEA8 + 64) + 4040LL) &= ~0x40u;
                  }
                  qword_14016AEA8 = (__int64)a1;
                  HIBYTE(word_14016AE9D) = (*(_BYTE *)(v9 + 4041) & 2) != 0;
                }
LABEL_152:
                if ( !qword_14016AEB0 || !qword_14016AEA8 || (_BYTE)word_14016AE9D )
                {
                  goto LABEL_158;
                }
                v53 = *(_BYTE *)(*(_QWORD *)(qword_14016AEB0 + 64) + 2716LL);
                if ( *(_BYTE *)(*(_QWORD *)(qword_14016AEA8 + 64) + 2716LL) )
                {
                  if ( !v53 )
                  {
                    goto LABEL_157;
                  }
                }
                else if ( v53 )
                {
LABEL_157:
                  LOBYTE(word_14016AE9D) = 0;
LABEL_158:
                  v54 = v150;
                  if ( v150 )
                  {
                    *v150 = *(_QWORD *)v51;
                    *((_DWORD *)v54 + 2) = *(_DWORD *)(v9 + 4048);
                  }
                  if ( DpiFdoIsPostDevice((__int64)a1) && (*v51 & 1) == 0 && !DeviceExtension[2719] )
                  {
                    LODWORD(v22) = -1071775740;
                    WdLogSingleEntry1(2LL, -1071775740LL);
                    WdLogGlobalForLineNumber = 16228;
                    v11 = 20LL;
                    goto LABEL_20;
                  }
                  DpiMdmProcessStartAdapter(v55);
                  if ( *(_DWORD *)(v9 + 3616) )
                  {
                    v56 = *(_QWORD *)(v9 + 48);
                    v57 = *(_QWORD *)(v9 + 40);
                    v153 = 0LL;
                    LODWORD(v153) = 67108861;
                    v154 = 0LL;
                    v58 = DpiDxgkDdiDisplayDetectControl(v9, v57, v56, (unsigned int *)&v153);
                    LODWORD(v22) = v58;
                    if ( v58 < 0 )
                    {
                      WdLogSingleEntry2(2LL, *(_QWORD *)(v13 + 1128), v58);
                      WdLogGlobalForLineNumber = 16261;
                      v11 = 4LL;
                      goto LABEL_20;
                    }
                  }
                  if ( (unsigned int)Feature_PanelBufferControl__private_IsEnabledDeviceUsageNoInline() )
                  {
                    v59 = DpiFdoInitializePanelBufferControl(a1);
                    LODWORD(v22) = v59;
                    if ( v59 < 0 )
                    {
                      WdLogSingleEntry1(2LL, v59);
                      WdLogGlobalForLineNumber = 16279;
                      v11 = 27LL;
                      goto LABEL_20;
                    }
                  }
                  DpiFdoInitializeMipiDsi((__int64)a1);
                  v60 = v144;
                  RelatedObjects = DpiFdoCreateRelatedObjects(
                                     (__int64)a1,
                                     *(_DWORD *)(v9 + 2708),
                                     (__int64)v144,
                                     (__int128 *)a4);
                  LODWORD(v22) = RelatedObjects;
                  if ( RelatedObjects < 0 )
                  {
                    WdLogSingleEntry1(2LL, RelatedObjects);
                    WdLogGlobalForLineNumber = 16306;
                    v11 = 11LL;
                    goto LABEL_20;
                  }
                  if ( (*v51 & 1) != 0 && (int)DpiAcquireCoreSyncAccessSafe((__int64)a1, 1) >= 0 )
                  {
                    MonitorInitializeAdapterDone(*(PERESOURCE **)(v9 + 4032), a4, v63);
                    DpiReleaseCoreSyncAccessSafe((__int64)a1, 1, v64);
                  }
                  v133 = 1;
                  if ( *(_DWORD *)(v9 + 3360) != -1 )
                  {
                    Caps = DpiMiracastDdiMiracastQueryCaps(v9, v62, (unsigned int *)(v9 + 3352));
                    if ( Caps < 0 )
                    {
                      WdLogSingleEntry1(4LL, Caps);
                      WdLogGlobalForLineNumber = 16346;
                      *(_DWORD *)(v9 + 3360) = -1;
                      memset((void *)(v9 + 3288), 0, 0x40uLL);
                    }
                  }
                  v66 = DpiOpenPnpRegistryKey((__int64)a1, 2, 0x20019u, &Handle);
                  if ( v66 >= 0 )
                  {
                    RtlInitUnicodeString(&DestinationString, L"MiracastDriverName");
                    if ( DxgkRetrieveStringFromRegistry(Handle, &DestinationString, v9 + 5000) < 0 )
                    {
                      WdLogSingleEntry1(4LL, (__int64)DxgkRetrieveStringFromRegistry);
                      WdLogGlobalForLineNumber = 16392;
                    }
                    ZwClose(Handle);
                  }
                  else
                  {
                    WdLogSingleEntry1(4LL, v66);
                    WdLogGlobalForLineNumber = 16367;
                  }
                  v69 = *(_QWORD *)(v9 + 5016);
                  if ( v69 )
                  {
                    if ( *(_QWORD *)(v69 + 48) && *(_BYTE *)v69 )
                    {
                      v12 = bTracingEnabled == 0;
                      *(_BYTE *)v69 = 0;
                      if ( !v12 && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
                      {
                        v131 = *(unsigned __int8 *)(*(_QWORD *)(v9 + 5016) + 2LL);
                        McTemplateK0pt_EtwWriteTransfer(
                          (REGHANDLE *)&DxgkControlGuid_Context,
                          &EventDpiFdoThermalActiveCooling,
                          v68,
                          a1);
                      }
                      v70 = *(_QWORD *)(v9 + 5016);
                      LOBYTE(v67) = *(_BYTE *)(v70 + 2);
                      (*(void (__fastcall **)(_QWORD, __int64))(v70 + 48))(*(_QWORD *)(v70 + 16), v67);
                    }
                    v71 = *(_QWORD *)(v9 + 5016);
                    if ( *(_QWORD *)(v71 + 56) && *(_BYTE *)(v71 + 1) )
                    {
                      v12 = bTracingEnabled == 0;
                      *(_BYTE *)(v71 + 1) = 0;
                      if ( !v12 && (Microsoft_Windows_DxgKrnlEnableBits & 0x20000) != 0 )
                      {
                        v131 = *(_DWORD *)(*(_QWORD *)(v9 + 5016) + 4LL);
                        McTemplateK0pt_EtwWriteTransfer(
                          (REGHANDLE *)&DxgkControlGuid_Context,
                          &EventDpiFdoThermalPassiveCooling,
                          v68,
                          a1);
                      }
                      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)(v9 + 5016) + 56LL))(
                        *(_QWORD *)(*(_QWORD *)(v9 + 5016) + 16LL),
                        *(unsigned int *)(*(_QWORD *)(v9 + 5016) + 4LL));
                    }
                  }
                  v72 = DpiFdoInitializeGpuVirtualization((__int64)a1);
                  LODWORD(v22) = v72;
                  if ( v72 < 0 )
                  {
                    WdLogSingleEntry1(2LL, v72);
                    WdLogGlobalForLineNumber = 16447;
                    v11 = 5LL;
                    goto LABEL_20;
                  }
                  if ( *(_BYTE *)(v9 + 482) )
                  {
                    Feature_SupportWaitWakeForPowerRuntimeD3__private_IsEnabledPreCheck();
                    if ( *(_DWORD *)(*(_QWORD *)(v9 + 40) + 28LL) >= 0x11008u
                      && (*(_DWORD *)(v9 + 1324) & 0x2000) != 0
                      && *(int *)(v9 + 1368) >= 4
                      && (int)DpiQueryMiniportInterface(
                                (__int64)a1,
                                (__int64)&GUID_WDDM_INTERFACE_WAITWAKE,
                                48,
                                1,
                                v131,
                                v9 + 2784) >= 0
                      && *(_WORD *)(v9 + 2784) == 48
                      && *(_WORD *)(v9 + 2786) == 1
                      && *(_QWORD *)(v9 + 2816)
                      && *(_QWORD *)(v9 + 2824) )
                    {
                      v12 = *(_QWORD *)(v9 + 2768) == 0LL;
                      *(_DWORD *)(v9 + 2776) = 0;
                      if ( !v12 || (WorkItem = IoAllocateWorkItem(a1), (*(_QWORD *)(v9 + 2768) = WorkItem) != 0LL) )
                      {
                        *(_BYTE *)(v9 + 2726) = 1;
                      }
                      else
                      {
                        WdLogSingleEntry1(6LL, -1073741670LL);
                        WdLogGlobalForLineNumber = 16509;
                      }
                    }
                    DXGADAPTER::StartRuntimePowerManagement(*(DXGADAPTER **)(v9 + 4032), v73, v74);
                    if ( *(_BYTE *)(v9 + 5824) )
                    {
                      v76 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 5808), 1u);
                      LODWORD(v22) = v76;
                      if ( v76 < 0 )
                      {
                        WdLogSingleEntry1(2LL, v76);
                        WdLogGlobalForLineNumber = 16531;
                        v11 = 22LL;
                        goto LABEL_20;
                      }
                    }
                  }
                  DpiBrightnessStartDevice(a1);
                  DpiMdmProcessAdapterBrightness((__int64)a1);
                  DpiFdoInitializeDP((__int64)a1);
                  DpiFdoInitializeDisplayDiagnostics((__int64)a1);
LABEL_219:
                  v77 = DpiFdoOpenDeviceFileObjectIfNeeded((__int64)DeviceExtension);
                  v22 = v77;
                  if ( v77 >= 0 )
                  {
                    DxgkMiracastQueryMiracastSupportInternal(0LL);
                    *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244] = *((_DWORD *)DeviceExtension + 60);
                    v78 = *((_DWORD *)DeviceExtension + 59);
                    ++*((_DWORD *)DeviceExtension + 69);
                    *((_DWORD *)DeviceExtension + 60) = v78;
                    *((_DWORD *)DeviceExtension + 59) = 2;
                    if ( v9 && v60 && (int)DxgkCommitGdiViewIds(*(_BYTE *)(v9 + 2847), *(_QWORD *)(v9 + 5896)) < 0 )
                    {
                      v79 = *((_DWORD *)DeviceExtension + 60);
                      --*((_DWORD *)DeviceExtension + 69);
                      *((_DWORD *)DeviceExtension + 59) = v79;
                      *((_DWORD *)DeviceExtension + 60) = *(_DWORD *)&DeviceExtension[4
                                                                                    * (*((_DWORD *)DeviceExtension + 69) & 7)
                                                                                    + 244];
                      WdLogSingleEntry1(2LL, v22);
                      WdLogGlobalForLineNumber = 16610;
                      v11 = 21LL;
                    }
                    else
                    {
                      LODWORD(v11) = 0;
                      P = 0LL;
                      DxgkInvalidateQdcCache();
                      if ( !v9 )
                      {
                        goto LABEL_239;
                      }
                      if ( !*(_BYTE *)(v9 + 1153) || (v80 = 0, !*(_BYTE *)(v9 + 480)) )
                      {
                        v80 = 1;
                      }
                      v81 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 2848), v80);
                      v22 = v81;
                      if ( v81 >= 0 )
                      {
                        v12 = (*(_BYTE *)(v9 + 4041) & 0x20) == 0;
                        v83 = 1;
                        v140 = 1;
                        if ( !v12 || !*(_QWORD *)(v9 + 2872) )
                        {
                          goto LABEL_239;
                        }
                        if ( *(_BYTE *)(v9 + 1153) )
                        {
                          v83 = *(_BYTE *)(v9 + 480) == 0;
                        }
                        v84 = IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 2864), v83);
                        v22 = v84;
                        if ( v84 >= 0 )
                        {
                          v134 = 1;
                          goto LABEL_239;
                        }
                        v85 = *((_DWORD *)DeviceExtension + 60);
                        --*((_DWORD *)DeviceExtension + 69);
                        *((_DWORD *)DeviceExtension + 59) = v85;
                        *((_DWORD *)DeviceExtension + 60) = *(_DWORD *)&DeviceExtension[4
                                                                                      * (*((_DWORD *)DeviceExtension + 69) & 7)
                                                                                      + 244];
                        WdLogSingleEntry1(2LL, v22);
                        WdLogGlobalForLineNumber = 16657;
                        v11 = 24LL;
                      }
                      else
                      {
                        *((_DWORD *)DeviceExtension + 59) = *((_DWORD *)DeviceExtension + 60);
                        v82 = *((_DWORD *)DeviceExtension + 69) - 1;
                        *((_DWORD *)DeviceExtension + 69) = v82;
                        *((_DWORD *)DeviceExtension + 60) = *(_DWORD *)&DeviceExtension[4 * (v82 & 7) + 244];
                        WdLogSingleEntry1(2LL, v22);
                        WdLogGlobalForLineNumber = 16640;
                        v11 = 23LL;
                      }
                    }
                  }
                  else
                  {
                    WdLogSingleEntry1(2LL, v77);
                    WdLogGlobalForLineNumber = 16571;
                    v11 = 6LL;
                  }
                  P = (PVOID)v11;
LABEL_239:
                  v133 = v132;
                  goto LABEL_240;
                }
                LOBYTE(word_14016AE9D) = 1;
                *((_BYTE *)DXGGLOBAL::GetGlobal() + 929) = 1;
                goto LABEL_158;
              }
            }
            else if ( (v50 & 1) == 0
                   && (!DpiHybridInternalPanelOverride()
                    || (*v51 & 0x20) == 0
                    || !DpiFdoIsPostDevice((__int64)a1)
                    || (v52 & 0x40) != 0) )
            {
              goto LABEL_145;
            }
            qword_14016AEB0 = (__int64)a1;
            goto LABEL_145;
          }
          *Pool2 = 256;
        }
        else
        {
          *Pool2 = 312;
        }
      }
      else
      {
        *Pool2 = 360;
      }
    }
    else
    {
      *Pool2 = 456;
    }
    v38 = v39;
    goto LABEL_87;
  }
  if ( v23 >= 0 )
  {
    v136 = 1;
    goto LABEL_28;
  }
  WdLogSingleEntry1(2LL, v23);
  WdLogGlobalForLineNumber = 15370;
  v11 = 10LL;
LABEL_20:
  P = (PVOID)v11;
LABEL_240:
  v44 = (GUID *)a4;
LABEL_241:
  v145 = (int)v22;
  if ( v9 )
  {
    v86 = *(_QWORD *)(v9 + 4032);
  }
  else
  {
    v86 = 0LL;
  }
  DxgkLogInternalTriageEvent(
    v86,
    131076LL,
    0xFFFFFFFFLL,
    L"Adapter StartDevice has completed with status %1",
    (int)v22,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( v9 )
  {
    v87 = *(_QWORD *)(v9 + 4032);
    if ( !v87 || (_DWORD)v11 )
    {
      LogAdapterStartTelemetry(v9, v44, v22, v11);
    }
    else
    {
      DXGADAPTER::AdapterTelemetry(v87, 2, v44, v22, 0);
    }
    v88 = *(unsigned __int8 *)(v9 + 4040);
    IsPostDevice = DpiFdoIsPostDevice((__int64)a1);
    v90 = *(_BYTE *)(v9 + 2716) & 1;
    v91 = v88 & 0xFFFFFF80;
    v95 = v94 | (2
               * (v93 | (2
                       * (v92 | (2
                               * (IsPostDevice | (2
                                                * (v90 | (4
                                                        * (v88 & 4 | *(_BYTE *)(v9 + 4041) & 1 | (2
                                                                                                * (*(_BYTE *)(v9 + 1158) & 1)))))))))))) | (((unsigned int)v91 | (2 * (v88 & 0x38 | (*(_DWORD *)(v9 + 504) != 0 ? 4 : 0)))) << 6);
    if ( (int)v22 >= 0 )
    {
      goto LABEL_316;
    }
    v13 = v147;
  }
  else
  {
    if ( (int)v22 >= 0 )
    {
      v95 = 0;
      goto LABEL_316;
    }
    MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"DpiFdoStartAdapter failed and FdoContext is null");
    v95 = 0;
  }
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x80000000LL) != 0 )
  {
    if ( v9 )
    {
      v96 = *(_DWORD *)(v9 + 1124);
    }
    else
    {
      v96 = 0;
    }
    McTemplateK0qqq_EtwWriteTransfer(v91, &DpiFdoStartAdapterFailed, v90, v96, v22, (char)P);
  }
  v97 = (_DEVICE_OBJECT *)*((_QWORD *)DeviceExtension + 19);
  DeviceExtension[232] = 1;
  IoInvalidateDeviceState(v97);
  if ( *((_DWORD *)DeviceExtension + 59) == 2 )
  {
    v98 = *((_DWORD *)DeviceExtension + 60);
    --*((_DWORD *)DeviceExtension + 69);
    *((_DWORD *)DeviceExtension + 59) = v98;
    *((_DWORD *)DeviceExtension + 60) = *(_DWORD *)&DeviceExtension[4 * (*((_DWORD *)DeviceExtension + 69) & 7) + 244];
  }
  if ( v9 )
  {
    if ( v140 == 1 )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 2848), 0);
    }
    if ( v134 == 1 )
    {
      IoSetDeviceInterfaceState((PUNICODE_STRING)(v9 + 2864), 0);
    }
    if ( (unsigned int)Feature_Servicing_AdapterFeatureQueryCache__private_IsEnabledDeviceUsageNoInline() && v132 )
    {
      v135 = 1;
    }
    else
    {
      DpiFdoCleanupFeatureDatabase((struct _FDO_CONTEXT *)v9);
      v135 = 0;
    }
    DpiFdoCleanupGpuVirtualization(v9);
    DpiFdoCleanupMipiDsi(v9);
    DpiFdoCleanupDP((_QWORD *)v9);
    DpiFdoCleanupDisplayDiagnostics(v9);
    if ( v133 == 1 )
    {
      DpiFdoDestroyRelatedObjects((__int64)a1, a4, 1);
    }
    if ( v144 )
    {
      v99 = *(_DWORD *)(v9 + 2708);
      if ( v99 )
      {
        v100 = v144;
        do
        {
          DxgkReleaseGdiViewId(*(_BYTE *)(v9 + 2847), *(_QWORD *)(v9 + 5896), v100[--v99], 1);
        }
        while ( v99 );
        v13 = v147;
      }
    }
    if ( (struct _DEVICE_OBJECT *)qword_14016AEA8 == a1 )
    {
      qword_14016AEA8 = 0LL;
      word_14016AE9D = 0;
    }
    if ( (struct _DEVICE_OBJECT *)qword_14016AEB0 == a1 )
    {
      LOBYTE(word_14016AE9D) = 0;
      qword_14016AEB0 = 0LL;
    }
    if ( v132 == 1 )
    {
      v101 = (POHANDLE)*((_QWORD *)DeviceExtension + 61);
      if ( v101 )
      {
        PoFxUnregisterDevice(v101);
        *(_QWORD *)(*(_QWORD *)(v9 + 4032) + 3344LL) = 0LL;
        *((_QWORD *)DeviceExtension + 61) = 0LL;
      }
      DpiRemoveAdapter(a4, v9, 0, 0, 0);
      if ( v135 )
      {
        DpiFdoCleanupFeatureDatabase((struct _FDO_CONTEXT *)v9);
      }
      DxgkReleaseAdapterFdoReference(*(DXGADAPTER **)(v9 + 4032));
      *(_QWORD *)(v9 + 4032) = 0LL;
    }
    DpiFdoRemoveChildDescriptors((__int64)a1);
    v102 = *(void (__fastcall **)(_QWORD))(v9 + 2808);
    if ( v102 )
    {
      v102(*(_QWORD *)(v9 + 2792));
      *(_OWORD *)(v9 + 2784) = 0LL;
      *(_OWORD *)(v9 + 2800) = 0LL;
      *(_OWORD *)(v9 + 2816) = 0LL;
    }
  }
  v103 = v141;
  if ( v141 == 1 && v13 )
  {
    if ( !DpiFdoIsMsBddAnchoredDevice((__int64)a1) && !DpiFdoIsPostDevice(v104)
      || (int)DpiFdoStopDeviceAndReleasePostDisplayOwnership((__int64)a1, 1u) < 0 )
    {
      DpiDxgkDdiStopDevice(v13, *((_QWORD *)DeviceExtension + 6), v105);
    }
    if ( v9 )
    {
      *(_BYTE *)(v9 + 4040) &= ~4u;
    }
  }
  if ( v136 == 1 )
  {
    DpiFdoDisconnectInterrupt((__int64)a1);
  }
  v106 = DeviceExtension[1162];
  v137 = v106 == 0;
  if ( (unsigned int)(v22 + 1071774208) > 1 && !v106 )
  {
    if ( v103 )
    {
      goto LABEL_311;
    }
    if ( !*(_QWORD *)(v13 + 1344) )
    {
      goto LABEL_311;
    }
    DiagnosticInfoArgs = DxgAllocateDiagnosticInfoArgs(2);
    v108 = DiagnosticInfoArgs;
    if ( !DiagnosticInfoArgs )
    {
      goto LABEL_311;
    }
    *DiagnosticInfoArgs = *((_QWORD *)DeviceExtension + 6);
    v109 = *((_QWORD *)DeviceExtension + 19);
    Interval.LowPart = *((_DWORD *)DiagnosticInfoArgs + 54);
    if ( (*(int (__fastcall **)(__int64, _QWORD *))(v13 + 1344))(v109, DiagnosticInfoArgs) >= 0 )
    {
      if ( *((_DWORD *)v108 + 55) > Interval.LowPart )
      {
        *((_DWORD *)v108 + 55) = 0;
      }
      if ( v13 )
      {
        v110 = *(_QWORD *)(v13 + 152);
      }
      else
      {
        v110 = 0LL;
      }
      DxgCreateLiveDumpWithDriverBlob(
        *((struct _DEVICE_OBJECT **)DeviceExtension + 19),
        0x1B0u,
        *((int *)v108 + 2),
        v145,
        v95,
        v110,
        (struct _DXGKARG_COLLECTDIAGNOSTICINFO *)v108);
      v137 = 0;
    }
    DxgFreeDiagnosticInfoArgs((struct _DXGKARG_COLLECTDIAGNOSTICINFO *)v108);
    if ( v137 )
    {
LABEL_311:
      if ( v13 )
      {
        v111 = *(_QWORD *)(v13 + 152);
      }
      else
      {
        v111 = 0LL;
      }
      DxgCreateLiveDumpWithWdLogs(0x193u, 2052LL, v145, v95, v111, 1u);
    }
  }
LABEL_316:
  if ( v144 )
  {
    ExFreePoolWithTag(v144, 0);
  }
  if ( DeviceExtension[1153] && DpiFdoIsPostDevice((__int64)a1) )
  {
    NotifyUserMSBDAIfApplicable();
  }
  if ( v9 )
  {
    v112 = 0LL;
    Interval.LowPart = 0;
    if ( DeviceExtension[1158] )
    {
      v113 = *(_QWORD *)(v9 + 1008);
      if ( v113 )
      {
        v114 = *(__int64 (__fastcall **)(__int64, _QWORD))(v9 + 1064);
        if ( v114 )
        {
          v115 = v114(v113, (unsigned int)v22);
          if ( v115 < 0 )
          {
            WdLogSingleEntry2(2LL, *(_QWORD *)(v9 + 1064), v115);
            WdLogGlobalForLineNumber = 16997;
          }
        }
        v116 = *(__int64 (__fastcall **)(__int64, __int128 *))(v9 + 1080);
        if ( v116 )
        {
          v154 = 0LL;
          v117 = *(_QWORD *)(v9 + 1008);
          v153 = 0LL;
          v118 = v116(v117, &v153);
          if ( v118 < 0 )
          {
            WdLogSingleEntry2(2LL, *(_QWORD *)(v9 + 1080), v118);
            WdLogGlobalForLineNumber = 17017;
          }
          else
          {
            v112 = *((_QWORD *)&v153 + 1);
            *(_DWORD *)(v9 + 1164) = DWORD1(v153);
            Interval.LowPart = v154;
          }
        }
      }
    }
    v119 = ExAllocatePool2(POOL_FLAG_PAGED, 0x60uLL, 'trpD');
    v120 = v119;
    if ( v119 )
    {
      memset(v119, 0, 0x60uLL);
      v121 = *((_QWORD *)DeviceExtension + 337);
      *v120 = 41;
      v120[13] = (unsigned int)a1 & 0xFFFF00;
      v120[1] = 96;
      v120[12] = v22;
      *((_QWORD *)v120 + 7) = v121;
      v122 = DxgkDiagCalcDuration1us(&TickCountQuad);
      v123 = *(_QWORD *)(v9 + 5896);
      v120[16] = v122;
      v120[17] = *(_DWORD *)(v9 + 4048);
      v120[22] = Interval.LowPart;
      v120[18] = v95;
      *((_QWORD *)v120 + 10) = v112;
      DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v120, v123);
      ExFreePoolWithTag(v120, 'trpD');
    }
    if ( (struct _DEVICE_OBJECT *)qword_14016B148 == a1 )
    {
      v124 = *(_QWORD *)(v9 + 40);
      if ( v124 )
      {
        if ( *(_QWORD *)(v124 + 408) )
        {
          SendBDDDiagTelemetry(v9);
        }
      }
    }
  }
  else
  {
    v125 = ExAllocatePool2(POOL_FLAG_PAGED, 0x40uLL, 'trpD');
    v126 = v125;
    if ( v125 )
    {
      memset(v125, 0, 0x40uLL);
      v127 = DxgkDiagCalcDuration1us(&TickCountQuad);
      *v126 = 6;
      v126[1] = 64;
      v126[10] = 0;
      *((_QWORD *)v126 + 4) = 0LL;
      *((_QWORD *)v126 + 1) = 0LL;
      *((_OWORD *)v126 + 1) = 0LL;
      v126[12] = 35;
      v126[13] = (unsigned int)a1 & 0xFFFF00;
      v126[14] = v127;
      v126[15] = v22;
      DxgkWriteDiagEntry((struct _DXGK_DIAG_HEADER *)v126, 0x200000000LL);
      ExFreePoolWithTag(v126, 'trpD');
    }
  }
  return (unsigned int)v22;
}
