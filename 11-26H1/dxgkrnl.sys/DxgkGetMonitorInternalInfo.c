/*
 * XREFs of DxgkGetMonitorInternalInfo
 * Callers:
 *     <none>
 * Callees:
 *     ??0COREADAPTERACCESS@@QEAA@QEAVDXGADAPTER@@0@Z
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??1COREADAPTERACCESS@@QEAA@XZ
 *     ?_GetPreferredMonitorSourceMode@MonitorModes@DxgMonitor@@QEBAJPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?AcquireShared@COREADAPTERACCESS@@QEAAJPEBD@Z
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?MonitorGetAdvancedColorParams@@YAJPEAUHDXGMONITOR__@@PEAUDISPLAY_COLORIMETRY_FLAGS_INTERNAL_IN@@PEAUDISPLAY_COLORIMETRY_INTERNAL@@PEAUDISPLAY_COLORIMETRY_FLAGS_INTERNAL_OUT@@@Z
 *     ?MonitorGetCCDMonitorID@@YAJPEAUHDXGMONITOR__@@KPEAG@Z
 *     ?MonitorGetDisplayHdrSupportLevel@@YAJPEAUHDXGMONITOR__@@PEAW4_DISPLAYCONFIG_HDR_CERTIFICATIONS@@PEAW4_DISPLAYCONFIG_HDR_CERTIFICATIONS2@@@Z
 *     ?MonitorGetDisplayIDFromMonitor@@YAJPEAUHDXGMONITOR__@@IPEAIPEAE@Z
 *     ?MonitorGetDpiInfoFromDescriptor@@YAJPEAXIPEAUDISPLAY_PREFERRED_MODE_INFO@@PEAI2PEA_N3@Z
 *     ?MonitorGetLinkInfoFromMonitor@@YAJPEAUHDXGMONITOR__@@AEAU_DXGK_MONITORLINKINFO@@@Z
 *     ?MonitorGetMonitorHandle@@YAJPEAXIE0PEAPEAUHDXGMONITOR__@@@Z
 *     ?MonitorGetMonitorOrientationsFromMonitor@@YAJPEAUHDXGMONITOR__@@PEAK1@Z
 *     ?MonitorGetNativeFlags@@YAJPEAUHDXGMONITOR__@@PEAE11@Z
 *     ?MonitorGetPseudoSpecializedState@@YAJPEAUHDXGMONITOR__@@PEA_N11@Z
 *     ?MonitorIsMonitorAndLinkHDRCapable@@YAJPEAUHDXGMONITOR__@@PEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?MonitorIsMonitorEdidless@@YAJPEAUHDXGMONITOR__@@AEAE@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?PopProfilerEntry@DXGETWPROFILER_BASE@@QEAAXXZ
 *     ?ReferenceAdapterByLuid@DXGGLOBAL@@QEAAPEAVDXGADAPTER@@U_LUID@@PEA_K@Z
 *     ?ReleaseReference@DXGADAPTER@@QEAAX_K@Z
 *     __security_check_cookie
 *     DXGETWPROFILER_BASE_PushProfilerEntry
 *     DxgkConvertLegacyQDCAdapterAndIdToActual
 *     DxgkLogInternalTriageEvent
 *     McTemplateK0q_EtwWriteTransfer
 *     memset
 */

__int64 __fastcall DxgkGetMonitorInternalInfo(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4, __int64 a5)
{
  __int64 v6; // r14
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // r15
  __int64 v10; // rsi
  __int64 v11; // r14
  __int64 v12; // rcx
  __int64 v13; // r8
  DXGGLOBAL *Global; // rax
  ULONG LowPart; // edi
  struct DXGADAPTER *v17; // rax
  DXGADAPTER *v18; // rsi
  __int64 v19; // rbx
  __int64 HighPart; // rdi
  __int64 v21; // rcx
  __int64 v22; // r8
  bool v23; // zf
  __int64 v24; // rbx
  __int64 v25; // rdi
  int v26; // eax
  int MonitorHandle; // eax
  void *v28; // r8
  __int64 v29; // rsi
  __int64 v30; // r14
  struct HDXGMONITOR__ *v31; // r12
  int CCDMonitorID; // eax
  __int64 v33; // r15
  __int64 v34; // rdi
  int AdvancedColorParams; // eax
  __int64 v36; // r15
  __int64 v37; // rsi
  __int64 v38; // rdi
  __int64 v39; // r9
  __int64 v40; // r14
  int v41; // edx
  unsigned int v42; // ecx
  int v43; // edx
  int v44; // eax
  int v45; // edx
  int IsMonitorAndLinkHDRCapable; // eax
  __int64 v47; // r9
  int DisplayIDFromMonitor; // eax
  __int64 v49; // rdx
  unsigned int v50; // ecx
  UINT cy; // eax
  int PreferredMonitorSourceMode; // edi
  int v53; // eax
  int LinkInfoFromMonitor; // eax
  unsigned int v55; // ecx
  unsigned int *v56; // rdi
  _DWORD *v57; // rbx
  char v58; // cl
  unsigned int v59; // eax
  __int64 v60; // rcx
  __int64 v61; // r8
  bool v62; // [rsp+50h] [rbp-B0h] BYREF
  bool v63[3]; // [rsp+51h] [rbp-AFh] BYREF
  bool v64[4]; // [rsp+54h] [rbp-ACh] BYREF
  struct _LUID v65; // [rsp+58h] [rbp-A8h] BYREF
  unsigned int v66; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v67; // [rsp+64h] [rbp-9Ch] BYREF
  __int64 v68; // [rsp+68h] [rbp-98h] BYREF
  int v69; // [rsp+70h] [rbp-90h] BYREF
  __int64 v70; // [rsp+78h] [rbp-88h]
  char v71; // [rsp+80h] [rbp-80h]
  struct HDXGMONITOR__ *v72; // [rsp+88h] [rbp-78h] BYREF
  __int64 v73; // [rsp+90h] [rbp-70h]
  unsigned int *v74; // [rsp+98h] [rbp-68h]
  struct _DXGK_MONITORLINKINFO v75; // [rsp+A0h] [rbp-60h] BYREF
  _D3DKMDT_MONITOR_SOURCE_MODE v76; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v77; // [rsp+120h] [rbp+20h] BYREF
  int v78; // [rsp+128h] [rbp+28h]
  _BYTE v79[144]; // [rsp+130h] [rbp+30h] BYREF

  v6 = a2;
  v7 = a1;
  v74 = a4;
  v67 = a2;
  v68 = a1;
  v73 = a5;
  v69 = -1;
  v70 = 0LL;
  if ( (qword_1401684C0 & 2) != 0 )
  {
    v71 = 1;
    v69 = 2186;
    if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
    {
      McTemplateK0q_EtwWriteTransfer(a1, &EventProfilerEnter, a3, 2186);
    }
  }
  else
  {
    v71 = 0;
  }
  DXGETWPROFILER_BASE_PushProfilerEntry((__int64)&v69, 2186);
  v65 = 0LL;
  v66 = 0;
  v72 = 0LL;
  v8 = DxgkConvertLegacyQDCAdapterAndIdToActual((struct _LUID *)&v68, v6, &v65, &v66);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = v6;
    v11 = SHIDWORD(v68);
    WdLogSingleEntry4(2LL, SHIDWORD(v68), v7, v10, v8);
    WdLogGlobalForLineNumber = 8170;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get adapter LUID from LUID (0x%I64x%08I64x), target ID 0x%I64x (Status = 0x%I64x).",
      v11,
      v7,
      v10,
      v9,
      0LL);
LABEL_7:
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v69);
    if ( v71 )
    {
      if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
      {
        McTemplateK0q_EtwWriteTransfer(v12, &EventProfilerExit, v13, v69);
      }
    }
    return (unsigned int)v9;
  }
  Global = DXGGLOBAL::GetGlobal();
  LowPart = v65.LowPart;
  v17 = DXGGLOBAL::ReferenceAdapterByLuid(Global, v65, (unsigned __int64 *)&v75);
  *(_QWORD *)&v75.UsageHints.0 = v17;
  v18 = v17;
  if ( !v17 )
  {
    v19 = LowPart;
    HighPart = v65.HighPart;
    WdLogSingleEntry4(2LL, v65.HighPart, (unsigned int)v19, -1073741811LL, 0LL);
    WdLogGlobalForLineNumber = 8186;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to reference adapter by LUID (0x%I64x%08I64x) in DxgkGetMonitorInternalInfo function, returning 0x%I64x.",
      HighPart,
      v19,
      -1073741811LL,
      0LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v69);
    if ( v71 )
    {
      v23 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
      goto LABEL_17;
    }
    return 3221225485LL;
  }
  if ( !*((_QWORD *)v17 + 404) )
  {
    DXGADAPTER::ReleaseReference(v17);
    v24 = LowPart;
    v25 = v65.HighPart;
    WdLogSingleEntry4(2LL, v65.HighPart, (unsigned int)v24, -1073741811LL, 1LL);
    WdLogGlobalForLineNumber = 8196;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Caller specified adapter 0x%I64x%08I64x is not a display adapter, returning 0x%I64x",
      v25,
      v24,
      -1073741811LL,
      1LL,
      0LL);
    DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v69);
    if ( v71 )
    {
      v23 = (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) == 0;
LABEL_17:
      if ( !v23 )
      {
        McTemplateK0q_EtwWriteTransfer(v21, &EventProfilerExit, v22, v69);
      }
    }
    return 3221225485LL;
  }
  COREADAPTERACCESS::COREADAPTERACCESS((COREADAPTERACCESS *)v79, v17, 0LL);
  DXGADAPTER::ReleaseReference(v18);
  v26 = COREADAPTERACCESS::AcquireShared((COREADAPTERACCESS *)v79, 0LL);
  LODWORD(v9) = v26;
  if ( v26 < 0 )
  {
    WdLogSingleEntry3(3LL, v65.HighPart, LowPart, v26);
    WdLogGlobalForLineNumber = 8214;
LABEL_22:
    COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v79);
    goto LABEL_7;
  }
  MonitorHandle = MonitorGetMonitorHandle(v18, v66, 0LL, DxgkGetMonitorInternalInfo, &v72);
  v9 = MonitorHandle;
  if ( MonitorHandle < 0 )
  {
    v29 = v6;
    v30 = SHIDWORD(v68);
    WdLogSingleEntry5(2LL, SHIDWORD(v68), v7, v29, MonitorHandle, 0LL);
    WdLogGlobalForLineNumber = 8235;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get connected monitor from adapter 0x%I64x%08I64x target 0x%I64x (Status = 0x%I64x).",
      v30,
      v7,
      v29,
      v9,
      0LL);
    goto LABEL_22;
  }
  v31 = v72;
  if ( !v72 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8239;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"MonitorHandle != NULL", 8239LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( a3 )
  {
    CCDMonitorID = MonitorGetCCDMonitorID(v31, 260, (unsigned __int16 *)(a3 + 20));
    if ( CCDMonitorID < 0 )
    {
      v33 = SHIDWORD(v68);
      v34 = CCDMonitorID;
      WdLogSingleEntry4(2LL, SHIDWORD(v68), v7, v6, CCDMonitorID);
      WdLogGlobalForLineNumber = 8253;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get monitor CCD name from adapter 0x%I64x%08I64x target 0x%I64x (Status = 0x%I64x).",
        v33,
        v7,
        v6,
        v34,
        0LL);
    }
    *(_WORD *)v64 = 0;
    v65.LowPart = 0;
    LOWORD(v65.HighPart) = 0;
    BYTE2(v65.HighPart) = 0;
    memset(&v76, 0, 48);
    AdvancedColorParams = MonitorGetAdvancedColorParams(
                            v31,
                            (struct DISPLAY_COLORIMETRY_FLAGS_INTERNAL_IN *)v64,
                            (struct DISPLAY_COLORIMETRY_INTERNAL *)&v76,
                            (struct DISPLAY_COLORIMETRY_FLAGS_INTERNAL_OUT *)&v65);
    if ( AdvancedColorParams >= 0 )
    {
      v23 = LOBYTE(v65.LowPart) == 0;
      v41 = *(_DWORD *)(a3 + 588);
      *(_DWORD *)(a3 + 540) = v76.Id;
      *(_DWORD *)(a3 + 544) = *(&v76.Id + 1);
      *(_DWORD *)(a3 + 548) = v76.VideoSignalInfo.VideoStandard;
      *(D3DKMDT_2DREGION *)(a3 + 552) = v76.VideoSignalInfo.TotalSize;
      *(D3DKMDT_2DREGION *)(a3 + 560) = v76.VideoSignalInfo.ActiveSize;
      *(D3DDDI_RATIONAL *)(a3 + 568) = v76.VideoSignalInfo.VSyncFreq;
      *(D3DDDI_RATIONAL *)(a3 + 576) = v76.VideoSignalInfo.HSyncFreq;
      *(_DWORD *)v64 = 0;
      v42 = (BYTE1(v65.LowPart) != 0 ? 0x400 : 0) | !v23 | v41 & 0xFFFFFBFC | (LOBYTE(v65.HighPart) != 0 ? 2 : 0);
      v43 = v42 ^ ((unsigned __int16)v42 ^ (unsigned __int16)(BYTE1(v65.HighPart) << 9)) & 0x200;
      v44 = v43 ^ ((unsigned __int16)v43 ^ (unsigned __int16)(BYTE2(v65.HighPart) << 12)) & 0x1000;
      v45 = *(_DWORD *)(a3 + 584);
      *(_DWORD *)(a3 + 588) = v44;
      *(_DWORD *)(a3 + 584) = (BYTE2(v65.LowPart) != 0 ? 2 : 0) | v45 & 0xFFFFFFF9 | (HIBYTE(v65.LowPart) != 0 ? 4 : 0);
      IsMonitorAndLinkHDRCapable = MonitorIsMonitorAndLinkHDRCapable(v31, (union MONITOR_AND_LINK_HDR_CAPS *)v64, 0LL);
      if ( IsMonitorAndLinkHDRCapable >= 0 )
      {
        *(_DWORD *)(a3 + 588) = (2 * (v64[0] & 2)) & 0xBF | *(_DWORD *)(a3 + 588) & 0xFFFFFFBB | (16 * (v64[0] & 4));
LABEL_36:
        if ( (int)MonitorGetDisplayHdrSupportLevel(
                    v31,
                    (enum _DISPLAYCONFIG_HDR_CERTIFICATIONS *)(a3 + 936),
                    (enum _DISPLAYCONFIG_HDR_CERTIFICATIONS2 *)(a3 + 940)) < 0 )
        {
          *(_DWORD *)(a3 + 936) = 0;
          *(_DWORD *)(a3 + 940) = 0;
        }
        v62 = 0;
        v63[0] = 0;
        v64[0] = 0;
        if ( (int)MonitorGetNativeFlags(v31, (unsigned __int8 *)&v62, (unsigned __int8 *)v63, v64) >= 0 )
        {
          *(_DWORD *)(a3 + 588) = (v62 ? 8 : 0) | *(_DWORD *)(a3 + 588) & 0xFFFFFFF7;
        }
        v62 = 1;
        if ( (int)MonitorIsMonitorEdidless(v31, &v62) >= 0 )
        {
          *(_DWORD *)(a3 + 588) = (!v62 ? 0x10 : 0) | *(_DWORD *)(a3 + 588) & 0xFFFFFFEF;
        }
        LODWORD(v72) = 0;
        DisplayIDFromMonitor = MonitorGetDisplayIDFromMonitor(v31, 0, (unsigned int *)&v72, 0LL);
        v18 = *(DXGADAPTER **)&v75.UsageHints.0;
        v49 = v66;
        v50 = *(_DWORD *)(a3 + 588) & 0xFFFFFFDF;
        *(_DWORD *)(a3 + 924) = 0;
        v62 = 0;
        v64[0] = 0;
        *(_DWORD *)(a3 + 588) = (DisplayIDFromMonitor != -1071841279 ? 0x20 : 0) | v50;
        v77 = 0LL;
        v78 = 0;
        *(_DWORD *)(a3 + 928) = 0;
        if ( (int)MonitorGetDpiInfoFromDescriptor(
                    (__int64)v18,
                    v49,
                    (struct DISPLAY_PREFERRED_MODE_INFO *)&v77,
                    (unsigned int *)(a3 + 924),
                    (unsigned int *)(a3 + 928),
                    &v62,
                    v64) >= 0
          && v62 )
        {
          *(_DWORD *)(a3 + 916) = v77;
          cy = HIDWORD(v77);
        }
        else
        {
          memset(&v76, 0, sizeof(v76));
          if ( v31 )
          {
            MONITOR_MGR::AcquireMonitorShared(&v75, (__int64)v31);
            if ( *(_QWORD *)&v75.UsageHints.0 )
            {
              PreferredMonitorSourceMode = DxgMonitor::MonitorModes::_GetPreferredMonitorSourceMode(
                                             *(DxgMonitor::MonitorModes **)(*(_QWORD *)&v75.UsageHints.0 + 232LL),
                                             &v76);
            }
            else
            {
              PreferredMonitorSourceMode = -1073741275;
              WdLogSingleEntry1(2LL, -1073741275LL);
              WdLogGlobalForLineNumber = 3303;
            }
            CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)&v75);
          }
          else
          {
            PreferredMonitorSourceMode = -1073741811;
          }
          if ( PreferredMonitorSourceMode < 0 )
          {
            *(_QWORD *)(a3 + 916) = 0LL;
LABEL_55:
            v64[0] = 0;
            v62 = 0;
            v63[0] = 0;
            MonitorGetPseudoSpecializedState(v31, &v62, v63, v64);
            if ( !v62 || (v53 = 128, !v63[0]) )
            {
              v53 = 0;
            }
            *(_DWORD *)(a3 + 588) = (v53 | *(_DWORD *)(a3 + 588) & 0xFFFFFF7F) ^ ((unsigned __int16)(v53 | *(_WORD *)(a3 + 588) & 0xFF7F) ^ (v64[0] << 8)) & 0x100;
            *(_QWORD *)&v75.UsageHints.0 = 0LL;
            v75.DitheringSupport.Value = 0;
            LinkInfoFromMonitor = MonitorGetLinkInfoFromMonitor(v31, &v75);
            v55 = *(_DWORD *)(a3 + 588) & 0xFFFFF7FF;
            if ( LinkInfoFromMonitor >= 0 )
            {
              *(_DWORD *)(a3 + 588) = *(_WORD *)&v75.Capabilities.0 & 0x800 | v55;
            }
            else
            {
              *(_DWORD *)(a3 + 588) = v55;
              WdLogSingleEntry4(3LL, SHIDWORD(v68), v7, v67, LinkInfoFromMonitor);
              WdLogGlobalForLineNumber = 8387;
            }
            v56 = v74;
            goto LABEL_61;
          }
          *(_DWORD *)(a3 + 916) = v76.VideoSignalInfo.ActiveSize.cx;
          cy = v76.VideoSignalInfo.ActiveSize.cy;
        }
        *(_DWORD *)(a3 + 920) = cy;
        goto LABEL_55;
      }
      v36 = SHIDWORD(v68);
      v37 = (unsigned int)v6;
      v38 = IsMonitorAndLinkHDRCapable;
      v47 = (unsigned int)v6;
      v40 = v7;
      WdLogSingleEntry4(2LL, SHIDWORD(v68), v7, v47, IsMonitorAndLinkHDRCapable);
      WdLogGlobalForLineNumber = 8305;
    }
    else
    {
      v36 = SHIDWORD(v68);
      v37 = (unsigned int)v6;
      v38 = AdvancedColorParams;
      v39 = (unsigned int)v6;
      v40 = v7;
      WdLogSingleEntry4(2LL, SHIDWORD(v68), v7, v39, AdvancedColorParams);
      WdLogGlobalForLineNumber = 8272;
    }
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get monitor HDR caps for adapter 0x%I64x%08I64x target 0x%I64x (Status = 0x%I64x).",
      v36,
      v40,
      v37,
      v38,
      0LL);
    goto LABEL_36;
  }
  v56 = v74;
  if ( v74 )
  {
LABEL_61:
    v57 = (_DWORD *)v73;
    goto LABEL_62;
  }
  v57 = (_DWORD *)v73;
  if ( v73 )
  {
LABEL_62:
    v67 = 0;
    v66 = 0;
    MonitorGetMonitorOrientationsFromMonitor(v31, &v67, &v66);
    v58 = v67;
    v59 = v66;
    if ( v56 && v57 )
    {
      *v56 = v67;
      *v57 = v59;
    }
    if ( a3 )
    {
      *(_DWORD *)(a3 + 932) = (((_BYTE)v59 - v58) & 3) + 1;
    }
  }
  if ( (int)MonitorReleaseMonitorHandle(v18, v31, v28) < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 8424;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(Status2)", 8424LL, 0LL, 0LL, 0LL, 0LL);
  }
  COREADAPTERACCESS::~COREADAPTERACCESS((COREADAPTERACCESS *)v79);
  DXGETWPROFILER_BASE::PopProfilerEntry((DXGETWPROFILER_BASE *)&v69);
  if ( v71 && (Microsoft_Windows_DxgKrnlEnableBits & 0x10000) != 0 )
  {
    McTemplateK0q_EtwWriteTransfer(v60, &EventProfilerExit, v61, v69);
  }
  return 0LL;
}
