/*
 * XREFs of DxgkDisplayConfigDeviceInfoForAdapter
 * Callers:
 *     DxgkDisplayConfigDeviceInfo
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@_E$1?FreePoolWithTag@?$pool_helpers@PEAG$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAU_DEVICE_OBJECT@@$$A6AXPEAX@Z$1?DereferenceObject@details@widxg@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?ConvertDmmToDisplayConfigColorEncoding@@YA?AW4_DISPLAYCONFIG_COLOR_ENCODING@@T_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?DisplayConfigFillTargetDeviceInfo@@YAJPEAUDISPLAYCONFIG_TARGET_DEVICE_NAME@@AEBVDXGADAPTER_REFERENCE@@@Z
 *     ?DisplayConfigGetTargetBaseType@@YAJPEAUDISPLAYCONFIG_TARGET_BASE_TYPE@@AEBVDXGADAPTER_REFERENCE@@@Z
 *     ?DmmGetSourceConnectedToTargetInClientVidPn@@YAJQEAXIPEAI@Z
 *     ?DmmIsHdrAllowedOnTarget@@YA_NPEAVDXGADAPTER@@I@Z
 *     ?DodGetRenderAdapter@ADAPTER_DISPLAY@@QEAAJIPEAU_LUID@@@Z
 *     ?DpiBrightness3GetCaps@@YAJPEAXKPEAU_DXGK_BRIGHTNESS_CAPS@@@Z
 *     ?GetColorDepthFromPickedWireFormat@@YAIT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetVirtualMonitorInfo@DXGADAPTER@@QEAAJIPEAU_DXGK_IDD_VIRTUAL_MONITOR_INFO@@@Z
 *     ?IsAdapterSessionized@DXGADAPTER@@QEBA_NPEAU_LUID@@PEAIPEA_K@Z
 *     ?IsCurrentProcessAdmin@@YAEXZ
 *     ?MonitorDisableMonitorVirtualModeSupport@@YAJPEAXIEPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?MonitorEnableBoostRefreshRateEnabledByDefault@@YAJPEAXI_N@Z
 *     ?MonitorEnableDisableHdr@@YAJPEAUHDXGMONITOR__@@_N@Z
 *     ?MonitorEnableDisableWcg@@YAJPEAUHDXGMONITOR__@@_N@Z
 *     ?MonitorGetColorPipelineState2@@YAJPEAUHDXGMONITOR__@@PEAU_DISPLAYCONFIG_COLOR_PIPELINE_STATE_2@@@Z
 *     ?MonitorGetColorPipelineState@@YAJPEAUHDXGMONITOR__@@PEAU_DISPLAYCONFIG_COLOR_PIPELINE_STATE@@@Z
 *     ?MonitorGetDitheringCaps@@YAJPEAUHDXGMONITOR__@@PEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?MonitorGetExternalBrightnessPolicy@@YAJPEAUHDXGMONITOR__@@PEA_N1PEAW4_DISPLAYCONFIG_EXTERNAL_BRIGHTNESS_OEM_ENABLEMENT@@@Z
 *     ?MonitorGetHdrBrightnessPolicy@@YAJPEAUHDXGMONITOR__@@PEAW4_DISPLAYCONFIG_HDR_BRIGHTNESS_MODE@@@Z
 *     ?MonitorGetHdrFlavor@@YAJPEAUHDXGMONITOR__@@PEAW4_DISPLAYCONFIG_HDR_FLAVOR@@1@Z
 *     ?MonitorGetMonitorHandle@@YAJPEAXIE0PEAPEAUHDXGMONITOR__@@@Z
 *     ?MonitorGetPseudoSpecializedState@@YAJPEAUHDXGMONITOR__@@PEA_N11@Z
 *     ?MonitorGetSDRWhiteLevel@@YAJPEAUHDXGMONITOR__@@PEAK@Z
 *     ?MonitorGetSdrWhiteLevelWnfName@@YAJPEAUHDXGMONITOR__@@PEAK@Z
 *     ?MonitorIsBoostRefreshRateEnabledByDefault@@YAJPEAXIPEA_N@Z
 *     ?MonitorIsHdrEnabled@@YAJPEAUHDXGMONITOR__@@PEA_N@Z
 *     ?MonitorIsInternalMonitor@@YAEPEAUHDXGMONITOR__@@@Z
 *     ?MonitorIsMonitorAndDriverWCGCapable@@YAJPEAUHDXGMONITOR__@@PEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 *     ?MonitorIsMonitorAndLinkHDRCapable@@YAJPEAUHDXGMONITOR__@@PEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?MonitorIsMonitorVirtualModeDisabled@@YAJPEAXIPEAE@Z
 *     ?MonitorIsWcgEnabled@@YAJPEAUHDXGMONITOR__@@PEA_N@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?MonitorSetAdvancedColorParams@@YAJPEAUHDXGMONITOR__@@PEAI111KKK@Z
 *     ?MonitorSetAppOverride@@YAJPEAUHDXGMONITOR__@@U_GUID@@1I_K_NPEBU_UNICODE_STRING@@@Z
 *     ?MonitorSetDefaultAdvancedColorParams@@YAJPEAUHDXGMONITOR__@@@Z
 *     ?MonitorSetExternalBrightnessPolicy@@YAJPEAUHDXGMONITOR__@@_N1@Z
 *     ?MonitorSetHdrBrightnessPolicy@@YAJPEAUHDXGMONITOR__@@W4_DISPLAYCONFIG_HDR_BRIGHTNESS_MODE@@@Z
 *     ?MonitorSetHdrFlavor@@YAJPEAUHDXGMONITOR__@@W4_DISPLAYCONFIG_HDR_FLAVOR@@@Z
 *     ?MonitorSetSDRWhiteLevel@@YAJPEAUHDXGMONITOR__@@K@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAG$$A6AXPEAG@_E$1?FreePoolWithTag@?$pool_helpers@PEAG$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?RtlStringCbLengthW@@YAJPEBG_KPEA_K@Z
 *     _guard_dispatch_icall
 *     CheckGivenTargetIsPartOfCloneGroup
 *     DpiGetAdapterMdmSupport
 *     DpiIsBrightnessInterface3Supported
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     DxgkNotifyDisplayChange
 *     Feature_DDCCIBrightnessControls__private_IsEnabledDeviceUsageNoInline
 *     Feature_ExternalBrightness__private_IsEnabledDeviceUsageNoInline
 *     Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline
 *     Feature_HdrBrightnessPolicy_ExternalMonitors__private_IsEnabledDeviceUsageNoInline
 *     Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline
 *     Feature_TargetProperties__private_IsEnabledDeviceUsageNoInline
 *     IsCurrentModeAdvancedColor
 *     McTemplateK0q_EtwWriteTransfer
 *     TriggerExternalBrightnessPolicyChangedWnf
 *     TriggerHdrSdrCompensationPolicyChangedWnf
 *     TriggerSDRWhiteLevelChangedWnf
 */

__int64 __fastcall DxgkDisplayConfigDeviceInfoForAdapter(
        __int64 a1,
        __int64 *a2,
        unsigned int *a3,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a4)
{
  char v7; // di
  int v8; // r13d
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rcx
  bool v12; // zf
  unsigned int v13; // edx
  __int64 v14; // rsi
  unsigned int v15; // edx
  _QWORD *v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r8
  int TargetBaseType; // eax
  _DEVICE_OBJECT *v21; // rcx
  __int64 v22; // rcx
  __int64 v23; // r8
  PDEVICE_OBJECT DeviceAttachmentBaseRef; // rax
  _DEVICE_OBJECT *v25; // rbx
  NTSTATUS DeviceInterfaces; // eax
  __int64 v27; // rcx
  __int64 v28; // r8
  bool v29; // zf
  int v30; // ecx
  int v31; // ecx
  int v32; // ecx
  int v33; // ecx
  int v34; // ecx
  unsigned int v35; // ebx
  _QWORD *v36; // rcx
  __int64 v37; // rdx
  _QWORD *v38; // rcx
  int v39; // eax
  __int64 v40; // rdi
  __int64 v41; // rbx
  __int64 v42; // rcx
  __int64 v43; // r8
  bool v44; // zf
  struct HDXGMONITOR__ *v45; // rdi
  int PseudoSpecializedState; // eax
  const wchar_t *v47; // r9
  __int64 v48; // r8
  __int64 v49; // rdi
  _QWORD *v50; // rcx
  int v51; // eax
  __int64 v52; // rbx
  const wchar_t *v53; // r9
  int ExternalBrightnessPolicy; // eax
  int HdrBrightnessPolicy; // eax
  __int64 Value; // rdi
  char v57; // bl
  _QWORD *v58; // rcx
  __int64 v59; // rdi
  _QWORD *v60; // rcx
  int v61; // eax
  __int64 v62; // rbx
  __int64 v63; // rdx
  __int64 v64; // rcx
  __int64 v65; // r9
  __int64 v66; // rdx
  _QWORD *v67; // rcx
  __int64 v68; // rdx
  __int64 v69; // rcx
  __int64 v70; // r9
  __int64 v71; // rcx
  __int64 v72; // r8
  _QWORD *v73; // rcx
  int v74; // eax
  int v75; // eax
  __int64 v76; // rdx
  _QWORD *v77; // rcx
  int v78; // eax
  int ColorPipelineState2; // eax
  __int64 v80; // rdx
  _QWORD *v81; // rcx
  int v82; // eax
  int ColorPipelineState; // eax
  __int64 v84; // rcx
  __int64 v85; // rdx
  void (__fastcall *v86)(__int64, _QWORD, _QWORD); // rax
  bool v87; // zf
  __int64 v88; // rdx
  _QWORD *v89; // rcx
  int v90; // eax
  bool v91; // zf
  int SdrWhiteLevelWnfName; // eax
  __int64 v93; // r10
  __int64 v94; // rdx
  DXGADAPTER *v95; // rcx
  int v96; // eax
  __int64 v97; // rcx
  __int64 v98; // r8
  BOOL v99; // edx
  int v100; // r8d
  int v101; // edx
  int v102; // r8d
  _QWORD *v103; // rcx
  __int64 v104; // rcx
  __int64 v105; // r8
  int v106; // eax
  unsigned int *v107; // rcx
  unsigned int *v108; // r9
  unsigned int *v109; // r8
  unsigned int *v110; // rdx
  unsigned int v111; // eax
  struct HDXGMONITOR__ *v112; // r14
  int v113; // eax
  void *v114; // r8
  __int64 v115; // rcx
  void *v116; // r8
  __int64 v117; // rdi
  int v118; // eax
  int IsMonitorAndLinkHDRCapable; // eax
  __int64 v120; // rbx
  const wchar_t *v121; // r9
  int IsMonitorAndDriverWCGCapable; // eax
  __int64 v123; // rcx
  int v124; // eax
  int v125; // eax
  int v126; // ebx
  int v127; // edx
  int v128; // eax
  BOOL v129; // ecx
  bool v130; // zf
  int v131; // eax
  int v132; // eax
  int v133; // eax
  int SDRWhiteLevel; // eax
  int v135; // eax
  __int64 v136; // rdx
  int v137; // eax
  __int64 v138; // rcx
  __int64 v139; // r9
  DXGADAPTER *v140; // rcx
  struct _LUID *v141; // rdx
  __int64 v142; // r8
  int HdrFlavor; // eax
  int v144; // eax
  int DitheringCaps; // eax
  int IsWcgEnabled; // eax
  int IsHdrEnabled; // eax
  char v148; // cl
  int v149; // r9d
  int v150; // ebx
  char v151; // di
  int v152; // edx
  char v153; // r12
  int v154; // ecx
  unsigned int v155; // eax
  _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v156; // ecx
  unsigned int v157; // eax
  _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v158; // ecx
  unsigned int v159; // eax
  unsigned int v160; // edx
  char IsHdrAllowedOnTarget; // al
  int v162; // r9d
  unsigned int v163; // eax
  int v164; // ecx
  int v165; // edx
  _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v166; // ecx
  unsigned int ColorDepthFromPickedWireFormat; // eax
  _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v168; // ecx
  unsigned int v169; // eax
  unsigned int v170; // edx
  struct HDXGMONITOR__ *v171; // rdx
  __int64 v172; // rcx
  __int64 v173; // r8
  __int64 v174; // rdx
  _QWORD *v175; // rcx
  int MonitorHandle; // eax
  struct HDXGMONITOR__ **v177; // rax
  struct _GUID *p_DestinationString; // r8
  int v179; // r9d
  struct _GUID *v180; // rdx
  struct _GUID v181; // xmm0
  unsigned int v182; // r9d
  __int64 v183; // rax
  unsigned int v184; // edx
  __int64 v185; // rcx
  int IsBoostRefreshRateEnabledByDefault; // eax
  char v187; // al
  unsigned int v188; // edx
  _QWORD *v189; // rcx
  int SourceConnectedToTargetInClientVidPn; // eax
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  struct HDXGMONITOR__ **v192; // [rsp+20h] [rbp-89h]
  __int64 v193; // [rsp+20h] [rbp-89h]
  __int64 v194; // [rsp+20h] [rbp-89h]
  __int64 v195; // [rsp+20h] [rbp-89h]
  __int64 v196; // [rsp+20h] [rbp-89h]
  __int64 v197; // [rsp+20h] [rbp-89h]
  __int64 v198; // [rsp+20h] [rbp-89h]
  struct HDXGMONITOR__ **v199; // [rsp+20h] [rbp-89h]
  __int64 v200; // [rsp+28h] [rbp-81h]
  __int64 v201; // [rsp+28h] [rbp-81h]
  __int64 v202; // [rsp+28h] [rbp-81h]
  __int64 v203; // [rsp+28h] [rbp-81h]
  __int64 v204; // [rsp+28h] [rbp-81h]
  __int64 v205; // [rsp+28h] [rbp-81h]
  bool v206; // [rsp+28h] [rbp-81h]
  __int64 v207; // [rsp+30h] [rbp-79h]
  unsigned int v208; // [rsp+30h] [rbp-79h]
  __int64 v209; // [rsp+30h] [rbp-79h]
  UNICODE_STRING *v210; // [rsp+30h] [rbp-79h]
  unsigned int v211; // [rsp+38h] [rbp-71h]
  bool v212; // [rsp+50h] [rbp-59h] BYREF
  union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v213; // [rsp+51h] [rbp-58h] BYREF
  int v214; // [rsp+58h] [rbp-51h] BYREF
  __int64 v215; // [rsp+60h] [rbp-49h]
  char v216; // [rsp+68h] [rbp-41h]
  _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v217; // [rsp+70h] [rbp-39h] BYREF
  _DWORD v218[3]; // [rsp+74h] [rbp-35h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-29h] BYREF
  struct _DXGK_BRIGHTNESS_CAPS v220; // [rsp+90h] [rbp-19h] BYREF
  enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE v221[3]; // [rsp+94h] [rbp-15h] BYREF
  __int128 v222; // [rsp+A0h] [rbp-9h] BYREF
  __int128 v223; // [rsp+B0h] [rbp+7h]
  struct _GUID v224; // [rsp+C0h] [rbp+17h] BYREF
  char v225; // [rsp+110h] [rbp+67h]
  PZZWSTR SymbolicLinkList; // [rsp+120h] [rbp+77h] BYREF

  v225 = a1;
  v214 = -1;
  v215 = 0LL;
  v7 = a1;
  v8 = 2;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v216 = 1;
    v214 = 2184;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, (__int64)a3, 2184);
    }
  }
  else
  {
    v216 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v214, 2184);
  if ( !a3 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 5228;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"io_pRequestPacket != NULL", 5228LL, 0LL, 0LL, 0LL, 0LL);
LABEL_173:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v214);
    if ( v216 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v97, &EventProfilerExit, v98, v214);
      }
    }
    return 3221225485LL;
  }
  v11 = *a3;
  if ( (unsigned int)v11 > 0x64 )
  {
    if ( (unsigned int)v11 > 0xFFFFFFDF )
    {
      if ( (unsigned int)(v11 + 27) > 1 )
      {
        switch ( (_DWORD)v11 )
        {
          case 0xFFFFFFE9:
LABEL_339:
            if ( !IsCurrentProcessAdmin() )
            {
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v214);
              if ( v216 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v172, &EventProfilerExit, v173, v214);
              }
              return 3221225506LL;
            }
            v174 = a3[4];
            v175 = (_QWORD *)*a2;
            SymbolicLinkList = 0LL;
            MonitorHandle = MonitorGetMonitorHandle(
                              v175,
                              v174,
                              0LL,
                              DxgkDisplayConfigDeviceInfo,
                              (struct HDXGMONITOR__ **)&SymbolicLinkList);
            v14 = MonitorHandle;
            if ( MonitorHandle < 0 )
            {
              WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), a3[4], MonitorHandle);
              v209 = a3[4];
              v205 = *(unsigned int *)(*a2 + 412);
              v198 = *(int *)(*a2 + 416);
              WdLogGlobalForLineNumber = 6244;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
                v198,
                v205,
                v209,
                v14,
                0LL);
              goto LABEL_43;
            }
            v45 = (struct HDXGMONITOR__ *)SymbolicLinkList;
            if ( !SymbolicLinkList )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 6248;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"MonitorHandle != NULL",
                6248LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            if ( *a3 == -23 )
            {
              v177 = (struct HDXGMONITOR__ **)*((_QWORD *)a3 + 5);
              p_DestinationString = (struct _GUID *)&DestinationString;
              v179 = a3[9];
              v180 = &v224;
              v210 = 0LL;
              DestinationString = 0LL;
              v181 = *(struct _GUID *)(a3 + 5);
              v206 = 0;
              v199 = v177;
              goto LABEL_350;
            }
            if ( *a3 == 13 )
            {
              SymbolicLinkList = 0LL;
              if ( (int)RtlStringCbLengthW(
                          (const unsigned __int16 *)a3 + 28,
                          0x100uLL,
                          (unsigned __int64 *)&SymbolicLinkList) >= 0
                && SymbolicLinkList )
              {
                DestinationString = 0LL;
                RtlInitUnicodeString(&DestinationString, (PCWSTR)a3 + 28);
                v182 = a3[5];
                v181 = *(struct _GUID *)(a3 + 10);
                v210 = &DestinationString;
                p_DestinationString = &v224;
                v206 = 1;
                v180 = (struct _GUID *)&v222;
                v222 = *(_OWORD *)(a3 + 6);
                v199 = 0LL;
                v179 = v182 & 1;
LABEL_350:
                v224 = v181;
                v75 = MonitorSetAppOverride(v45, v180, p_DestinationString, v179, (unsigned __int64)v199, v206, v210);
LABEL_351:
                LODWORD(v14) = v75;
                goto LABEL_357;
              }
              WdLogSingleEntry0(2LL);
              WdLogGlobalForLineNumber = 6271;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"DISPLAYCONFIG_DEVICE_INFO_SET_MONITOR_SPECIALIZATION was called with an invalid app name string.",
                6271LL,
                0LL,
                0LL,
                0LL,
                0LL);
              LODWORD(v14) = -1073741811;
            }
LABEL_357:
            v171 = v45;
            goto LABEL_338;
          case 0xFFFFFFEE:
            goto LABEL_57;
          case 0xFFFFFFF0:
            v103 = (_QWORD *)*a2;
            if ( *(int *)(*a2 + 2848) >= 9216 )
            {
              v59 = a3[4];
              SymbolicLinkList = 0LL;
              LOBYTE(v10) = 1;
              v106 = MonitorGetMonitorHandle(
                       v103,
                       v59,
                       v10,
                       &DxgkDisplayConfigDeviceInfoForAdapter,
                       (struct HDXGMONITOR__ **)&SymbolicLinkList);
              LODWORD(v14) = v106;
              if ( v106 >= 0 )
              {
                v107 = a3 + 11;
                v211 = a3[15];
                v108 = a3 + 9;
                v109 = a3 + 7;
                v208 = a3[14];
                v110 = a3 + 5;
                v111 = a3[13];
                v112 = (struct HDXGMONITOR__ *)SymbolicLinkList;
                v113 = MonitorSetAdvancedColorParams(
                         (struct HDXGMONITOR__ *)SymbolicLinkList,
                         v110,
                         v109,
                         v108,
                         v107,
                         v111,
                         v208,
                         v211);
                v115 = *a2;
                v14 = v113;
                if ( v113 >= 0 )
                {
                  MonitorReleaseMonitorHandle((_QWORD *)v115, v112, v114);
                  if ( (_DWORD)v14 != 255 )
                  {
                    LODWORD(v14) = 255;
                  }
                  goto LABEL_139;
                }
                WdLogSingleEntry4(2LL, *(int *)(v115 + 416), *(unsigned int *)(v115 + 412), v59, v113);
                v202 = *(unsigned int *)(*a2 + 412);
                v195 = *(int *)(*a2 + 416);
                WdLogGlobalForLineNumber = 5599;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"MonitorSetAdvancedColorParams() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
                  v195,
                  v202,
                  v59,
                  v14,
                  0LL);
                MonitorReleaseMonitorHandle((_QWORD *)*a2, v112, v116);
              }
              else
              {
                v62 = v106;
                WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), (unsigned int)v59, v106);
                WdLogGlobalForLineNumber = 5573;
LABEL_98:
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
                  *(int *)(*a2 + 416),
                  *(unsigned int *)(*a2 + 412),
                  v59,
                  v62,
                  0LL);
              }
              goto LABEL_43;
            }
LABEL_179:
            DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v214);
            if ( v216 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
            {
              McTemplateK0q_EtwWriteTransfer(v104, &EventProfilerExit, v105, v214);
            }
            return 3221225659LL;
          case 0xFFFFFFF4:
            a3[5] = 0;
            v99 = (*(_DWORD *)(*a2 + 2560) & 4) != 0;
            a3[5] = v99;
            v100 = v99 | ((*(_DWORD *)(*a2 + 2560) & 8) != 0 ? 2 : 0);
            a3[5] = v100;
            v101 = v100 | ((*(_DWORD *)(*a2 + 2560) & 0x10) != 0 ? 4 : 0);
            a3[5] = v101;
            v102 = v101 | (32 * (*(_DWORD *)(*a2 + 2560) & 1));
            a3[5] = v102;
            v96 = v102 | ((*(_DWORD *)(*a2 + 2560) & 2) != 0 ? 0x10 : 0);
LABEL_172:
            a3[5] = v96;
            goto LABEL_138;
        }
        if ( (_DWORD)v11 != -10 )
        {
LABEL_163:
          LODWORD(v14) = -1073741811;
          goto LABEL_139;
        }
LABEL_164:
        v93 = *a2;
        if ( (*(_DWORD *)(*a2 + 444) & 0x100) == 0 )
        {
          WdLogSingleEntry3(3LL, *a2, *(int *)(v93 + 416), *(unsigned int *)(v93 + 412));
          WdLogGlobalForLineNumber = 5472;
          goto LABEL_179;
        }
        if ( (_DWORD)v11 == -10 )
        {
          if ( (int)ADAPTER_DISPLAY::DodGetRenderAdapter(
                      *(ADAPTER_DISPLAY **)(v93 + 3232),
                      a3[4],
                      (struct _LUID *)(a3 + 5)) < 0 )
          {
            WdLogSingleEntry3(3LL, *a2, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412));
            WdLogGlobalForLineNumber = 5487;
            goto LABEL_173;
          }
          goto LABEL_138;
        }
        v94 = a3[4];
        v95 = (DXGADAPTER *)*a2;
        *(_QWORD *)&v223 = 0LL;
        v222 = 0LL;
        if ( (int)DXGADAPTER::GetVirtualMonitorInfo(v95, v94, (struct _DXGK_IDD_VIRTUAL_MONITOR_INFO *)&v222) < 0 )
        {
          WdLogSingleEntry3(3LL, *a2, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412));
          WdLogGlobalForLineNumber = 5503;
          goto LABEL_173;
        }
        v96 = DWORD1(v222);
        goto LABEL_172;
      }
      if ( a3[1] < 0x18 )
      {
        v183 = WdLogNewEntry5_WdTrace(v11, v9, v10);
        LODWORD(v40) = -1073741789;
        *(_QWORD *)(v183 + 24) = a3[1];
        *(_QWORD *)(v183 + 32) = -1073741789LL;
        WdLogGlobalForLineNumber = 5377;
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v214);
        v44 = v216 == 0;
        goto LABEL_360;
      }
      v184 = a3[4];
      v12 = (_DWORD)v11 == -26;
      v185 = *a2;
      if ( v12 )
      {
        LOBYTE(SymbolicLinkList) = 0;
        IsBoostRefreshRateEnabledByDefault = MonitorIsBoostRefreshRateEnabledByDefault(
                                               v185,
                                               v184,
                                               (bool *)&SymbolicLinkList);
        LODWORD(v14) = IsBoostRefreshRateEnabledByDefault;
        if ( IsBoostRefreshRateEnabledByDefault == -1073741632 )
        {
          LODWORD(v14) = 0;
          v187 = 0;
        }
        else
        {
          if ( IsBoostRefreshRateEnabledByDefault < 0 )
          {
            goto LABEL_139;
          }
          v187 = (char)SymbolicLinkList;
        }
        *((_BYTE *)a3 + 20) = v187;
        goto LABEL_139;
      }
      LODWORD(v14) = MonitorEnableBoostRefreshRateEnabledByDefault(v185, v184, *((_BYTE *)a3 + 20) != 0);
      if ( (_DWORD)v14 != -1073741802 )
      {
        goto LABEL_139;
      }
      v188 = a3[4];
      v189 = (_QWORD *)*a2;
      LODWORD(SymbolicLinkList) = 0;
      SourceConnectedToTargetInClientVidPn = DmmGetSourceConnectedToTargetInClientVidPn(
                                               v189,
                                               v188,
                                               (unsigned int *)&SymbolicLinkList);
      LODWORD(v14) = SourceConnectedToTargetInClientVidPn;
      if ( SourceConnectedToTargetInClientVidPn != -1071774884 && SourceConnectedToTargetInClientVidPn != -1071774912 )
      {
        if ( SourceConnectedToTargetInClientVidPn >= 0 )
        {
          DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(
                              *(ADAPTER_DISPLAY **)(*a2 + 3232),
                              (unsigned int)SymbolicLinkList);
          if ( *((_BYTE *)a3 + 20) || *((_DWORD *)DisplayModeInfo + 18) >= 2u )
          {
            LODWORD(v14) = -1073741802;
          }
        }
        goto LABEL_139;
      }
    }
    else
    {
      if ( (_DWORD)v11 != -33 )
      {
        switch ( (int)v11 )
        {
          case -48:
            if ( !(unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_134;
            }
            if ( !v7 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 6704;
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 6704LL, 0LL, 0LL, 0LL, 0LL);
            }
            v88 = a3[4];
            v89 = (_QWORD *)*a2;
            SymbolicLinkList = 0LL;
            v90 = MonitorGetMonitorHandle(
                    v89,
                    v88,
                    0LL,
                    DxgkDisplayConfigDeviceInfo,
                    (struct HDXGMONITOR__ **)&SymbolicLinkList);
            v40 = v90;
            if ( v90 < 0 )
            {
              WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), a3[4], v90);
              v207 = a3[4];
              v201 = *(unsigned int *)(*a2 + 412);
              v194 = *(int *)(*a2 + 416);
              WdLogGlobalForLineNumber = 6716;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
                v194,
                v201,
                v207,
                v40,
                0LL);
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v214);
              if ( !v216 )
              {
                return (unsigned int)v40;
              }
              v91 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
              goto LABEL_362;
            }
            v45 = (struct HDXGMONITOR__ *)SymbolicLinkList;
            if ( !SymbolicLinkList )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 6720;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"MonitorHandle != NULL",
                6720LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            SdrWhiteLevelWnfName = MonitorGetSdrWhiteLevelWnfName(v45, (struct _WNF_STATE_NAME *)(a3 + 5));
            v14 = SdrWhiteLevelWnfName;
            if ( SdrWhiteLevelWnfName < 0 )
            {
              WdLogSingleEntry1(2LL, SdrWhiteLevelWnfName);
              v47 = L"Failed to call MonitorGetSdrWhiteLevelWnfName with status 0x%I64x";
              WdLogGlobalForLineNumber = 6729;
              goto LABEL_66;
            }
            goto LABEL_357;
          case -47:
            if ( !(unsigned int)Feature_TargetProperties__private_IsEnabledDeviceUsageNoInline() )
            {
LABEL_134:
              LODWORD(v14) = -1073741637;
              goto LABEL_139;
            }
            v84 = *(_QWORD *)(*a2 + 3232);
            if ( !v84 )
            {
              goto LABEL_163;
            }
            v85 = *(_QWORD *)(v84 + 16);
            v86 = *(void (__fastcall **)(__int64, _QWORD, _QWORD))(v85 + 1800);
            if ( v86 )
            {
              v86(305419896LL, *(_QWORD *)(v85 + 288), a3[4]);
              goto LABEL_138;
            }
            LODWORD(v14) = -1073741822;
            goto LABEL_139;
          case -46:
            if ( !(unsigned int)Feature_ScalarMultiplierForBrightness__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_163;
            }
            v76 = a3[4];
            v77 = (_QWORD *)*a2;
            SymbolicLinkList = 0LL;
            v78 = MonitorGetMonitorHandle(
                    v77,
                    v76,
                    0LL,
                    DxgkDisplayConfigDeviceInfo,
                    (struct HDXGMONITOR__ **)&SymbolicLinkList);
            LODWORD(v40) = v78;
            if ( v78 < 0 )
            {
              v41 = v78;
              WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), a3[4], v78);
              WdLogGlobalForLineNumber = 6630;
              goto LABEL_61;
            }
            v45 = (struct HDXGMONITOR__ *)SymbolicLinkList;
            if ( !SymbolicLinkList )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 6635;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"MonitorHandle != NULL",
                6635LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            ColorPipelineState2 = MonitorGetColorPipelineState2(v45, (struct _DISPLAYCONFIG_COLOR_PIPELINE_STATE_2 *)a3);
            v14 = ColorPipelineState2;
            if ( ColorPipelineState2 >= 0 )
            {
              goto LABEL_357;
            }
            WdLogSingleEntry1(2LL, ColorPipelineState2);
            v47 = L"Failed to call MonitorGetColorPipelineState2 with status 0x%I64x";
            WdLogGlobalForLineNumber = 6642;
            goto LABEL_66;
          case -45:
          case -44:
          case -43:
            goto LABEL_57;
          case -42:
            v80 = a3[4];
            v81 = (_QWORD *)*a2;
            SymbolicLinkList = 0LL;
            v82 = MonitorGetMonitorHandle(
                    v81,
                    v80,
                    0LL,
                    DxgkDisplayConfigDeviceInfo,
                    (struct HDXGMONITOR__ **)&SymbolicLinkList);
            LODWORD(v40) = v82;
            if ( v82 < 0 )
            {
              v41 = v82;
              WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), a3[4], v82);
              WdLogGlobalForLineNumber = 6661;
              goto LABEL_61;
            }
            v45 = (struct HDXGMONITOR__ *)SymbolicLinkList;
            if ( !SymbolicLinkList )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 6665;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"MonitorHandle != NULL",
                6665LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            ColorPipelineState = MonitorGetColorPipelineState(v45, (struct _DISPLAYCONFIG_COLOR_PIPELINE_STATE *)a3);
            v14 = ColorPipelineState;
            if ( ColorPipelineState >= 0 )
            {
              goto LABEL_357;
            }
            WdLogSingleEntry1(2LL, ColorPipelineState);
            v47 = L"Failed to call MonitorGetColorPipelineState with status 0x%I64x";
            WdLogGlobalForLineNumber = 6672;
            goto LABEL_66;
          case -41:
            if ( v7 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 6573;
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!i_bGetDeviceInfo", 6573LL, 0LL, 0LL, 0LL, 0LL);
            }
            if ( !a3[5] )
            {
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v214);
              if ( v216 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v71, &EventProfilerExit, v72, v214);
              }
              return 255LL;
            }
            v49 = a3[4];
            v73 = (_QWORD *)*a2;
            SymbolicLinkList = 0LL;
            v74 = MonitorGetMonitorHandle(
                    v73,
                    v49,
                    0LL,
                    DxgkDisplayConfigDeviceInfo,
                    (struct HDXGMONITOR__ **)&SymbolicLinkList);
            LODWORD(v14) = v74;
            if ( v74 < 0 )
            {
              v52 = v74;
              WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), (unsigned int)v49, v74);
              WdLogGlobalForLineNumber = 6597;
              goto LABEL_76;
            }
            v45 = (struct HDXGMONITOR__ *)SymbolicLinkList;
            if ( !SymbolicLinkList )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 6601;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"MonitorHandle != NULL",
                6601LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            v75 = MonitorSetDefaultAdvancedColorParams(v45);
            goto LABEL_351;
          case -40:
            if ( !(unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_179;
            }
            v66 = a3[4];
            v67 = (_QWORD *)*a2;
            SymbolicLinkList = 0LL;
            MonitorGetMonitorHandle(
              v67,
              v66,
              0LL,
              DxgkDisplayConfigDeviceInfo,
              (struct HDXGMONITOR__ **)&SymbolicLinkList);
            v45 = (struct HDXGMONITOR__ *)SymbolicLinkList;
            if ( !SymbolicLinkList )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 6555;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"MonitorHandle != NULL",
                6555LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            LODWORD(v14) = MonitorSetHdrBrightnessPolicy((__int64)v45, a3[5]);
            if ( (int)v14 >= 0 )
            {
              TriggerHdrSdrCompensationPolicyChangedWnf(v69, v68, v48, v70);
            }
            goto LABEL_357;
          case -38:
            if ( !(unsigned int)Feature_DDCCIBrightnessControls__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_179;
            }
            v59 = a3[4];
            v60 = (_QWORD *)*a2;
            SymbolicLinkList = 0LL;
            v61 = MonitorGetMonitorHandle(
                    v60,
                    v59,
                    0LL,
                    DxgkDisplayConfigDeviceInfo,
                    (struct HDXGMONITOR__ **)&SymbolicLinkList);
            LODWORD(v14) = v61;
            if ( v61 < 0 )
            {
              v62 = v61;
              WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), (unsigned int)v59, v61);
              WdLogGlobalForLineNumber = 6512;
              goto LABEL_98;
            }
            v45 = (struct HDXGMONITOR__ *)SymbolicLinkList;
            if ( !SymbolicLinkList )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 6516;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"MonitorHandle != NULL",
                6516LL,
                0LL,
                0LL,
                0LL,
                0LL);
            }
            LODWORD(v14) = MonitorSetExternalBrightnessPolicy(v45, a3[6] != 0, a3[5] != 0);
            if ( (int)v14 >= 0 )
            {
              TriggerExternalBrightnessPolicyChangedWnf(v64, v63, v48, v65);
            }
            goto LABEL_357;
          case -37:
            if ( !(unsigned int)Feature_ExternalBrightness__private_IsEnabledDeviceUsageNoInline() )
            {
              goto LABEL_179;
            }
            if ( !v7 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 6354;
              DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 6354LL, 0LL, 0LL, 0LL, 0LL);
            }
            v49 = a3[4];
            *(_QWORD *)(a3 + 5) = 0LL;
            *(_QWORD *)(a3 + 9) = 0LL;
            a3[7] = 0;
            a3[8] = 2;
            v50 = (_QWORD *)*a2;
            v217.Value = v49;
            *(_QWORD *)&DestinationString.Length = 0LL;
            v51 = MonitorGetMonitorHandle(
                    v50,
                    (unsigned int)v49,
                    0LL,
                    DxgkDisplayConfigDeviceInfo,
                    (struct HDXGMONITOR__ **)&DestinationString);
            LODWORD(v14) = v51;
            if ( v51 >= 0 )
            {
              v45 = *(struct HDXGMONITOR__ **)&DestinationString.Length;
              if ( !*(_QWORD *)&DestinationString.Length )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 6388;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"MonitorHandle != NULL",
                  6388LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              LOBYTE(SymbolicLinkList) = 0;
              v212 = 0;
              if ( !(unsigned int)Feature_DDCCIBrightnessControls__private_IsEnabledDeviceUsageNoInline()
                || (ExternalBrightnessPolicy = MonitorGetExternalBrightnessPolicy(
                                                 v45,
                                                 (bool *)&SymbolicLinkList,
                                                 &v212,
                                                 (enum _DISPLAYCONFIG_EXTERNAL_BRIGHTNESS_OEM_ENABLEMENT *)(a3 + 7)),
                    LODWORD(v14) = ExternalBrightnessPolicy,
                    ExternalBrightnessPolicy >= 0) )
              {
                if ( (unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
                {
                  HdrBrightnessPolicy = MonitorGetHdrBrightnessPolicy(
                                          v45,
                                          (enum _DISPLAYCONFIG_HDR_BRIGHTNESS_MODE *)(a3 + 8));
                  v14 = HdrBrightnessPolicy;
                  if ( HdrBrightnessPolicy < 0 )
                  {
                    a3[8] = 2;
                    Value = v217.Value;
                    WdLogSingleEntry4(
                      2LL,
                      *(int *)(*a2 + 416),
                      *(unsigned int *)(*a2 + 412),
                      v217.Value,
                      HdrBrightnessPolicy);
                    v200 = *(unsigned int *)(*a2 + 412);
                    v193 = *(int *)(*a2 + 416);
                    WdLogGlobalForLineNumber = 6421;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"MonitorGetHdrBrightnessPolicy() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
                      v193,
                      v200,
                      Value,
                      v14,
                      0LL);
                    v45 = *(struct HDXGMONITOR__ **)&DestinationString.Length;
                  }
                  v57 = 0;
                  if ( DpiIsBrightnessInterface3Supported(*(_QWORD *)(*a2 + 216)) )
                  {
                    v220.0 = 0;
                    if ( (int)DpiBrightness3GetCaps(v58, v217.Value, &v220) >= 0 )
                    {
                      v57 = 1;
                      a3[9] = (v220.Value >> 2) & 1;
                    }
                  }
                  if ( (unsigned int)Feature_HdrBrightnessPolicy_ExternalMonitors__private_IsEnabledDeviceUsageNoInline()
                    && !v57
                    && !MonitorIsInternalMonitor(v45) )
                  {
                    a3[9] = (*(_DWORD *)(*a2 + 2560) & 0x10) != 0;
                  }
                }
                a3[5] = (_BYTE)SymbolicLinkList != 0;
                a3[6] = v212;
                if ( (unsigned int)Feature_DDCCIBrightnessControls__private_IsEnabledDeviceUsageNoInline() )
                {
                  a3[10] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*a2 + 216) + 64LL) + 3128LL) != 0LL;
                }
                goto LABEL_357;
              }
              v52 = ExternalBrightnessPolicy;
              v49 = v217.Value;
              WdLogSingleEntry4(
                2LL,
                *(int *)(*a2 + 416),
                *(unsigned int *)(*a2 + 412),
                v217.Value,
                ExternalBrightnessPolicy);
              v53 = L"MonitorGetExternalBrightnessPolicy() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
              WdLogGlobalForLineNumber = 6404;
            }
            else
            {
              v52 = v51;
              WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), (unsigned int)v49, v51);
              WdLogGlobalForLineNumber = 6384;
LABEL_76:
              v53 = L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
            }
            DxgkLogInternalTriageEvent(
              0LL,
              0x40000LL,
              0xFFFFFFFFLL,
              v53,
              *(int *)(*a2 + 416),
              *(unsigned int *)(*a2 + 412),
              v49,
              v52,
              0LL);
            goto LABEL_139;
          default:
            goto LABEL_163;
        }
      }
      DpiGetAdapterMdmSupport(*(_QWORD *)(*a2 + 216), a3 + 5);
    }
LABEL_138:
    LODWORD(v14) = 0;
    goto LABEL_139;
  }
  if ( (_DWORD)v11 == 100 )
  {
    goto LABEL_164;
  }
  if ( (unsigned int)v11 <= 0xA )
  {
    if ( (_DWORD)v11 == 10 )
    {
      goto LABEL_57;
    }
    if ( (_DWORD)v11 == 2 )
    {
      if ( !v7 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5286;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 5286LL, 0LL, 0LL, 0LL, 0LL);
      }
      TargetBaseType = DisplayConfigFillTargetDeviceInfo(
                         (struct DISPLAYCONFIG_TARGET_DEVICE_NAME *)a3,
                         (const struct DXGADAPTER_REFERENCE *)a2);
LABEL_49:
      LODWORD(v14) = TargetBaseType;
      goto LABEL_139;
    }
    if ( (_DWORD)v11 != 4 )
    {
      if ( (_DWORD)v11 == 6 )
      {
        if ( !v7 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 5296;
          DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 5296LL, 0LL, 0LL, 0LL, 0LL);
        }
        TargetBaseType = DisplayConfigGetTargetBaseType(
                           (struct DISPLAYCONFIG_TARGET_BASE_TYPE *)a3,
                           (const struct DXGADAPTER_REFERENCE *)a2);
      }
      else
      {
        if ( (_DWORD)v11 != 7 && (_DWORD)v11 != 8 )
        {
          v12 = (_DWORD)v11 == 9;
          goto LABEL_56;
        }
        if ( !*(_BYTE *)(*(_QWORD *)(*a2 + 3232) + 290LL) )
        {
          WdLogSingleEntry3(3LL, *a2, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412));
          WdLogGlobalForLineNumber = 5315;
          goto LABEL_179;
        }
        if ( (_DWORD)v11 == 7 )
        {
          LOBYTE(SymbolicLinkList) = 0;
          if ( !v7 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5326;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 5326LL, 0LL, 0LL, 0LL, 0LL);
          }
          v13 = a3[4];
          a3[5] = 0;
          LODWORD(v14) = MonitorIsMonitorVirtualModeDisabled((_QWORD *)*a2, v13, (unsigned __int8 *)&SymbolicLinkList);
          if ( (int)v14 >= 0 )
          {
            a3[5] = ((_BYTE)SymbolicLinkList != 0) | a3[5] & 0xFFFFFFFE;
          }
          goto LABEL_139;
        }
        if ( v7 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 5343;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"(!i_bGetDeviceInfo)&& (io_pRequestPacket->type == DISPLAYCONFIG_DEVICE_INFO_SET_SUPPORT_VIRTUAL_RESOLUTION)",
            5343LL,
            0LL,
            0LL,
            0LL,
            0LL);
        }
        v15 = a3[4];
        v16 = (_QWORD *)*a2;
        LOBYTE(SymbolicLinkList) = 0;
        if ( (int)CheckGivenTargetIsPartOfCloneGroup(v16, v15, &SymbolicLinkList) >= 0 && (_BYTE)SymbolicLinkList )
        {
          WdLogSingleEntry3(3LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), a3[4]);
          WdLogGlobalForLineNumber = 5356;
          DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v214);
          if ( v216 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
          {
            McTemplateK0q_EtwWriteTransfer(v17, &EventProfilerExit, v18, v214);
          }
          return 3221225647LL;
        }
        TargetBaseType = MonitorDisableMonitorVirtualModeSupport(*a2, a3[4], a3[5] & 1, a4);
      }
      goto LABEL_49;
    }
    v21 = *(_DEVICE_OBJECT **)(*a2 + 216);
    if ( !v21 )
    {
      WdLogSingleEntry1(2LL, *a2);
      v192 = (struct HDXGMONITOR__ **)*a2;
      WdLogGlobalForLineNumber = 5246;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Adapter 0x%I64x had no FDO",
        (__int64)v192,
        0LL,
        0LL,
        0LL,
        0LL);
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v214);
      if ( v216 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v22, &EventProfilerExit, v23, v214);
      }
      return 3221226021LL;
    }
    DeviceAttachmentBaseRef = IoGetDeviceAttachmentBaseRef(v21);
    SymbolicLinkList = 0LL;
    *(_QWORD *)&DestinationString.Length = DeviceAttachmentBaseRef;
    v25 = DeviceAttachmentBaseRef;
    _reset___unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__QEAAXPEAG_Z(
      (__int64 *)&SymbolicLinkList,
      0LL);
    DeviceInterfaces = IoGetDeviceInterfaces(&GUID_DEVINTERFACE_DISPLAY_ADAPTER, v25, 0, &SymbolicLinkList);
    LODWORD(v14) = DeviceInterfaces;
    if ( DeviceInterfaces >= 0 )
    {
      wcsncpy_s((wchar_t *)a3 + 10, 0x80uLL, SymbolicLinkList, 0xFFFFFFFFFFFFFFFFuLL);
      *((_WORD *)a3 + 11) = 92;
      __1__unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__QEAA_XZ((void **)&SymbolicLinkList);
      wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>((DxgkCompositionObject **)&DestinationString);
LABEL_139:
      DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v214);
      v87 = v216 == 0;
      goto LABEL_140;
    }
    WdLogSingleEntry2(3LL, (__int64)v25, DeviceInterfaces);
    WdLogGlobalForLineNumber = 5262;
    __1__unique_storage_U__resource_policy_PEAG__A6AXPEAG__E_1_FreePoolWithTag___pool_helpers_PEAG_0A__details_wil__SAX0_ZU__integral_constant__K_0A__wistd__PEAGPEAG_0A___T_details_wil___details_wil__QEAA_XZ((void **)&SymbolicLinkList);
    wil::details::unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_DEVICE_OBJECT *,void (void *),&void widxg::details::DereferenceObject(void *),wistd::integral_constant<unsigned __int64,0>,_DEVICE_OBJECT *,_DEVICE_OBJECT *,0,std::nullptr_t>>((DxgkCompositionObject **)&DestinationString);
LABEL_43:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v214);
    if ( v216 )
    {
      v29 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
      goto LABEL_142;
    }
    return (unsigned int)v14;
  }
  v30 = v11 - 11;
  if ( !v30 )
  {
    goto LABEL_57;
  }
  v31 = v30 - 1;
  if ( v31 )
  {
    v32 = v31 - 1;
    if ( v32 )
    {
      v33 = v32 - 2;
      if ( v33 )
      {
        v34 = v33 - 1;
        if ( v34 )
        {
          v12 = v34 == 1;
LABEL_56:
          if ( v12 )
          {
            goto LABEL_57;
          }
          goto LABEL_163;
        }
      }
LABEL_57:
      v35 = a3[4];
      v36 = (_QWORD *)*a2;
      v220.0 = (struct _DXGK_BRIGHTNESS_CAPS::$F5DF8DD1EC0DDDCFED586B9905135732::$934425483D4B4DACD1A1758B0BC5630D)v35;
      LOBYTE(SymbolicLinkList) = 0;
      if ( (unsigned int)CheckGivenTargetIsPartOfCloneGroup(v36, v35, &SymbolicLinkList) == -1073741275 )
      {
        WdLogSingleEntry4(3LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), v35, -1073741275LL);
        WdLogGlobalForLineNumber = 5664;
        LOBYTE(SymbolicLinkList) = 0;
      }
      v117 = v35;
      *(_QWORD *)&DestinationString.Length = 0LL;
      v118 = MonitorGetMonitorHandle(
               (_QWORD *)*a2,
               v35,
               0LL,
               DxgkDisplayConfigDeviceInfo,
               (struct HDXGMONITOR__ **)&DestinationString);
      v14 = v118;
      if ( v118 < 0 )
      {
        WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), v35, v118);
        v203 = *(unsigned int *)(*a2 + 412);
        v196 = *(int *)(*a2 + 416);
        WdLogGlobalForLineNumber = 5685;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
          v196,
          v203,
          v35,
          v14,
          0LL);
        DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v214);
        v87 = v216 == 0;
LABEL_140:
        if ( !v87 )
        {
          v29 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_142:
          if ( !v29 )
          {
            McTemplateK0q_EtwWriteTransfer(v27, &EventProfilerExit, v28, v214);
          }
          return (unsigned int)v14;
        }
        return (unsigned int)v14;
      }
      v14 = *(_QWORD *)&DestinationString.Length;
      if ( !*(_QWORD *)&DestinationString.Length )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5689;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"MonitorHandle != NULL", 5689LL, 0LL, 0LL, 0LL, 0LL);
      }
      v218[0] = 0;
      IsMonitorAndLinkHDRCapable = MonitorIsMonitorAndLinkHDRCapable(
                                     (struct HDXGMONITOR__ *)v14,
                                     (union MONITOR_AND_LINK_HDR_CAPS *)v218,
                                     0LL);
      LODWORD(v14) = IsMonitorAndLinkHDRCapable;
      if ( IsMonitorAndLinkHDRCapable < 0 )
      {
        v120 = IsMonitorAndLinkHDRCapable;
        WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), v117, IsMonitorAndLinkHDRCapable);
        v121 = L"MonitorIsMonitorAndLinkHDRCapable() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
        WdLogGlobalForLineNumber = 5699;
LABEL_195:
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          v121,
          *(int *)(*a2 + 416),
          *(unsigned int *)(*a2 + 412),
          v117,
          v120,
          0LL);
LABEL_337:
        v171 = *(struct HDXGMONITOR__ **)&DestinationString.Length;
LABEL_338:
        MonitorReleaseMonitorHandle((_QWORD *)*a2, v171, (void *)v48);
        goto LABEL_139;
      }
      HIBYTE(v213.Value) = 0;
      IsMonitorAndDriverWCGCapable = MonitorIsMonitorAndDriverWCGCapable(
                                       *(struct HDXGMONITOR__ **)&DestinationString.Length,
                                       (bool *)&v213.Value + 3,
                                       0LL);
      v123 = *a2;
      LODWORD(v14) = IsMonitorAndDriverWCGCapable;
      if ( IsMonitorAndDriverWCGCapable < 0 )
      {
        v120 = IsMonitorAndDriverWCGCapable;
        WdLogSingleEntry4(2LL, *(int *)(v123 + 416), *(unsigned int *)(v123 + 412), v117, IsMonitorAndDriverWCGCapable);
        v121 = L"MonitorIsMonitorAndDriverWCGCapable() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
        WdLogGlobalForLineNumber = 5711;
        goto LABEL_195;
      }
      v217.Value = 0;
      v221[0] = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
      *(_WORD *)&v213.0 = 0;
      v124 = IsCurrentModeAdvancedColor((_QWORD *)v123, v220.Value, &v217, v221, (bool *)&v213, (bool *)&v213.0 + 1);
      LODWORD(v14) = v124;
      if ( v124 < 0 )
      {
        v120 = v124;
        WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), v117, v124);
        v121 = L"IsCurrentModeAdvancedColor() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
        WdLogGlobalForLineNumber = 5731;
        goto LABEL_195;
      }
      if ( (_BYTE)SymbolicLinkList && *(_WORD *)&v213.0 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5741;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"!bCurrentModeHdr && !bCurrentModeWcg",
          5741LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      v125 = *a3;
      if ( *a3 != 9 && v125 != 15 )
      {
        if ( v125 == 10 )
        {
          if ( v225 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5839;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!i_bGetDeviceInfo", 5839LL, 0LL, 0LL, 0LL, 0LL);
          }
          v126 = v218[0] & 1;
          if ( (v218[0] & 1) == 0 && !HIBYTE(v213.Value) || (_BYTE)SymbolicLinkList )
          {
            goto LABEL_211;
          }
          v127 = a3[5] & 1;
          if ( (v218[0] & 1) != 0 )
          {
            v128 = MonitorEnableDisableHdr(*(struct HDXGMONITOR__ **)&DestinationString.Length, v127);
          }
          else
          {
            v128 = MonitorEnableDisableWcg(*(struct HDXGMONITOR__ **)&DestinationString.Length, v127);
          }
          LODWORD(v14) = v128;
          if ( v128 < 0 )
          {
            v120 = v128;
            WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), v117, v128);
            v121 = L"MonitorEnableDisableAdvancedColor() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
            WdLogGlobalForLineNumber = 5874;
            goto LABEL_195;
          }
          if ( v128 != 255 )
          {
            goto LABEL_337;
          }
          v129 = *(_BYTE *)&v213.0 || !v126 && *((_BYTE *)&v213.0 + 1);
          v130 = (a3[5] & 1) == v129;
        }
        else if ( v125 == 16 )
        {
          if ( v225 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5896;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!i_bGetDeviceInfo", 5896LL, 0LL, 0LL, 0LL, 0LL);
          }
          if ( (v218[0] & 1) == 0 || (_BYTE)SymbolicLinkList )
          {
            goto LABEL_211;
          }
          v131 = MonitorEnableDisableHdr(*(struct HDXGMONITOR__ **)&DestinationString.Length, a3[5] & 1);
          LODWORD(v14) = v131;
          if ( v131 < 0 )
          {
            v120 = v131;
            WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), v117, v131);
            v121 = L"MonitorEnableDisableHdr() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
            WdLogGlobalForLineNumber = 5924;
            goto LABEL_195;
          }
          if ( v131 != 255 )
          {
            goto LABEL_337;
          }
          v130 = (a3[5] & 1) == v213.0;
        }
        else
        {
          if ( v125 != 17 )
          {
            if ( v125 == 11 )
            {
              if ( !v225 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 5996;
                DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 5996LL, 0LL, 0LL, 0LL, 0LL);
              }
              v133 = 1000;
              LODWORD(SymbolicLinkList) = 1000;
              if ( *(_BYTE *)&v213.0 && (v218[0] & 1) != 0 )
              {
                SDRWhiteLevel = MonitorGetSDRWhiteLevel(
                                  *(struct HDXGMONITOR__ **)&DestinationString.Length,
                                  (unsigned int *)&SymbolicLinkList);
                LODWORD(v14) = SDRWhiteLevel;
                if ( SDRWhiteLevel >= 0 )
                {
                  v133 = (int)SymbolicLinkList;
                }
                else
                {
                  WdLogSingleEntry4(3LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), v35, SDRWhiteLevel);
                  v133 = 3000;
                  WdLogGlobalForLineNumber = 6014;
                }
              }
              a3[5] = v133;
              goto LABEL_337;
            }
            if ( v125 == -18 )
            {
              if ( v225 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 6025;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"!i_bGetDeviceInfo",
                  6025LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( !(unsigned int)Feature_HdrBrightnessPolicy__private_IsEnabledDeviceUsageNoInline() )
              {
                goto LABEL_260;
              }
              LODWORD(SymbolicLinkList) = 0;
              v135 = MonitorGetHdrBrightnessPolicy(
                       *(struct HDXGMONITOR__ **)&DestinationString.Length,
                       (enum _DISPLAYCONFIG_HDR_BRIGHTNESS_MODE *)&SymbolicLinkList);
              LODWORD(v14) = v135;
              if ( v135 < 0 )
              {
                v120 = v135;
                WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), v117, v135);
                v121 = L"MonitorGetHdrBrightnessPolicy() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
                WdLogGlobalForLineNumber = 6041;
                goto LABEL_195;
              }
              if ( (_DWORD)SymbolicLinkList )
              {
LABEL_260:
                v136 = a3[5];
                if ( (unsigned int)(v136 - 1000) > 0x1388 )
                {
                  LODWORD(v14) = -1073741811;
                }
                else if ( *(_BYTE *)&v213.0 && (v218[0] & 1) != 0 )
                {
                  v137 = MonitorSetSDRWhiteLevel(*(struct HDXGMONITOR__ **)&DestinationString.Length, v136);
                  v14 = v137;
                  if ( v137 >= 0 )
                  {
                    if ( v137 )
                    {
                      if ( v137 == 255 )
                      {
                        LODWORD(v14) = 0;
                      }
                    }
                    else if ( *((_BYTE *)a3 + 24) )
                    {
                      TriggerSDRWhiteLevelChangedWnf(v138, v136, v48, v139);
                      v140 = (DXGADAPTER *)*a2;
                      SymbolicLinkList = 0LL;
                      v222 = 0LL;
                      LODWORD(v222) = 13;
                      v223 = 0LL;
                      DXGADAPTER::IsAdapterSessionized(v140, v141, 0LL, (unsigned __int64 *)&SymbolicLinkList);
                      SMgrGdiCallout((__int64)&v222, (__int64)SymbolicLinkList, v142, 0LL, 0LL, 0LL);
                    }
                  }
                  else
                  {
                    WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), v35, v137);
                    v204 = *(unsigned int *)(*a2 + 412);
                    v197 = *(int *)(*a2 + 416);
                    WdLogGlobalForLineNumber = 6076;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"MonitorSetSDRWhiteLevel() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
                      v197,
                      v204,
                      v35,
                      v14,
                      0LL);
                  }
                }
                else
                {
                  LODWORD(v14) = -1073741637;
                }
                if ( *((_BYTE *)a3 + 24) )
                {
                  DxgkNotifyDisplayChange(0LL, v136);
                }
                goto LABEL_337;
              }
            }
            else if ( v125 == -44 )
            {
              if ( !v225 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 6132;
                DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 6132LL, 0LL, 0LL, 0LL, 0LL);
              }
              if ( (v218[0] & 1) != 0 && !(_BYTE)SymbolicLinkList )
              {
                HdrFlavor = MonitorGetHdrFlavor(
                              *(struct HDXGMONITOR__ **)&DestinationString.Length,
                              (enum _DISPLAYCONFIG_HDR_FLAVOR *)(a3 + 5),
                              (enum _DISPLAYCONFIG_HDR_FLAVOR *)(a3 + 6));
                LODWORD(v14) = HdrFlavor;
                if ( HdrFlavor < 0 )
                {
                  WdLogSingleEntry4(3LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), v35, HdrFlavor);
                  WdLogGlobalForLineNumber = 6152;
                }
                goto LABEL_337;
              }
            }
            else
            {
              if ( v125 != -43 )
              {
                if ( v125 == -45 )
                {
                  DitheringCaps = MonitorGetDitheringCaps(*(struct HDXGMONITOR__ **)&DestinationString.Length, &v217);
                  v14 = DitheringCaps;
                  if ( DitheringCaps >= 0 )
                  {
                    a3[5] = v217.Value ^ ((v217.Value >> 2) ^ v217.Value) & 0xFC0000 ^ (v217.Value ^ ((v217.Value >> 2) ^ v217.Value) & 0xFC0000 ^ (v217.Value >> 2)) & 0x3F000 ^ (*(_WORD *)&v217.0 ^ (*(_WORD *)&v217.0 ^ (unsigned __int16)(v217.Value >> 2)) & 0xF000 ^ (unsigned __int16)(v217.Value >> 2)) & 0xFC0;
                  }
                  else
                  {
                    WdLogSingleEntry1(2LL, DitheringCaps);
                    WdLogGlobalForLineNumber = 6189;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"MonitorGetDitheringCaps() failed 0x%I64x)",
                      v14,
                      0LL,
                      0LL,
                      0LL,
                      0LL);
                    a3[5] = 0;
                    LODWORD(v14) = -1073741823;
                  }
                }
                goto LABEL_337;
              }
              if ( v225 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 6160;
                DxgkLogInternalTriageEvent(
                  0LL,
                  262146LL,
                  0xFFFFFFFFLL,
                  L"!i_bGetDeviceInfo",
                  6160LL,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
              }
              if ( (v218[0] & 1) != 0 && !(_BYTE)SymbolicLinkList )
              {
                v144 = MonitorSetHdrFlavor(*(__int64 *)&DestinationString.Length, a3[5]);
                LODWORD(v14) = v144;
                if ( v144 >= 0 )
                {
                  goto LABEL_337;
                }
                v120 = v144;
                WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), v117, v144);
                v121 = L"MonitorSetHdrFlavor() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
                WdLogGlobalForLineNumber = 6179;
                goto LABEL_195;
              }
            }
LABEL_211:
            LODWORD(v14) = -1073741637;
            goto LABEL_337;
          }
          if ( v225 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 5946;
            DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"!i_bGetDeviceInfo", 5946LL, 0LL, 0LL, 0LL, 0LL);
          }
          if ( !HIBYTE(v213.Value) || (_BYTE)SymbolicLinkList )
          {
            goto LABEL_211;
          }
          v132 = MonitorEnableDisableWcg(*(struct HDXGMONITOR__ **)&DestinationString.Length, a3[5] & 1);
          LODWORD(v14) = v132;
          if ( v132 < 0 )
          {
            v120 = v132;
            WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), v117, v132);
            v121 = L"MonitorEnableDisableWcg() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
            WdLogGlobalForLineNumber = 5974;
            goto LABEL_195;
          }
          if ( v132 != 255 )
          {
            goto LABEL_337;
          }
          v130 = (a3[5] & 1) == *((_BYTE *)&v213.0 + 1);
        }
        if ( !v130 )
        {
          LODWORD(v14) = 0;
        }
        goto LABEL_337;
      }
      if ( !v225 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 5750;
        DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"i_bGetDeviceInfo", 5750LL, 0LL, 0LL, 0LL, 0LL);
      }
      v212 = 0;
      IsWcgEnabled = MonitorIsWcgEnabled(*(struct HDXGMONITOR__ **)&DestinationString.Length, &v212);
      LODWORD(v14) = IsWcgEnabled;
      if ( IsWcgEnabled < 0 )
      {
        v120 = IsWcgEnabled;
        WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), v117, IsWcgEnabled);
        WdLogGlobalForLineNumber = 5761;
LABEL_296:
        v121 = L"MonitorGetIsAutoColorManagementSupported() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).";
        goto LABEL_195;
      }
      BYTE2(v213.Value) = 0;
      IsHdrEnabled = MonitorIsHdrEnabled(*(struct HDXGMONITOR__ **)&DestinationString.Length, (bool *)&v213.Value + 2);
      LODWORD(v14) = IsHdrEnabled;
      if ( IsHdrEnabled < 0 )
      {
        v120 = IsHdrEnabled;
        WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), v117, IsHdrEnabled);
        WdLogGlobalForLineNumber = 5775;
        goto LABEL_296;
      }
      if ( v212 && !BYTE2(v213.Value) )
      {
        v148 = *((_BYTE *)&v213.0 + 1);
      }
      else
      {
        v148 = *((_BYTE *)&v213.0 + 1);
        if ( !*((_BYTE *)&v213.0 + 1) && (!HIBYTE(v213.Value) || (v218[0] & 1) != 0) )
        {
          v149 = 0;
          v48 = 0LL;
          goto LABEL_307;
        }
      }
      v149 = 1;
      v48 = 1LL;
LABEL_307:
      if ( *a3 != 15 )
      {
        if ( *a3 == 9 )
        {
          if ( (v218[0] & 1) == 0 && !HIBYTE(v213.Value) || (v165 = 1, (_BYTE)SymbolicLinkList) )
          {
            v165 = 0;
          }
          if ( !*(_BYTE *)&v213.0 && !v148 )
          {
            v8 = 0;
          }
          v166.0 = v217.0;
          a3[5] = v165 & 0xFFFFFFF9 | a3[5] & 0xFFFFFFF8 | v8 & 0xFFFFFFFB | (4 * v48);
          ColorDepthFromPickedWireFormat = GetColorDepthFromPickedWireFormat(v166);
          v168.0 = v217.0;
          a3[7] = ColorDepthFromPickedWireFormat;
          v169 = ConvertDmmToDisplayConfigColorEncoding(v168);
          v170 = v220.Value;
          a3[6] = v169;
          a3[5] = (8 * ((unsigned __int8)DmmIsHdrAllowedOnTarget((struct DXGADAPTER *)*a2, v170) ^ 1)) | a3[5] & 0xFFFFFFF7;
        }
        goto LABEL_337;
      }
      v150 = v218[0] & 1;
      if ( (v218[0] & 1) != 0 || HIBYTE(v213.Value) )
      {
        v151 = (char)SymbolicLinkList;
        if ( !(_BYTE)SymbolicLinkList )
        {
          v152 = 1;
          goto LABEL_314;
        }
      }
      else
      {
        v151 = (char)SymbolicLinkList;
      }
      v152 = 0;
LABEL_314:
      v153 = (char)v213.0;
      if ( *(_BYTE *)&v213.0 || (v12 = v148 == 0, v154 = 0, !v12) )
      {
        v154 = 2;
      }
      v155 = v152 & 0xFFFFFFF9 | a3[5] & 0xFFFFFFF8 | v154 & 0xFFFFFFFB | (4 * v149);
      v156.0 = v217.0;
      a3[5] = v155;
      v157 = GetColorDepthFromPickedWireFormat(v156);
      v158.0 = v217.0;
      a3[7] = v157;
      v159 = ConvertDmmToDisplayConfigColorEncoding(v158);
      v160 = v220.Value;
      a3[6] = v159;
      IsHdrAllowedOnTarget = DmmIsHdrAllowedOnTarget((struct DXGADAPTER *)*a2, v160);
      if ( !v150 || v151 )
      {
        v162 = 0;
      }
      else
      {
        v162 = 16;
      }
      v163 = (BYTE2(v213.Value) != 0 ? 0x20 : 0) | (8 * ((unsigned __int8)IsHdrAllowedOnTarget ^ 1)) & 0x4F | a3[5] & 0x47 | v162 & 0xFFFFFF7F | (v212 ? 0x80 : 0);
      if ( !HIBYTE(v213.Value) || v151 )
      {
        v164 = 0;
      }
      else
      {
        v164 = 64;
      }
      a3[5] = v163 & 0xFFFFFFBF | v164;
      if ( !v153 )
      {
        v8 = *((_BYTE *)&v213.0 + 1) != 0;
      }
      a3[8] = v8;
      goto LABEL_337;
    }
    goto LABEL_339;
  }
  v37 = a3[4];
  v38 = (_QWORD *)*a2;
  SymbolicLinkList = 0LL;
  v39 = MonitorGetMonitorHandle(v38, v37, 0LL, DxgkDisplayConfigDeviceInfo, (struct HDXGMONITOR__ **)&SymbolicLinkList);
  LODWORD(v40) = v39;
  if ( v39 >= 0 )
  {
    v45 = (struct HDXGMONITOR__ *)SymbolicLinkList;
    if ( !SymbolicLinkList )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 6314;
      DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"MonitorHandle != NULL", 6314LL, 0LL, 0LL, 0LL, 0LL);
    }
    LOBYTE(SymbolicLinkList) = 0;
    BYTE2(v213.Value) = 0;
    v212 = 0;
    PseudoSpecializedState = MonitorGetPseudoSpecializedState(
                               v45,
                               (bool *)&v213.Value + 2,
                               &v212,
                               (bool *)&SymbolicLinkList);
    v14 = PseudoSpecializedState;
    if ( PseudoSpecializedState >= 0 )
    {
      v48 = ((_BYTE)SymbolicLinkList != 0) | a3[5] & 0xFFFFFFF8 | (v212 ? 4 : 0);
      a3[5] = v48 | (BYTE2(v213.Value) != 0 ? 2 : 0);
    }
    else
    {
      WdLogSingleEntry1(2LL, PseudoSpecializedState);
      v47 = L"Failed to call MonitorGetPseudoSpecializedState with status 0x%I64x";
      WdLogGlobalForLineNumber = 6323;
LABEL_66:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v47, v14, 0LL, 0LL, 0LL, 0LL);
    }
    goto LABEL_357;
  }
  v41 = v39;
  WdLogSingleEntry4(2LL, *(int *)(*a2 + 416), *(unsigned int *)(*a2 + 412), a3[4], v39);
  WdLogGlobalForLineNumber = 6310;
LABEL_61:
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"MonitorGetMonitorHandle() failed on adapter:0x%I64x%08I64x target:0x%I64x (Status = 0x%I64x).",
    *(int *)(*a2 + 416),
    *(unsigned int *)(*a2 + 412),
    a3[4],
    v41,
    0LL);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v214);
  v44 = v216 == 0;
LABEL_360:
  if ( !v44 )
  {
    v91 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_362:
    if ( !v91 )
    {
      McTemplateK0q_EtwWriteTransfer(v42, &EventProfilerExit, v43, v214);
    }
  }
  return (unsigned int)v40;
}
