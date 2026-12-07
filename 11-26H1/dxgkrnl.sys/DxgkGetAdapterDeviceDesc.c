/*
 * XREFs of DxgkGetAdapterDeviceDesc
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??0DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@PEAVDXGADAPTER@@E@Z
 *     ??0DXGAUTOMUTEX@@QEAA@QEAVDXGFASTMUTEX@@E@Z
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ??1DXGADAPTERSTOPRESETLOCKSHARED@@QEAA@XZ
 *     ??1DXGPROCESSCOPYPROTECTIONMUTEX@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ?Acquire@DXGAUTOMUTEX@@QEAAXXZ
 *     ?AcquireModeChangeLock@DXGSESSIONMODECHANGELOCK@@QEAAJE@Z
 *     ?Assign@DXGADAPTER_REFERENCE@@QEAAXPEAVDXGADAPTER@@@Z
 *     ?D3dPixelFormatToDisplayConfigPixelFormat@@YA?AW4DISPLAYCONFIG_PIXELFORMAT@@W4_D3DDDIFORMAT@@@Z
 *     ?DmmGetClientVidPnPathVirtualModeSupported@@YAJQEAXIPEAE@Z
 *     ?DmmGetCurrentWireFormatAndColorSpace@@YAJPEAXIIPEAT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@PEAW4_D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE@@@Z
 *     ?DmmGetMostImportantClientVidPnPathTargetsFromSource@@YAJQEAXIQEAI@Z
 *     ?DmmGetTargetUsage@@YA?AW4_D3DKMT_DISPLAY_TARGET_USAGE@@PEAVDXGADAPTER@@IPEA_N@Z
 *     ?DxgIsSessionUsingWddmMonitors@@YAHXZ
 *     ?DxgkpAdapterCheckStereoMode@@YAJU_LUID@@IPEAE1@Z
 *     ?DxgkpCopyMonitorLinkInfoToFlags@@YAJPEAXPEAU_DISPLAYCONFIG_GET_DISPLAY_INFO@@@Z
 *     ?DxgkpGetIndirectDisplayPairedAdapter@@YAJPEAVDXGADAPTER@@EAEAVDXGADAPTER_REFERENCE@@@Z
 *     ?DxgkpGetPairingAdapters@@YAJPEAVDXGADAPTER@@IPEAPEAV1@PEA_K12E@Z
 *     ?GetColorDepthFromPickedWireFormat@@YAIT_D3DKMDT_WIRE_FORMAT_AND_PREFERENCE@@@Z
 *     ?GetCurrentOrientation@ADAPTER_DISPLAY@@QEAA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@IW4_ROTATION_MODE_TYPE@@@Z
 *     ?GetDeviceDescriptor@DXGADAPTER@@QEBAXKPEAG@Z
 *     ?GetDisplayId@ADAPTER_DISPLAY@@QEBAII@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?GetSessionViewOwner@ADAPTER_DISPLAY@@QEBAPEAVSESSION_VIEW@@I@Z
 *     ?MonitorGetAdvancedColorParams@@YAJPEAUHDXGMONITOR__@@PEAUDISPLAY_COLORIMETRY_FLAGS_INTERNAL_IN@@PEAUDISPLAY_COLORIMETRY_INTERNAL@@PEAUDISPLAY_COLORIMETRY_FLAGS_INTERNAL_OUT@@@Z
 *     ?MonitorGetMonitorHandle@@YAJPEAXIE0PEAPEAUHDXGMONITOR__@@@Z
 *     ?MonitorGetNativeFlags@@YAJPEAUHDXGMONITOR__@@PEAE11@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     ?RtlStringCbCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?SetDisplayInfoDefaultToSDR@@YAXPEAU_DISPLAYCONFIG_GET_DISPLAY_INFO@@@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkLogInternalTriageEvent
 *     Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline
 *     McTemplateK0q_EtwWriteTransfer
 */

__int64 __fastcall DxgkGetAdapterDeviceDesc(struct _LUID a1, unsigned int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // r12
  DXGGLOBAL *Global; // rax
  struct DXGADAPTER *v8; // r13
  __int64 v9; // r14
  int v10; // r13d
  int v11; // eax
  __int64 v12; // rdx
  __int64 v13; // rcx
  DXGGLOBAL *v14; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v16; // rdx
  __int64 v17; // rcx
  unsigned int v18; // edx
  __int64 v19; // rbx
  unsigned int v20; // edx
  unsigned __int64 *v21; // r8
  struct DXGADAPTER **v22; // rcx
  __int64 v23; // rsi
  _BOOL8 v24; // rbx
  __int64 v25; // rdx
  __int64 CurrentProcess; // rax
  unsigned int ProcessSessionId; // eax
  __int64 v28; // rdx
  __int64 v29; // rcx
  _BOOL8 v30; // rbx
  __int64 v31; // rdx
  __int64 v32; // rax
  unsigned int v33; // eax
  struct DXGADAPTER *v34; // rdi
  __int64 v35; // rsi
  struct DXGADAPTER *v36; // r8
  __int64 v37; // rdx
  __int64 v38; // rdx
  __int64 v39; // rcx
  __int64 v40; // rax
  struct SESSION_VIEW *SessionViewOwner; // rdi
  int v42; // edx
  int TargetUsage; // eax
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // r14
  int v45; // eax
  int v46; // eax
  int CurrentWireFormatAndColorSpace; // eax
  union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v48; // ecx
  enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE v49; // edi
  int v50; // eax
  struct HDXGMONITOR__ *v51; // rdi
  int v52; // edx
  void *v53; // r8
  int ClientVidPnPathVirtualModeSupported; // edi
  __int64 v55; // rcx
  __int64 v56; // r8
  __int64 v58; // rdi
  unsigned int v59; // eax
  __int64 v60; // rdi
  int v61; // edi
  __int64 v62; // rdx
  unsigned __int64 v63; // rax
  int v64; // r11d
  int v65; // eax
  unsigned int v66; // ecx
  __int64 v67; // rdi
  __int64 v68; // rsi
  __int64 v69; // rcx
  __int64 v70; // r8
  __int64 v71; // rcx
  __int64 v72; // r8
  unsigned __int8 v73; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int8 v74; // [rsp+51h] [rbp-AFh] BYREF
  unsigned __int8 v75; // [rsp+52h] [rbp-AEh] BYREF
  enum _D3DDDI_OUTPUT_WIRE_COLOR_SPACE_TYPE v76[2]; // [rsp+58h] [rbp-A8h] BYREF
  union _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE v77[2]; // [rsp+60h] [rbp-A0h] BYREF
  struct DXGADAPTER *v78; // [rsp+68h] [rbp-98h] BYREF
  struct HDXGMONITOR__ *v79[2]; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int64 v80; // [rsp+80h] [rbp-80h] BYREF
  int v81; // [rsp+88h] [rbp-78h] BYREF
  __int64 v82; // [rsp+90h] [rbp-70h]
  char v83; // [rsp+98h] [rbp-68h]
  _BYTE v84[24]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v85; // [rsp+B8h] [rbp-48h] BYREF
  __int128 v86; // [rsp+C8h] [rbp-38h]
  __int128 v87; // [rsp+D8h] [rbp-28h]
  _BYTE v88[144]; // [rsp+F0h] [rbp-10h] BYREF

  v4 = a2;
  *(struct _LUID *)v76 = a1;
  v81 = -1;
  v82 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v83 = 1;
    v81 = 2185;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(*(_QWORD *)&a1, &EventProfilerEnter, a3, 2185);
    }
  }
  else
  {
    v83 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v81, 2185);
  *(_QWORD *)&v77[0].0 = 0LL;
  v78 = 0LL;
  if ( !a4 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7318;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NULL != pDisplayInfo", 7318LL, 0LL, 0LL, 0LL, 0LL);
  }
  Global = DXGGLOBAL::GetGlobal();
  v8 = DXGGLOBAL::ReferenceAdapterByLuid(Global, a1, &v80);
  if ( !v8 )
  {
    LODWORD(v9) = -1073741811;
    v10 = 1144079361;
    WdLogSingleEntry3(2LL, v76[1], a1.LowPart, 1144079361LL);
    WdLogGlobalForLineNumber = 7334;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to reference adapter by LUID (0x%I64x%08I64x) in DxgkGetAdapterDeviceDesc function.",
      v76[1],
      a1.LowPart,
      1144079361LL,
      0LL,
      0LL);
LABEL_108:
    if ( *(_DWORD *)a4 == -21 )
    {
      *(_DWORD *)(a4 + 2024) = v10;
    }
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
    if ( v83 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v69, &EventProfilerExit, v70, v81);
      }
    }
    return (unsigned int)v9;
  }
  v73 = 0;
  v11 = DXGSESSIONMODECHANGELOCK::AcquireModeChangeLock((DXGSESSIONMODECHANGELOCK *)&v73, 0);
  v9 = v11;
  if ( v11 < 0 )
  {
    v10 = 1144079362;
    WdLogSingleEntry2(2LL, v11, 1144079362LL);
    WdLogGlobalForLineNumber = 7352;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire session mode change lock shared (Status = 0x%I64x)",
      v9,
      1144079362LL,
      0LL,
      0LL,
      0LL);
LABEL_28:
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v73);
    goto LABEL_108;
  }
  if ( !(unsigned int)DxgIsSessionUsingWddmMonitors(v13, v12) )
  {
    v14 = DXGGLOBAL::GetGlobal();
    SessionData = DXGGLOBAL::GetSessionData(v14);
    if ( !SessionData )
    {
      LODWORD(v9) = -1073741811;
      v10 = 1144079369;
      v24 = PsGetCurrentProcess(v17, v16) != (_QWORD)PsInitialSystemProcess;
      CurrentProcess = PsGetCurrentProcess(PsInitialSystemProcess, v25);
      ProcessSessionId = PsGetProcessSessionId(CurrentProcess);
      WdLogSingleEntry3(2LL, ProcessSessionId, v24, 1144079369LL);
      WdLogGlobalForLineNumber = 7382;
      v30 = PsGetCurrentProcess(v29, v28) != (_QWORD)PsInitialSystemProcess;
      v32 = PsGetCurrentProcess(PsInitialSystemProcess, v31);
      v33 = PsGetProcessSessionId(v32);
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Remote session: No session data for session 0x%I64x!!! System Process %I64d (0x%I64x)",
        v33,
        v30,
        1144079369LL,
        0LL,
        0LL);
      goto LABEL_28;
    }
    v18 = 0;
    if ( *((_DWORD *)SessionData + 4627) == *((_DWORD *)v8 + 103)
      && *((_DWORD *)SessionData + 4628) == *((_DWORD *)v8 + 104) )
    {
      v18 = *((_DWORD *)SessionData + 4629);
    }
    if ( (_DWORD)v4 != -1 && (unsigned int)v4 >= v18 )
    {
      LODWORD(v9) = -1073741811;
      v10 = 1144079363;
      v19 = v18;
      WdLogSingleEntry3(2LL, v4, v18, 1144079363LL);
      WdLogGlobalForLineNumber = 7396;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Remote session: VidPnSourceId 0x%I64x is not less than the number of VidPnSources 0x%I64x.  (0x%I64x)",
        v4,
        v19,
        1144079363LL,
        0LL,
        0LL);
      goto LABEL_28;
    }
    LODWORD(v4) = -1;
  }
  v20 = 0;
  v21 = &v80;
  if ( (_DWORD)v4 == -1 )
  {
    v21 = 0LL;
  }
  v22 = (struct DXGADAPTER **)v77;
  if ( (_DWORD)v4 == -1 )
  {
    v22 = 0LL;
  }
  else
  {
    v20 = v4;
  }
  if ( (int)DxgkpGetPairingAdapters(v8, v20, &v78, (unsigned __int64 *)v79, v22, v21, 0) < 0 )
  {
    LODWORD(v9) = -1073741811;
    v10 = 1144079364;
    v23 = v76[1];
    WdLogSingleEntry4(2LL, v76[1], a1.LowPart, (unsigned int)v4, 1144079364LL);
    WdLogGlobalForLineNumber = 7430;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get pairing adapters from adapter (0x%I64x%08I64x) VidPn source 0x%I64x! (0x%I64x)",
      v23,
      a1.LowPart,
      (unsigned int)v4,
      1144079364LL,
      0LL);
    goto LABEL_28;
  }
  v34 = v78;
  v80 = 0LL;
  if ( !v78 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7435;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pRenderAdapter != NULL", 7435LL, 0LL, 0LL, 0LL, 0LL);
  }
  v35 = *(_QWORD *)&v77[0].0;
  if ( ((_DWORD)v4 == -1) != (*(_QWORD *)&v77[0].0 == 0LL) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 7436;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(VidPnSourceId == D3DDDI_ID_UNINITIALIZED) == (pDisplayAdapter == NULL)",
      7436LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v35 )
  {
    if ( (*(_DWORD *)(v35 + 444) & 0x100) != 0 )
    {
      v79[0] = 0LL;
      if ( (int)DxgkpGetIndirectDisplayPairedAdapter((struct DXGADAPTER *)v35, 0, v79) >= 0 )
      {
        v80 = *(_QWORD *)((char *)v79[0] + 412);
      }
      DXGADAPTER_REFERENCE::Assign(v79, 0LL);
    }
    v36 = (struct DXGADAPTER *)v35;
  }
  else
  {
    v36 = v34;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v88, v34, v36);
  DXGADAPTER::ReleaseReference(v8);
  DXGADAPTER::ReleaseReference(v34);
  if ( v35 )
  {
    DXGADAPTER::ReleaseReference((DXGADAPTER *)v35);
  }
  else
  {
    v35 = (__int64)v34;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v84, v34, 1);
  if ( *((_DWORD *)v34 + 50) != 1 )
  {
    LODWORD(v9) = -1073741130;
    v10 = 1144079365;
    WdLogSingleEntry4(3LL, v76[1], a1.LowPart, (unsigned int)v4, 1144079365LL);
    WdLogGlobalForLineNumber = 7486;
LABEL_45:
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v84);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v88);
    goto LABEL_28;
  }
  *(_DWORD *)(a4 + 832) = *((_DWORD *)v34 + 110);
  *(_DWORD *)(a4 + 836) = *((_DWORD *)v34 + 105);
  *(_DWORD *)(a4 + 840) = *((_DWORD *)v34 + 106);
  *(_DWORD *)(a4 + 844) = *((_DWORD *)v34 + 107);
  *(_DWORD *)(a4 + 848) = *((_DWORD *)v34 + 108);
  *(_DWORD *)(a4 + 852) = *((_DWORD *)v34 + 109);
  *(_DWORD *)(a4 + 1636) = (*((_DWORD *)v34 + 111) & 0x80u) != 0;
  *(_DWORD *)(a4 + 1640) = *((_DWORD *)v34 + 74) > 1u;
  *(_DWORD *)(a4 + 856) = *((_DWORD *)v34 + 779);
  DXGADAPTER::GetDeviceDescriptor(v34, 0x100u, (unsigned __int16 *)(a4 + 860));
  RtlStringCbCopyNW(
    (unsigned __int16 *)(a4 + 1116),
    v37,
    *(unsigned __int16 **)(*((_QWORD *)v34 + 255) + 8LL),
    **((unsigned __int16 **)v34 + 255));
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v84);
  if ( !v35 )
  {
    goto LABEL_101;
  }
  DXGADAPTERSTOPRESETLOCKSHARED::DXGADAPTERSTOPRESETLOCKSHARED(
    (DXGADAPTERSTOPRESETLOCKSHARED *)v84,
    (struct DXGADAPTER *)v35,
    1);
  if ( *(_DWORD *)(v35 + 200) != 1 )
  {
    LODWORD(v9) = -1073741130;
    v10 = 1144079366;
    WdLogSingleEntry4(3LL, v76[1], a1.LowPart, (unsigned int)v4, 1144079366LL);
    WdLogGlobalForLineNumber = 7535;
    goto LABEL_45;
  }
  if ( (_DWORD)v4 != -1 && (unsigned int)DxgIsSessionUsingWddmMonitors(v39, v38) )
  {
    v40 = *(_QWORD *)(v35 + 3232);
    if ( v40 )
    {
      if ( (unsigned int)v4 < *(_DWORD *)(v40 + 96) )
      {
        SessionViewOwner = ADAPTER_DISPLAY::GetSessionViewOwner(*((ADAPTER_DISPLAY **)v8 + 404), v4);
        if ( SessionViewOwner )
        {
          LODWORD(v78) = -1;
          DmmGetMostImportantClientVidPnPathTargetsFromSource((_QWORD *)v35, v4, (unsigned int *const)&v78);
          v42 = (int)v78;
          *(_DWORD *)(a4 + 2052) = (((*(_DWORD *)(v35 + 444) & 0x40000) != 0) << 15) | *(_DWORD *)(a4 + 2052) & 0xFFFF7FFF;
          if ( v42 == -1 )
          {
            TargetUsage = 0;
          }
          else
          {
            TargetUsage = DmmGetTargetUsage(v35, v42, 0LL);
          }
          *(_DWORD *)(a4 + 2028) = TargetUsage;
          DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*(ADAPTER_DISPLAY **)(v35 + 3232), v4);
          if ( *(_DWORD *)(a4 + 2028) )
          {
            *(_OWORD *)(a4 + 1644) = 0LL;
            *(_OWORD *)(a4 + 1952) = 0LL;
          }
          else
          {
            *(_OWORD *)(a4 + 1644) = *(_OWORD *)((char *)SessionViewOwner + 24);
            *(_OWORD *)(a4 + 1952) = *(_OWORD *)(*(_QWORD *)(*(_QWORD *)(v35 + 3232) + 128LL)
                                               + 4024LL * (unsigned int)v4
                                               + 688);
          }
          *(_DWORD *)(a4 + 1916) = (_DWORD)v78;
          *(_DWORD *)(a4 + 1920) = ADAPTER_DISPLAY::GetDisplayId(*(ADAPTER_DISPLAY **)(v35 + 3232), v4);
          *(_DWORD *)(a4 + 1924) = *(_DWORD *)DisplayModeInfo;
          *(_DWORD *)(a4 + 1928) = *((_DWORD *)DisplayModeInfo + 1);
          *(_DWORD *)(a4 + 1932) = D3dPixelFormatToDisplayConfigPixelFormat((enum _D3DDDIFORMAT)*((_DWORD *)DisplayModeInfo
                                                                                                + 2));
          v45 = *((_DWORD *)DisplayModeInfo + 4);
          if ( v45 == -2 && *((_DWORD *)DisplayModeInfo + 5) == -2 )
          {
            *(_DWORD *)(a4 + 1936) = 64;
            v46 = 1;
          }
          else
          {
            *(_DWORD *)(a4 + 1936) = v45;
            v46 = *((_DWORD *)DisplayModeInfo + 5);
          }
          *(_DWORD *)(a4 + 1940) = v46;
          *(_DWORD *)(a4 + 1944) = ADAPTER_DISPLAY::GetCurrentOrientation(*(_QWORD *)(v35 + 3232), v4, 2);
          *(_DWORD *)(a4 + 1948) = *((_DWORD *)DisplayModeInfo + 6);
          DxgkpCopyMonitorLinkInfoToFlags((_BYTE *)v35, (struct _DISPLAYCONFIG_GET_DISPLAY_INFO *)a4);
          *(_QWORD *)(a4 + 1968) = *((_QWORD *)SessionViewOwner + 8);
          SetDisplayInfoDefaultToSDR((struct _DISPLAYCONFIG_GET_DISPLAY_INFO *)a4);
          if ( *((_DWORD *)SessionViewOwner + 10) == 1 )
          {
            v79[0] = 0LL;
            if ( (int)MonitorGetMonitorHandle((_QWORD *)v35, (unsigned int)v78, 0LL, DxgkGetAdapterDeviceDesc, v79) >= 0 )
            {
              v77[0].Value = 0;
              v76[0] = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
              CurrentWireFormatAndColorSpace = DmmGetCurrentWireFormatAndColorSpace(
                                                 (_QWORD *)v35,
                                                 v4,
                                                 (int)v78,
                                                 v77,
                                                 v76);
              v48.0 = (struct _D3DKMDT_WIRE_FORMAT_AND_PREFERENCE::$BC67B894A1A9CCB3D1B7060E96581CDD)v77[0];
              if ( CurrentWireFormatAndColorSpace >= 0 )
              {
                v49 = v76[0];
              }
              else
              {
                v49 = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
                v48.Value = v77[0].Value & 0xFFFFFF03 | 8;
              }
              *(_DWORD *)(a4 + 1976) = GetColorDepthFromPickedWireFormat(v48);
              *(_DWORD *)(a4 + 1980) = v49;
              *(_DWORD *)(a4 + 2040) = *((_DWORD *)DisplayModeInfo + 19);
              v76[0] = D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G22_P709;
              LOWORD(v76[1]) = 0;
              BYTE2(v76[1]) = 0;
              v85 = 0LL;
              v86 = 0LL;
              v87 = 0LL;
              *(_BYTE *)&v77[0].0 = v49 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020
                                 || v49 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020_DVLL;
              if ( v49 == D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020_DVLL )
              {
                v50 = *(_DWORD *)(v35 + 444);
                *((_BYTE *)&v77[0].0 + 1) = 1;
                if ( (v50 & 0x200) == 0 && (v50 & 8) == 0 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 7667;
                  DxgkLogInternalTriageEvent(
                    0LL,
                    262146LL,
                    0xFFFFFFFFLL,
                    L"(PickedColorSpace != D3DDDI_OUTPUT_WIRE_COLOR_SPACE_G2084_P2020_DVLL) || pDisplayAdapter->GetAdapter"
                     "()->IsXBoxOneDevice() || pDisplayAdapter->GetAdapter()->IsSoftGPU()",
                    7667LL,
                    0LL,
                    0LL,
                    0LL,
                    0LL);
                }
              }
              else
              {
                *((_BYTE *)&v77[0].0 + 1) = 0;
              }
              v51 = v79[0];
              if ( (int)MonitorGetAdvancedColorParams(
                          v79[0],
                          (struct DISPLAY_COLORIMETRY_FLAGS_INTERNAL_IN *)v77,
                          (struct DISPLAY_COLORIMETRY_INTERNAL *)&v85,
                          (struct DISPLAY_COLORIMETRY_FLAGS_INTERNAL_OUT *)v76) >= 0 )
              {
                *(_OWORD *)(a4 + 1984) = v85;
                *(_OWORD *)(a4 + 2000) = v86;
                v52 = *(_DWORD *)(a4 + 2052);
                *(_QWORD *)(a4 + 2016) = v87;
                *(_DWORD *)(a4 + 2024) = DWORD2(v87);
                *(_DWORD *)(a4 + 2052) = (BYTE1(v76[0]) != 0 ? 0x1000 : 0) | (LOBYTE(v76[0]) != 0 ? 0x200 : 0) | v52 & 0xFFFFEDFF;
              }
              v74 = 0;
              *(_BYTE *)&v77[0].0 = 0;
              v75 = 0;
              if ( (int)MonitorGetNativeFlags(v51, &v74, (unsigned __int8 *)v77, (bool *)&v75) < 0 )
              {
                *(_DWORD *)(a4 + 2052) &= ~0x2000u;
              }
              else
              {
                *(_DWORD *)(a4 + 2052) = (v74 != 0 ? 0x2000 : 0) | *(_DWORD *)(a4 + 2052) & 0xFFFFDFFF;
              }
              MonitorReleaseMonitorHandle((_QWORD *)v35, v51, v53);
            }
          }
          if ( (unsigned int)Feature_DesktopDWMCursor__private_IsEnabledDeviceUsageNoInline() && (_DWORD)v78 != -1 )
          {
            v74 = 0;
            ClientVidPnPathVirtualModeSupported = DmmGetClientVidPnPathVirtualModeSupported(
                                                    (_QWORD *)v35,
                                                    (unsigned int)v78,
                                                    &v74);
            if ( ClientVidPnPathVirtualModeSupported < 0 )
            {
              WdLogSingleEntry2(2LL, (unsigned int)v78, v35);
              WdLogGlobalForLineNumber = 7719;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Fail to get the virtual mode supported flag from VidPn Target 0x%I64x adapter 0x%I64x",
                (unsigned int)v78,
                v35,
                0LL,
                0LL,
                0LL);
              DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v84);
              COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v88);
              DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v73);
              DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
              if ( v83 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
              {
                McTemplateK0q_EtwWriteTransfer(v55, &EventProfilerExit, v56, v81);
              }
              return (unsigned int)ClientVidPnPathVirtualModeSupported;
            }
            *(_DWORD *)(a4 + 2052) = (v74 != 0 ? 0x20000 : 0) | *(_DWORD *)(a4 + 2052) & 0xFFFDFFFF;
          }
          *(_DWORD *)(a4 + 2052) &= ~0x400u;
          v58 = 4024LL * (unsigned int)v4;
          v59 = *(_DWORD *)(v58 + *(_QWORD *)(*(_QWORD *)(v35 + 3232) + 128LL) + 3804);
          *(_QWORD *)(a4 + 2032) = v59;
          if ( v59 )
          {
            _mm_lfence();
            if ( *(_DWORD *)(*(_QWORD *)(v35 + 3232)
                           + 80LL * *(unsigned int *)(v58 + *(_QWORD *)(*(_QWORD *)(v35 + 3232) + 128LL) + 3804)
                           + 888) == 1 )
            {
              *(_DWORD *)(a4 + 2036) = 1;
            }
            else
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 7748;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"Invalid DXGK_SYNC_LOCK_STYLE, fallback to disable the output SyncLock.",
                7748LL,
                0LL,
                0LL,
                0LL,
                0LL);
              *(_DWORD *)(a4 + 2032) = 0;
            }
          }
          v60 = *(_QWORD *)(*(_QWORD *)(v35 + 3232) + 128LL) + v58;
          if ( v60 )
          {
            DXGAUTOMUTEX::DXGAUTOMUTEX((DXGAUTOMUTEX *)v79, (struct DXGFASTMUTEX *const)(v60 + 3808), 0);
            DXGAUTOMUTEX::Acquire((DXGAUTOMUTEX *)v79);
            v61 = *(_DWORD *)(v60 + 16LL * *(unsigned int *)(v60 + 4016) + 3868);
            DXGPROCESSCOPYPROTECTIONMUTEX::~DXGPROCESSCOPYPROTECTIONMUTEX((DXGPROCESSCOPYPROTECTIONMUTEX *)v79);
            *(_DWORD *)(a4 + 2052) = (((v61 & 2) != 0) << 16) | *(_DWORD *)(a4 + 2052) & 0xFFFEFFFF;
          }
        }
        else
        {
          *(_DWORD *)(a4 + 1916) = -1;
          *(_OWORD *)(a4 + 1644) = 0LL;
          *(_OWORD *)(a4 + 1952) = 0LL;
          *(_QWORD *)(a4 + 1924) = 0LL;
          *(_QWORD *)(a4 + 1932) = 5LL;
          *(_DWORD *)(a4 + 1940) = 1;
          *(_QWORD *)(a4 + 1944) = 1LL;
          *(_QWORD *)(a4 + 1968) = 0LL;
          SetDisplayInfoDefaultToSDR((struct _DISPLAYCONFIG_GET_DISPLAY_INFO *)a4);
        }
        goto LABEL_98;
      }
      v66 = *(_DWORD *)(v40 + 96);
    }
    else
    {
      v66 = -1;
    }
    v67 = v76[1];
    v10 = 1144079367;
    v68 = v66;
    WdLogSingleEntry5(2LL, (unsigned int)v4, v66, v76[1], a1.LowPart, 1144079367LL);
    WdLogGlobalForLineNumber = 7791;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified VidPnSourceId 0x%I64x is bigger than the total number of VidPnSources 0x%I64x on adapter (0x%I64x"
       "%08I64x). (0x%I64x)",
      (unsigned int)v4,
      v68,
      v67,
      a1.LowPart,
      1144079367LL);
    DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v84);
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v88);
    DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v73);
    LODWORD(v9) = -1073741811;
    goto LABEL_108;
  }
LABEL_98:
  *(_DWORD *)(a4 + 20) = *(_DWORD *)(v35 + 440);
  *(_DWORD *)(a4 + 24) = *(_DWORD *)(v35 + 420);
  *(_DWORD *)(a4 + 28) = *(_DWORD *)(v35 + 424);
  *(_DWORD *)(a4 + 32) = *(_DWORD *)(v35 + 428);
  *(_DWORD *)(a4 + 36) = *(_DWORD *)(v35 + 432);
  *(_DWORD *)(a4 + 40) = *(_DWORD *)(v35 + 436);
  *(_DWORD *)(a4 + 824) = (*(_DWORD *)(v35 + 444) & 0x80u) != 0;
  *(_DWORD *)(a4 + 828) = *(_DWORD *)(v35 + 296) > 1u;
  *(_DWORD *)(a4 + 44) = *(_DWORD *)(v35 + 3116);
  DXGADAPTER::GetDeviceDescriptor((DXGADAPTER *)v35, 0x100u, (unsigned __int16 *)(a4 + 48));
  RtlStringCbCopyNW(
    (unsigned __int16 *)(a4 + 304),
    v62,
    *(unsigned __int16 **)(*(_QWORD *)(v35 + 2040) + 8LL),
    **(unsigned __int16 **)(v35 + 2040));
  v63 = v80;
  if ( (v64 & *(_DWORD *)(v35 + 444)) == 0 )
  {
    v63 = 0LL;
  }
  *(_QWORD *)(a4 + 2044) = v63;
  DXGADAPTERSTOPRESETLOCKSHARED::~DXGADAPTERSTOPRESETLOCKSHARED((DXGADAPTERSTOPRESETLOCKSHARED *)v84);
LABEL_101:
  *(_WORD *)(a4 + 306) = 92;
  *(_WORD *)(a4 + 1118) = 92;
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v88);
  DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)&v73);
  *(_DWORD *)(a4 + 2052) &= 0xFFFFFFE7;
  if ( *(_DWORD *)a4 == -11 )
  {
    v73 = 0;
    v74 = 0;
    v65 = DxgkpAdapterCheckStereoMode(a1, (unsigned int)v4, &v74, &v73);
    if ( v65 < 0 )
    {
      WdLogSingleEntry1(3LL, v65);
      WdLogGlobalForLineNumber = 7879;
    }
    else
    {
      *(_DWORD *)(a4 + 2052) = (v74 != 0 ? 0x10 : 0) | *(_DWORD *)(a4 + 2052) & 0xFFFFFFE7 | (v73 != 0 ? 8 : 0);
    }
  }
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v81);
  if ( v83 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v71, &EventProfilerExit, v72, v81);
  }
  return 0LL;
}
