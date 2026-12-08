/*
 * XREFs of ?UpdateGdiInfoForVidPnSource@@YAJPEBU_DXGDMM_INTERFACE@@QEAXIHIPEAU_GDIINFO@@PEAU_DPI_INFORMATION@@@Z
 * Callers:
 *     DxgkUpdateGdiInfo
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAXI_N@Z
 *     ?AdjustDesktopScaleFactorForOverride@DpiInternal@@YAKKUtagSIZE@@PEBU_DPI_SCALE_FACTOR_COLLECTION@@HH@Z
 *     ?AvgXY@DpiInternal@@YAJUtagSIZE@@@Z
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION_PART@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?D3DKMDT_VPPR_GET_OFFSET_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?DmmGetPreferredMonitorSourceModeOnTarget@@YAJPEAXIPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?FillDpiInfo@@YAXAEBUtagSIZE@@0PEBU_DPI_SCALE_FACTOR_COLLECTION@@IIIHPEAU_DPI_INFORMATION@@@Z
 *     ?FillOverridesAndAdjustedScaleFactor@DpiInternal@@YAXIHPEBU_DPI_SCALE_FACTOR_COLLECTION@@PEAU_DPI_INFORMATION@@H@Z
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetCurrentContentResolution@@YAJQEAXIPEAPEBUtagRECT@@PEAU1@PEAK@Z
 *     ?GetCurrentSourceResolution@DpiInternal@@YAJQEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAU_D3DKMDT_2DREGION@@@Z
 *     ?GetCurrentTargetResolution@DpiInternal@@YAJQEAUD3DKMDT_HVIDPN__@@PEBU_DXGDMM_VIDPN_INTERFACE@@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@PEAU_D3DKMDT_2DREGION@@PEAE@Z
 *     ?GetPhysicalDisplaySizeOverride@@YAJPEAUtagSIZE@@@Z
 *     ?GetPreferredScaleFactorForMonitor@DpiInternal@@YA_NQEAXIHPEAI@Z
 *     ?HeuristicallyDetermineViewingDistance@@YAIAEBUtagSIZE@@H0@Z
 *     ?HeuristicallyPickScaleFactorsForInternalEdidlessBdd@DpiInternal@@YAXUtagSIZE@@IPEBU_DPI_SCALE_FACTOR_COLLECTION@@PEAU_DPI_INFORMATION@@@Z
 *     ?IsInternalVideoOutput@@YAEW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@@Z
 *     ?IsRemoteConnection@DXGPROCESS@@QEBAEXZ
 *     ?LogScaleFactor@@YAXU_LUID@@IIPEAU_DPI_INFORMATION@@@Z
 *     ?MonitorGetDpiInfoFromDescriptor@@YAJPEAXIPEAUDISPLAY_PREFERRED_MODE_INFO@@PEAI2PEA_N3@Z
 *     ?OemSpecifiedViewDist@@YAIQEAX@Z
 *     ?Own@?$AutoRelease@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@P6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU1@@ZPEAU2@@DXGDMM@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@Q6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@0@Z1@Z
 *     ?QueryWin32DpiValues@@YAJPEAIPEAU_DPI_SCALE_FACTOR_COLLECTION@@@Z
 *     ?RtlStringCchCopyUnicodeString@@YAJPEAG_KPEBU_UNICODE_STRING@@@Z
 *     ?ScaleOverrideTestHook@@YAXQEBGPEAK@Z
 *     ?TraceLogDpiInfo@@YAXPEAU_DPI_INFORMATION@@PEBGAEBU_LUID@@II@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     DpiReadPnpRegistryValue
 *     DxgkLogInternalTriageEvent
 *     Feature_IddRemoteScaleFactorFix__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall UpdateGdiInfoForVidPnSource(
        const struct _DXGDMM_INTERFACE *a1,
        _QWORD *a2,
        unsigned int a3,
        int a4,
        unsigned int a5,
        struct _GDIINFO *a6,
        struct _DPI_INFORMATION *a7)
{
  __int64 v9; // r12
  DXGPROCESS *Current; // rax
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  int v15; // ebx
  int v16; // edi
  char v17; // al
  __int64 (__fastcall *v18)(_QWORD *, UCHAR *, UCHAR *); // rax
  int v19; // eax
  __int64 v20; // rdi
  __int64 v22; // r15
  int v23; // eax
  int v24; // eax
  __int64 v25; // rsi
  __int64 v26; // rdx
  int CurrentContentResolution; // ebx
  __int64 v28; // rdx
  _DWORD *v29; // rdi
  int Win32DpiValues; // eax
  __int64 v31; // rbx
  int v32; // ebx
  __int64 v33; // r8
  int v34; // ecx
  int v35; // eax
  int v36; // edi
  D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT v37; // edi
  __int128 v38; // xmm8
  __m128i v39; // xmm7
  unsigned __int64 v40; // r15
  int v41; // eax
  __int64 (__fastcall *v42)(_QWORD, _QWORD, _QWORD, struct _D3DKMDT_VIDPN_PRESENT_PATH *); // rax
  int v43; // eax
  __int64 v44; // rdx
  int v45; // eax
  int v46; // r12d
  int VideoOutputTechnology; // eax
  __int64 v48; // rbx
  bool v49; // bl
  unsigned int v50; // r15d
  int DpiInfoFromDescriptor; // eax
  __int64 v52; // rbx
  UINT ScalingSupport; // esi
  unsigned __int32 Rotation; // r13d
  UINT left; // edi
  UINT top; // ebx
  int PreferredMonitorSourceModeOnTarget; // eax
  UINT cx; // ecx
  D3DDDI_VIDEO_PRESENT_TARGET_ID VidPnTargetId; // r8d
  __int64 v60; // rbx
  DpiInternal *v61; // rdi
  D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE Scaling; // eax
  int PhysicalDisplaySizeOverride; // eax
  __int64 v64; // rcx
  D3DDDI_VIDEO_PRESENT_TARGET_ID v65; // ebx
  char v66; // cl
  int v67; // r8d
  __int64 v68; // r9
  int v69; // edi
  int v70; // r12d
  unsigned int v71; // r15d
  int v72; // ecx
  int v73; // edx
  unsigned __int32 FirstChannel; // ecx
  UINT SecondChannel; // r8d
  D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE ImportanceOrdinal; // r9d
  UINT cy; // r10d
  unsigned int v78; // r8d
  struct tagSIZE v79; // rdx
  unsigned __int32 v80; // r8d
  unsigned __int32 v81; // ecx
  UINT v82; // eax
  char v83; // cl
  char v84; // r15
  D3DDDI_VIDEO_PRESENT_TARGET_ID RotationSupport; // r12d
  D3DDDI_VIDEO_PRESENT_SOURCE_ID FourthChannel; // eax
  int v87; // ecx
  unsigned int v88; // esi
  bool v89; // bl
  int v90; // ecx
  unsigned int v91; // eax
  unsigned __int8 PreferredScaleFactorForMonitor; // al
  struct tagSIZE v93; // rdx
  struct tagSIZE v94; // rdx
  int v95; // eax
  int v96; // r8d
  __m128i v97; // xmm6
  __int64 v98; // rbx
  __int64 v99; // rdx
  __int64 v100; // rcx
  __int64 v101; // r8
  __int64 v102; // rax
  int v103; // ebx
  unsigned int *v104; // r8
  bool v105; // zf
  int v106; // ecx
  int v107; // edx
  int v108; // eax
  __int64 v109; // rdx
  int v110; // eax
  __int64 v111; // rcx
  const struct _DPI_SCALE_FACTOR_COLLECTION *v112; // r9
  int v113; // eax
  _OWORD *v114; // rax
  __int128 v115; // xmm1
  __int128 v116; // xmm0
  struct _D3DKMDT_2DREGION *v117; // [rsp+28h] [rbp-E0h]
  struct _D3DKMDT_2DREGION *v118; // [rsp+28h] [rbp-E0h]
  bool v119; // [rsp+58h] [rbp-B0h]
  bool v120; // [rsp+59h] [rbp-AFh] BYREF
  struct _D3DKMDT_2DREGION v121; // [rsp+5Ch] [rbp-ACh] BYREF
  char v122; // [rsp+64h] [rbp-A4h]
  struct _D3DKMDT_VIDPN_PRESENT_PATH v123; // [rsp+68h] [rbp-A0h] BYREF
  __int128 v124; // [rsp+1D0h] [rbp+C8h]
  _QWORD v125[3]; // [rsp+1E0h] [rbp+D8h] BYREF
  struct _D3DKMDT_MONITOR_SOURCE_MODE v126; // [rsp+1F8h] [rbp+F0h] BYREF
  struct tagRECT v127; // [rsp+258h] [rbp+150h] BYREF
  _OWORD v128[6]; // [rsp+268h] [rbp+160h] BYREF
  unsigned __int16 v129[128]; // [rsp+2C8h] [rbp+1C0h] BYREF

  *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[140] = a6;
  v9 = a3;
  *(_QWORD *)&v123.GammaRamp.Type = a7;
  *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[56] = a4;
  *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[124] = a3;
  Current = DXGPROCESS::GetCurrent((__int64)a1, (__int64)a2);
  if ( Current && DXGPROCESS::IsRemoteConnection(Current) )
  {
    LOBYTE(v12) = 1;
    *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[64] = 1;
  }
  else
  {
    LOBYTE(v12) = 0;
    *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[64] = 0;
  }
  v15 = *((_DWORD *)a2 + 1236) | *((_DWORD *)a2 + 1235);
  v16 = *((_DWORD *)a2 + 1237);
  v17 = *(_QWORD *)((char *)a2 + 4940) != 0LL;
  BYTE1(v121.cy) = v12;
  if ( (_BYTE)v12 != v17 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1645;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"IsRemote == IsAdapterSessionized",
      1645LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  if ( v15 && v16 != (unsigned int)PsGetCurrentProcessSessionId(v12, v11, v13, v14) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1646;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"!IsAdapterSessionized || (TargetSession == PsGetCurrentProcessSessionId())",
      1646LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v18 = (__int64 (__fastcall *)(_QWORD *, UCHAR *, UCHAR *))*((_QWORD *)a1 + 6);
  *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[76] = 0LL;
  memset(&v123.CopyProtection.OEMCopyProtection[20], 0, 28);
  v123.CopyProtection.OEMCopyProtection[12] = 0;
  *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[4] = 0LL;
  v19 = v18(a2, &v123.CopyProtection.OEMCopyProtection[4], &v123.CopyProtection.OEMCopyProtection[76]);
  v20 = v19;
  if ( v19 < 0 )
  {
    WdLogSingleEntry2(2LL, (__int64)a2, v19);
    WdLogGlobalForLineNumber = 1660;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed call to create copy of the last VidPN committed by the client for adapter 0x%I64x (status = 0x%I64x)",
      (__int64)a2,
      v20,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v20;
  }
  DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
    (struct _D3DKMT_DISPLAYMODE *)&v123.CopyProtection.OEMCopyProtection[12],
    *(__int64 *)&v123.CopyProtection.OEMCopyProtection[4],
    *((_QWORD *)a1 + 8),
    (__int64)a2);
  v22 = *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[20];
  *(_QWORD *)&v123.CopyProtection.APSTriggerBits = 0LL;
  *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[68] = 0LL;
  v23 = (**(__int64 (__fastcall ***)(_QWORD, UINT *, UCHAR *))&v123.CopyProtection.OEMCopyProtection[76])(
          *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[20],
          &v123.CopyProtection.APSTriggerBits,
          &v123.CopyProtection.OEMCopyProtection[68]);
  v20 = v23;
  if ( v23 < 0 )
  {
    WdLogSingleEntry2(2LL, v22, v23);
    WdLogGlobalForLineNumber = 1678;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to acquire topology for VidPN 0x%I64x (status = 0x%I64x)",
      v22,
      v20,
      0LL,
      0LL,
      0LL);
    if ( v123.CopyProtection.OEMCopyProtection[12] )
    {
      (*(void (__fastcall **)(_QWORD, __int64))&v123.CopyProtection.OEMCopyProtection[28])(
        *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[36],
        v22);
    }
    return (unsigned int)v20;
  }
  *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[132] = 0LL;
  v24 = (**(__int64 (__fastcall ***)(_QWORD, _QWORD, UCHAR *))&v123.CopyProtection.OEMCopyProtection[68])(
          *(_QWORD *)&v123.CopyProtection.APSTriggerBits,
          (unsigned int)v9,
          &v123.CopyProtection.OEMCopyProtection[132]);
  v25 = v24;
  if ( v24 < 0 )
  {
    WdLogSingleEntry3(2LL, v9, *(__int64 *)&v123.CopyProtection.APSTriggerBits, v24);
    WdLogGlobalForLineNumber = 1689;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to determine number of paths originating from source 0x%I64x in topology 0x%I64x (status = 0x%I64x)",
      v9,
      *(__int64 *)&v123.CopyProtection.APSTriggerBits,
      v25,
      0LL,
      0LL);
    if ( v123.CopyProtection.OEMCopyProtection[12] )
    {
      v26 = v22;
      goto LABEL_19;
    }
    return (unsigned int)v25;
  }
  *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[4] = 0LL;
  v123.VidPnTargetColorBasis = D3DKMDT_CB_UNINITIALIZED;
  v127 = 0LL;
  CurrentContentResolution = GetCurrentContentResolution(
                               (DXGADAPTER *)a2,
                               v9,
                               (const struct tagRECT **)&v123.CopyProtection.OEMCopyProtection[4],
                               &v127,
                               (unsigned int *)&v123.VidPnTargetColorBasis);
  if ( CurrentContentResolution < 0 )
  {
    if ( v123.CopyProtection.OEMCopyProtection[12] )
    {
      v28 = v22;
LABEL_24:
      (*(void (__fastcall **)(_QWORD, __int64))&v123.CopyProtection.OEMCopyProtection[28])(
        *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[36],
        v28);
    }
    return (unsigned int)CurrentContentResolution;
  }
  v29 = *(_DWORD **)&v123.CopyProtection.OEMCopyProtection[4];
  if ( !*(_QWORD *)&v123.CopyProtection.OEMCopyProtection[4] )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1703;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"pContentRect != NULL", 1703LL, 0LL, 0LL, 0LL, 0LL);
  }
  if ( v29[2] - *v29 <= 0 || v29[3] - v29[1] <= 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1706;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(pContentRect->right - pContentRect->left > 0) && (pContentRect->bottom - pContentRect->top > 0)",
      1706LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v123.VisibleFromActiveTLOffset.cx = 0;
  *(_OWORD *)&v123.GammaRamp.DataSize = 0LL;
  v124 = 0LL;
  Win32DpiValues = QueryWin32DpiValues(
                     (unsigned int *)&v123.VisibleFromActiveTLOffset,
                     (struct _DPI_SCALE_FACTOR_COLLECTION *)&v123.GammaRamp.DataSize);
  v31 = Win32DpiValues;
  if ( Win32DpiValues < 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1712;
    DxgkLogInternalTriageEvent(0LL, 262146LL, 0xFFFFFFFFLL, L"NT_SUCCESS(ntStatus)", 1712LL, 0LL, 0LL, 0LL, 0LL);
    WdLogSingleEntry1(2LL, v31);
    WdLogGlobalForLineNumber = 1715;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Could not retrieve Win8StyleOverride and/or ScaleFactorCollection from Win32. (0x%I64x)",
      v31,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v32 = 0;
  *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[52] = 0;
  memset(&v123.CopyProtection.OEMCopyProtection[164], 0, 0x5CuLL);
  v33 = 1LL;
  if ( *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[132] > 1uLL
    || (v34 = 0, v123.VidPnTargetColorBasis > (unsigned int)D3DKMDT_CB_INTENSITY) )
  {
    v34 = 1;
  }
  if ( *v29 || v29[1] )
  {
    v35 = 0;
    v36 = 0;
  }
  else
  {
    v35 = 1;
    v36 = 32;
  }
  v37 = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)(v34 | v36);
  v123.CopyProtection.CopyProtectionSupport = v37;
  if ( v35 )
  {
    dword_14016AB44 = *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[56];
  }
  v38 = *(_OWORD *)&v123.CopyProtection.OEMCopyProtection[228];
  v39 = *(__m128i *)&v123.CopyProtection.OEMCopyProtection[180];
  if ( !*(_QWORD *)&v123.CopyProtection.OEMCopyProtection[132] )
  {
    v97 = *(__m128i *)&v123.CopyProtection.OEMCopyProtection[244];
LABEL_187:
    v106 = _mm_cvtsi128_si32(_mm_srli_si128(v39, 8));
    if ( v106 )
    {
      v107 = _mm_cvtsi128_si32(_mm_srli_si128(v39, 12));
      if ( v107 )
      {
        if ( (*(_BYTE *)&v37 & 0x80) != 0 )
        {
          v108 = 1000 * v107;
          v109 = *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[140];
          *(_DWORD *)(*(_QWORD *)&v123.CopyProtection.OEMCopyProtection[140] + 8LL) = v108;
          *(_DWORD *)(v109 + 12) = 1000 * v106;
        }
        else
        {
          v110 = 1000 * v106;
          v111 = *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[140];
          *(_DWORD *)(*(_QWORD *)&v123.CopyProtection.OEMCopyProtection[140] + 8LL) = v110;
          *(_DWORD *)(v111 + 12) = 1000 * v107;
        }
      }
    }
    if ( (*(_BYTE *)&v37 & 2) == 0
      || (v112 = (const struct _DPI_SCALE_FACTOR_COLLECTION *)(unsigned int)_mm_cvtsi128_si32(_mm_srli_si128(v97, 4)),
          (_DWORD)v112 == 1234568) )
    {
      v113 = *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[172];
    }
    else
    {
      LODWORD(v117) = 0;
      v113 = DpiInternal::AdjustDesktopScaleFactorForOverride(
               (DpiInternal *)0x64,
               *(__int64 *)&v123.CopyProtection.OEMCopyProtection[196],
               (struct tagSIZE)&v123.GammaRamp.DataSize,
               v112,
               (struct _DPI_SCALE_FACTOR_COLLECTION *)v117);
      *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[172] = v113;
      v33 = 1LL;
    }
    if ( v32 )
    {
      *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[248] = 1234567;
      v113 = v32;
      v97 = *(__m128i *)&v123.CopyProtection.OEMCopyProtection[244];
      *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[172] = v32;
    }
    if ( !v113 )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2204;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"DpiInfo.DesktopScaleFactor != DESKTOP_SCALE_INVALID",
        2204LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    v114 = *(_OWORD **)&v123.GammaRamp.Type;
    v115 = *(_OWORD *)&v123.CopyProtection.OEMCopyProtection[212];
    *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[164] = 100;
    *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[168] = 100;
    **(_OWORD **)&v123.GammaRamp.Type = *(_OWORD *)&v123.CopyProtection.OEMCopyProtection[164];
    v116 = *(_OWORD *)&v123.CopyProtection.OEMCopyProtection[196];
    v114[1] = v39;
    v114[2] = v116;
    v114[3] = v115;
    v114[4] = v38;
    v114[5] = v97;
    if ( v123.CopyProtection.OEMCopyProtection[12] )
    {
      (*(void (__fastcall **)(_QWORD, __int64, __int64))&v123.CopyProtection.OEMCopyProtection[28])(
        *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[36],
        v22,
        v33);
    }
    return 0LL;
  }
  v40 = 0LL;
  v123.VidPnTargetColorCoeffDynamicRanges.FirstChannel = v127.right - v127.left;
  v123.VidPnTargetColorCoeffDynamicRanges.SecondChannel = v127.bottom - v127.top;
  *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[156] = 0LL;
  while ( 1 )
  {
    v121.cx = -1;
    v41 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, unsigned __int64, struct _D3DKMDT_2DREGION *))(*(_QWORD *)&v123.CopyProtection.OEMCopyProtection[68]
                                                                                                  + 8LL))(
            *(_QWORD *)&v123.CopyProtection.APSTriggerBits,
            (unsigned int)v9,
            v40,
            &v121);
    v25 = v41;
    if ( v41 < 0 )
    {
      break;
    }
    *(_QWORD *)&v123.VidPnSourceId = 0LL;
    v42 = *(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, struct _D3DKMDT_VIDPN_PRESENT_PATH *))(*(_QWORD *)&v123.CopyProtection.OEMCopyProtection[68]
                                                                                                 + 24LL);
    memset(&v123.CopyProtection.OEMCopyProtection[92], 0, 28);
    v123.CopyProtection.OEMCopyProtection[84] = 0;
    v43 = v42(*(_QWORD *)&v123.CopyProtection.APSTriggerBits, (unsigned int)v9, v121.cx, &v123);
    v25 = v43;
    if ( v43 < 0 )
    {
      WdLogSingleEntry3(2LL, (unsigned int)v9, v121.cx, v43);
      WdLogGlobalForLineNumber = 1771;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire info of path (0x%I64x, 0x%I64x) (status = 0x%I64x)",
        (unsigned int)v9,
        v121.cx,
        v25,
        0LL,
        0LL);
      v105 = v123.CopyProtection.OEMCopyProtection[12] == 0;
      goto LABEL_184;
    }
    v44 = *(_QWORD *)&v123.VidPnSourceId;
    if ( !*(_QWORD *)&v123.VidPnSourceId )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 1776;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"pVidPnPresentPathInfo != NULL",
        1776LL,
        0LL,
        0LL,
        0LL,
        0LL);
      v44 = *(_QWORD *)&v123.VidPnSourceId;
    }
    DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
      (struct _D3DKMT_DISPLAYMODE *)&v123.CopyProtection.OEMCopyProtection[84],
      v44,
      *(_QWORD *)(*(_QWORD *)&v123.CopyProtection.OEMCopyProtection[68] + 32LL),
      *(__int64 *)&v123.CopyProtection.APSTriggerBits);
    v45 = D3DKMDT_VPPR_GET_OFFSET_ROTATION(*(_DWORD *)(*(_QWORD *)&v123.CopyProtection.OEMCopyProtection[92] + 20LL));
    v123.ContentTransformation.RotationSupport = (D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT)-2;
    v46 = v45;
    VideoOutputTechnology = DmmGetVideoOutputTechnology(
                              a2,
                              v121.cx,
                              (enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *)&v123.ContentTransformation.RotationSupport,
                              0LL);
    if ( VideoOutputTechnology >= 0 )
    {
      v49 = IsInternalVideoOutput(*(_DWORD *)&v123.ContentTransformation.RotationSupport);
      v119 = v49;
    }
    else
    {
      v119 = 0;
      v48 = VideoOutputTechnology;
      WdLogSingleEntry3(2LL, (__int64)a2, v121.cx, VideoOutputTechnology);
      WdLogGlobalForLineNumber = 1793;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get video output technology from adapter 0x%I64x, target 0x%I64x (status = 0x%I64x)",
        (__int64)a2,
        v121.cx,
        v48,
        0LL,
        0LL);
      v49 = 0;
    }
    *(_QWORD *)&v127.left = 0LL;
    v127.right = 0;
    v50 = *(_DWORD *)&v37 & 0xFFFFFFFB | (*(_BYTE *)&v37 | (unsigned __int8)(4 * v49)) & 4;
    *(_QWORD *)&v123.ContentTransformation.ScalingSupport = 0LL;
    v120 = 0;
    v122 = 0;
    HIBYTE(v121.cy) = 0;
    *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[60] = 0;
    v123.VisibleFromActiveBROffset.cy = 0;
    DpiInfoFromDescriptor = MonitorGetDpiInfoFromDescriptor(
                              (__int64)a2,
                              v121.cx,
                              (struct DISPLAY_PREFERRED_MODE_INFO *)&v127,
                              (unsigned int *)&v123.CopyProtection.OEMCopyProtection[60],
                              &v123.VisibleFromActiveBROffset.cy,
                              &v120,
                              (bool *)&v121.cy + 3);
    if ( DpiInfoFromDescriptor < 0 )
    {
      v50 |= 8u;
      Rotation = v123.ContentTransformation.Rotation;
      ScalingSupport = (UINT)v123.ContentTransformation.ScalingSupport;
      *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[196] = *(_DWORD *)(*(_QWORD *)&v123.CopyProtection.OEMCopyProtection[140]
                                                                         + 16LL);
      *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[200] = *(_DWORD *)(*(_QWORD *)&v123.CopyProtection.OEMCopyProtection[140]
                                                                         + 20LL);
LABEL_66:
      v120 = 0;
      v123.VidPnTargetColorCoeffDynamicRanges.ThirdChannel = 0;
      if ( ScalingSupport )
      {
        goto LABEL_68;
      }
      goto LABEL_67;
    }
    if ( v120 && v127.left && v127.top )
    {
      v122 = 1;
    }
    else
    {
      v52 = DpiInfoFromDescriptor;
      WdLogSingleEntry3(2LL, (__int64)a2, v121.cx, DpiInfoFromDescriptor);
      WdLogGlobalForLineNumber = 1833;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get preferred mode from monitor EDID or DisplayID on adapter 0x%I64x, target 0x%I64x (status = 0x%I64x)",
        (__int64)a2,
        v121.cx,
        v52,
        0LL,
        0LL);
      v49 = v119;
    }
    ScalingSupport = *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[60];
    Rotation = v123.VisibleFromActiveBROffset.cy;
    v123.ContentTransformation.ScalingSupport = *(D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT *)&v123.CopyProtection.OEMCopyProtection[60];
    v123.ContentTransformation.Rotation = v123.VisibleFromActiveBROffset.cy;
    if ( ((v46 - 2) & 0xFFFFFFFD) == 0 )
    {
      Rotation = *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[60];
      v123.ContentTransformation.Rotation = *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[60];
      ScalingSupport = v123.VisibleFromActiveBROffset.cy;
      v123.ContentTransformation.ScalingSupport = (D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT)v123.VisibleFromActiveBROffset.cy;
    }
    if ( ScalingSupport && Rotation )
    {
      if ( (int)(ScalingSupport * Rotation) > 16000 || v49 )
      {
        goto LABEL_66;
      }
      v50 |= 0x40u;
      v123.VidPnTargetColorCoeffDynamicRanges.ThirdChannel = 1;
      Rotation = 0;
      *(_QWORD *)&v123.ContentTransformation.ScalingSupport = 0LL;
      ScalingSupport = 0;
    }
    else
    {
      Rotation = 0;
      *(_QWORD *)&v123.ContentTransformation.ScalingSupport = 0LL;
      ScalingSupport = 0;
      v123.VidPnTargetColorCoeffDynamicRanges.ThirdChannel = 0;
    }
LABEL_67:
    v120 = (*((_DWORD *)a2 + 111) & 0x20) != 0;
LABEL_68:
    left = v127.left;
    top = v127.top;
    v123.VidPnTargetColorCoeffDynamicRanges.FourthChannel = v127.left;
    v123.VisibleFromActiveBROffset.cx = v127.top;
    *(_QWORD *)&v123.VidPnSourceId = 0LL;
    memset(&v126, 0, sizeof(v126));
    PreferredMonitorSourceModeOnTarget = DmmGetPreferredMonitorSourceModeOnTarget((DXGADAPTER *)a2, v121.cx, &v126);
    if ( PreferredMonitorSourceModeOnTarget < 0 )
    {
      v60 = PreferredMonitorSourceModeOnTarget;
      LOBYTE(v121.cy) = 0;
      WdLogSingleEntry3(2LL, (__int64)a2, v121.cx, PreferredMonitorSourceModeOnTarget);
      WdLogGlobalForLineNumber = 1889;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to get preferred monitor source mode from adapter 0x%I64x, target 0x%I64x (status = 0x%I64x)",
        (__int64)a2,
        v121.cx,
        v60,
        0LL,
        0LL);
      cx = 0;
      VidPnTargetId = v123.VidPnTargetId;
      top = v123.VisibleFromActiveBROffset.cx;
      v123.Content = v123.VidPnSourceId;
    }
    else
    {
      cx = v126.VideoSignalInfo.ActiveSize.cx;
      VidPnTargetId = v126.VideoSignalInfo.ActiveSize.cy;
      v123.Content = v126.VideoSignalInfo.ActiveSize.cx;
      LOBYTE(v121.cy) = 1;
    }
    v123.ContentTransformation.RotationSupport = (D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT)VidPnTargetId;
    if ( ((v46 - 2) & 0xFFFFFFFD) == 0
      && (v123.VidPnTargetColorCoeffDynamicRanges.FourthChannel = top, v123.VisibleFromActiveBROffset.cx = left,
                                                                       v46 == 2)
      || v46 == 4 )
    {
      v123.Content = VidPnTargetId;
      v123.ContentTransformation.RotationSupport = (D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT)cx;
    }
    v61 = *(DpiInternal **)&v123.CopyProtection.OEMCopyProtection[20];
    *(_QWORD *)&v123.VidPnSourceId = 0LL;
    CurrentContentResolution = DpiInternal::GetCurrentSourceResolution(
                                 *(DpiInternal **)&v123.CopyProtection.OEMCopyProtection[20],
                                 *(struct D3DKMDT_HVIDPN__ *const *)&v123.CopyProtection.OEMCopyProtection[76],
                                 *(const struct _DXGDMM_VIDPN_INTERFACE **)&v123.CopyProtection.OEMCopyProtection[92],
                                 &v123);
    if ( CurrentContentResolution < 0
      || (*(_QWORD *)&v123.ImportanceOrdinal = 0LL,
          BYTE2(v121.cy) = 0,
          CurrentContentResolution = DpiInternal::GetCurrentTargetResolution(
                                       v61,
                                       *(struct D3DKMDT_HVIDPN__ *const *)&v123.CopyProtection.OEMCopyProtection[76],
                                       *(const struct _DXGDMM_VIDPN_INTERFACE **)&v123.CopyProtection.OEMCopyProtection[92],
                                       (const struct _D3DKMDT_VIDPN_PRESENT_PATH *)&v123.ImportanceOrdinal,
                                       (struct _D3DKMDT_2DREGION *)((char *)&v121.cy + 2)),
          CurrentContentResolution < 0) )
    {
      if ( v123.CopyProtection.OEMCopyProtection[84] )
      {
        (*(void (__fastcall **)(_QWORD, _QWORD))&v123.CopyProtection.OEMCopyProtection[100])(
          *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[108],
          *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[92]);
      }
      if ( v123.CopyProtection.OEMCopyProtection[12] )
      {
        v28 = (__int64)v61;
        goto LABEL_24;
      }
      return (unsigned int)CurrentContentResolution;
    }
    Scaling = v123.ContentTransformation.Scaling;
    if ( ((v46 - 2) & 0xFFFFFFFD) != 0 )
    {
      v123.VisibleFromActiveTLOffset.cy = v123.ContentTransformation.Scaling;
      Scaling = v123.ImportanceOrdinal;
    }
    else
    {
      v123.VisibleFromActiveTLOffset.cy = v123.ImportanceOrdinal;
    }
    v105 = *((_DWORD *)a2 + 110) == 4;
    v123.ImportanceOrdinal = Scaling;
    if ( v105 )
    {
      *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[148] = 0LL;
      PhysicalDisplaySizeOverride = GetPhysicalDisplaySizeOverride((struct tagSIZE *)&v123.CopyProtection.OEMCopyProtection[148]);
      v64 = *(_QWORD *)&v123.ContentTransformation.ScalingSupport;
      if ( PhysicalDisplaySizeOverride >= 0 )
      {
        v64 = *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[148];
      }
      *(_QWORD *)&v123.ContentTransformation.ScalingSupport = v64;
      ScalingSupport = v64;
      Rotation = HIDWORD(v64);
    }
    if ( (v50 & 1) != 0
      && v123.VidPnTargetColorBasis <= (unsigned int)D3DKMDT_CB_INTENSITY
      && v123.VidPnTargetColorCoeffDynamicRanges.FourthChannel
      && v123.VisibleFromActiveBROffset.cx )
    {
      v65 = v123.VidPnTargetId;
      if ( BYTE2(v121.cy) )
      {
        v65 = v123.VidPnTargetId >> 1;
      }
      if ( v123.VidPnSourceId >= 2 * v123.VidPnTargetColorCoeffDynamicRanges.FourthChannel
        || v65 >= 2 * v123.VisibleFromActiveBROffset.cx )
      {
        v66 = 2;
      }
      else
      {
        v66 = 0;
      }
      v50 = v50 & 0xFFFFFFFD | ((unsigned __int8)v50 | (unsigned __int8)v66) & 2;
      if ( BYTE2(v121.cy) )
      {
        v65 *= 2;
      }
    }
    else
    {
      v65 = v123.VidPnTargetId;
    }
    memset(v128, 0, sizeof(v128));
    DWORD1(v128[5]) = *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[56];
    v67 = D3DKMDT_VPPR_GET_CONTENT_ROTATION_PART((enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION)*(_DWORD *)(*(_QWORD *)&v123.CopyProtection.OEMCopyProtection[92] + 20LL));
    if ( ((v67 - 2) & 0xFFFFFFFD) != 0 )
    {
      v69 = 0;
      v70 = 256;
    }
    else
    {
      v69 = 128;
      v70 = 384;
    }
    v71 = v50 & 0xFFFFFF7F;
    v37 = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)(v71 | v69);
    v123.CopyProtection.CopyProtectionSupport = v37;
    v72 = *(_DWORD *)(*(_QWORD *)&v123.CopyProtection.OEMCopyProtection[4] + 8LL)
        - **(_DWORD **)&v123.CopyProtection.OEMCopyProtection[4];
    LODWORD(v128[2]) = v72;
    v73 = *(_DWORD *)(*(_QWORD *)&v123.CopyProtection.OEMCopyProtection[4] + 12LL)
        - *(_DWORD *)(*(_QWORD *)&v123.CopyProtection.OEMCopyProtection[4] + 4LL);
    DWORD1(v128[2]) = v73;
    if ( ((v67 - 2) & 0xFFFFFFFD) == 0 )
    {
      *(_QWORD *)&v128[2] = __PAIR64__(v72, v73);
    }
    switch ( *(_DWORD *)(v68 + 12) )
    {
      case 1:
      case 2:
        goto LABEL_110;
      case 3:
        ImportanceOrdinal = v123.ImportanceOrdinal;
        cy = v123.VisibleFromActiveTLOffset.cy;
        FirstChannel = v123.ImportanceOrdinal
                     * v123.VidPnTargetColorCoeffDynamicRanges.FirstChannel
                     / v123.VidPnSourceId;
        v82 = v123.VisibleFromActiveTLOffset.cy * v123.VidPnTargetColorCoeffDynamicRanges.SecondChannel;
        break;
      case 4:
        cy = v123.VisibleFromActiveTLOffset.cy;
        ImportanceOrdinal = v123.ImportanceOrdinal;
        if ( v65 * v123.ImportanceOrdinal <= v123.VidPnSourceId * v123.VisibleFromActiveTLOffset.cy )
        {
          v81 = v123.ImportanceOrdinal;
          v80 = v65 * v123.ImportanceOrdinal / v123.VidPnSourceId;
        }
        else
        {
          v80 = v123.VisibleFromActiveTLOffset.cy;
          v81 = v123.VidPnSourceId * v123.VisibleFromActiveTLOffset.cy / v65;
        }
        FirstChannel = v81 * v123.VidPnTargetColorCoeffDynamicRanges.FirstChannel / v123.VidPnSourceId;
        v82 = v80 * v123.VidPnTargetColorCoeffDynamicRanges.SecondChannel;
        break;
      case 5:
        goto LABEL_109;
      default:
        if ( *(_DWORD *)(v68 + 12) != 255 )
        {
          WdLogSingleEntry1(1LL, *(int *)(v68 + 12));
          WdLogGlobalForLineNumber = 1986;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"Invalid scaling %I64d",
            *(int *)(*(_QWORD *)&v123.CopyProtection.OEMCopyProtection[92] + 12LL),
            0LL,
            0LL,
            0LL,
            0LL);
LABEL_109:
          v37 = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)(v71 | v70);
          v123.CopyProtection.CopyProtectionSupport = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)(v71 | v70);
        }
LABEL_110:
        FirstChannel = v123.VidPnTargetColorCoeffDynamicRanges.FirstChannel;
        SecondChannel = v123.VidPnTargetColorCoeffDynamicRanges.SecondChannel;
        ImportanceOrdinal = v123.ImportanceOrdinal;
        cy = v123.VisibleFromActiveTLOffset.cy;
        goto LABEL_111;
    }
    SecondChannel = v82 / v65;
LABEL_111:
    v78 = Rotation * SecondChannel;
    DWORD2(v128[1]) = ScalingSupport * FirstChannel / ImportanceOrdinal;
    v79 = (struct tagSIZE)(v78 % cy);
    HIDWORD(v128[1]) = v78 / cy;
    LOBYTE(v79.cx) = (*(_BYTE *)&v37 & 2) != 0 || !LOBYTE(v121.cy);
    *(_QWORD *)&v123.VidPnSourceId = 0LL;
    if ( v123.VidPnTargetColorCoeffDynamicRanges.ThirdChannel | v120
      || HIBYTE(v121.cy) == (LOBYTE(v123.VidPnTargetColorCoeffDynamicRanges.ThirdChannel) | v120) )
    {
      goto LABEL_135;
    }
    v83 = v122;
    if ( !LOBYTE(v79.cx) )
    {
      v83 = v121.cy;
    }
    if ( !v83 )
    {
LABEL_135:
      RotationSupport = v123.VidPnTargetId;
      v84 = 0;
      LODWORD(v128[4]) = 0;
    }
    else
    {
      v84 = 1;
      if ( LOBYTE(v79.cx) )
      {
        RotationSupport = v123.VisibleFromActiveBROffset.cx;
        FourthChannel = v123.VidPnTargetColorCoeffDynamicRanges.FourthChannel;
      }
      else
      {
        FourthChannel = v123.Content;
        RotationSupport = (D3DDDI_VIDEO_PRESENT_TARGET_ID)v123.ContentTransformation.RotationSupport;
      }
      v123.VidPnSourceId = FourthChannel;
      v123.VidPnTargetId = RotationSupport;
      if ( v119 && (LODWORD(v128[4]) = OemSpecifiedViewDist(a2)) != 0 )
      {
        v87 = 16;
      }
      else
      {
        LODWORD(v128[4]) = HeuristicallyDetermineViewingDistance(
                             (const struct tagSIZE *)&v123.ContentTransformation.ScalingSupport,
                             v119,
                             (const struct tagSIZE *)&v123);
        v87 = 0;
      }
      v37 = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)(*(_DWORD *)&v37 & 0xFFFFFFEF | v87);
      v123.CopyProtection.CopyProtectionSupport = v37;
      if ( !LODWORD(v128[4]) )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2057;
        DxgkLogInternalTriageEvent(
          0LL,
          262146LL,
          0xFFFFFFFFLL,
          L"CurrentDpiInfo.ViewDistTenthsOfInch != 0",
          2057LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
    v88 = 0;
    v89 = 0;
    v123.ImportanceOrdinal = D3DKMDT_VPPI_UNINITIALIZED;
    if ( !BYTE1(v121.cy) || !v123.VisibleFromActiveTLOffset.cx )
    {
      if ( v119
        && (int)DpiReadPnpRegistryValue(a2[27], L"PreferredScaleFactor", (char *)&v123.ImportanceOrdinal, 4u, 2) >= 0 )
      {
        v88 = v123.ImportanceOrdinal;
        v90 = 1;
        v79 = (struct tagSIZE)4096LL;
      }
      else
      {
        v90 = 0;
        v123.ImportanceOrdinal = D3DKMDT_VPPI_UNINITIALIZED;
        v79 = 0LL;
      }
      v91 = *(_DWORD *)&v37 & 0xFFFFEFFF;
      v37 = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)(*(_DWORD *)&v37 & 0xFFFFEFFF | v79.cx);
      v123.CopyProtection.CopyProtectionSupport = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)(v91 | v79.cx);
      if ( !v90 )
      {
        PreferredScaleFactorForMonitor = DpiInternal::GetPreferredScaleFactorForMonitor(
                                           (DpiInternal *)a2,
                                           v121.cx,
                                           (*(unsigned int *)&v37 >> 5) & 1,
                                           (unsigned int *)&v123.ImportanceOrdinal);
        v88 = v123.ImportanceOrdinal;
        v37 = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)(*(_DWORD *)&v37 & 0xFFFFF7FF | (PreferredScaleFactorForMonitor << 11));
        v123.CopyProtection.CopyProtectionSupport = v37;
      }
      v89 = v88 != 0;
    }
    if ( v120 && v119 && !v88 )
    {
      DpiInternal::HeuristicallyPickScaleFactorsForInternalEdidlessBdd(
        *(DpiInternal **)&v128[2],
        v79,
        (__int64)&v123.GammaRamp.DataSize,
        (const struct _DPI_SCALE_FACTOR_COLLECTION *)v128);
      LODWORD(v118) = 0;
      DpiInternal::FillOverridesAndAdjustedScaleFactor(
        (DpiInternal *)v123.VisibleFromActiveTLOffset.cx,
        0,
        (int *)&v123.GammaRamp.DataSize,
        (const struct _DPI_SCALE_FACTOR_COLLECTION *)v128,
        (struct _DPI_INFORMATION *)v118);
      v37 = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)(*(_DWORD *)&v37 | 0x400);
      v123.CopyProtection.CopyProtectionSupport = v37;
    }
    else
    {
      if ( v89
        && v84
        && (!(unsigned int)Feature_IddRemoteScaleFactorFix__private_IsEnabledDeviceUsageNoInline() || !BYTE1(v121.cy))
        && DWORD1(v128[2]) != RotationSupport
        && DWORD1(v128[2])
        && RotationSupport )
      {
        v88 = v88 * DWORD1(v128[2]) / RotationSupport;
      }
      LODWORD(v118) = v123.VisibleFromActiveTLOffset.cx;
      FillDpiInfo(
        (const struct tagSIZE *)&v128[1] + 1,
        (struct tagSIZE *)&v128[2],
        (struct tagSIZE *)&v123.GammaRamp.DataSize,
        (DpiInternal *)LODWORD(v128[4]),
        (DpiInternal *)v118,
        v88,
        *(unsigned int *)&v123.CopyProtection.OEMCopyProtection[64],
        (struct _DPI_INFORMATION *)v128);
    }
    if ( HIDWORD(v128[5]) )
    {
      WdLogSingleEntry0(1LL);
      WdLogGlobalForLineNumber = 2136;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"CurrentDpiInfo.FlagsUnion.AllFlags == 0",
        2136LL,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    HIDWORD(v128[5]) = v37;
    if ( v119
      || (*(_BYTE *)&v37 & 4) == 0
      && (DpiInternal::AvgXY(*((DpiInternal **)&v128[3] + 1), v93),
          v95 = DpiInternal::AvgXY(*(DpiInternal **)&v123.CopyProtection.OEMCopyProtection[220], v94),
          v95 <= v96) )
    {
      v97 = (__m128i)v128[5];
      v39 = (__m128i)v128[1];
      v38 = v128[4];
      *(_OWORD *)&v123.CopyProtection.OEMCopyProtection[164] = v128[0];
      *(_OWORD *)&v123.CopyProtection.OEMCopyProtection[196] = v128[2];
      v37 = (D3DKMDT_VIDPN_PRESENT_PATH_COPYPROTECTION_SUPPORT)_mm_cvtsi128_si32(_mm_srli_si128((__m128i)v128[5], 12));
      *(_OWORD *)&v123.CopyProtection.OEMCopyProtection[212] = v128[3];
      *(_OWORD *)&v123.CopyProtection.OEMCopyProtection[244] = v128[5];
    }
    else
    {
      v97 = *(__m128i *)&v123.CopyProtection.OEMCopyProtection[244];
    }
    memset(v129, 0, sizeof(v129));
    v98 = v121.cx;
    v102 = WdLogNewEntry5_WdTrace(v100, v99, v101);
    *(_QWORD *)(v102 + 24) = v98;
    *(_QWORD *)(v102 + 32) = a2;
    WdLogGlobalForLineNumber = 5338;
    if ( (_DWORD)v98 == -1 )
    {
      v103 = -1073741811;
      goto LABEL_173;
    }
    MONITOR_MGR::AcquireMonitorShared(v125, (__int64)a2, v98, 1);
    if ( !v125[0] )
    {
      v103 = -1073741632;
      WdLogSingleEntry1(2LL, -1073741632LL);
      WdLogGlobalForLineNumber = 5351;
      CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v125);
LABEL_173:
      WdLogSingleEntry3(2LL, (__int64)a2, v121.cx, v103);
      WdLogGlobalForLineNumber = 2161;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"MonitorGetMonitorDeviceInterfaceName failed for adapter: 0x%I64x, target: 0x%I64x, with status: 0x%I64x",
        (__int64)a2,
        v121.cx,
        v103,
        0LL,
        0LL);
      v129[0] = 0;
      goto LABEL_174;
    }
    v103 = RtlStringCchCopyUnicodeString(
             v129,
             128LL,
             (const struct _UNICODE_STRING *)(*(_QWORD *)(v125[0] + 200LL) + 48LL));
    if ( v103 >= 0 )
    {
      v129[1] = 92;
    }
    CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v125);
    if ( v103 < 0 )
    {
      goto LABEL_173;
    }
    ScaleOverrideTestHook((DpiInternal *)v129, (unsigned __int16 *)&v123.CopyProtection.OEMCopyProtection[52], v104);
LABEL_174:
    LODWORD(v9) = *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[124];
    TraceLogDpiInfo(
      (struct _DPI_INFORMATION *)v128,
      v129,
      (const struct _LUID *)((char *)a2 + 412),
      *(unsigned int *)&v123.CopyProtection.OEMCopyProtection[124],
      v88);
    LogScaleFactor(
      *(struct _LUID *)((char *)a2 + 412),
      (unsigned int)v9,
      v123.VisibleFromActiveTLOffset.cx,
      (struct _DPI_INFORMATION *)v128);
    if ( v123.CopyProtection.OEMCopyProtection[84] )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))&v123.CopyProtection.OEMCopyProtection[100])(
        *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[108],
        *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[92]);
    }
    v33 = 1LL;
    v40 = *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[156] + 1LL;
    *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[156] = v40;
    if ( v40 >= *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[132] )
    {
      v32 = *(_DWORD *)&v123.CopyProtection.OEMCopyProtection[52];
      v22 = *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[20];
      goto LABEL_187;
    }
  }
  WdLogSingleEntry3(2LL, v40, (unsigned int)v9, v41);
  WdLogGlobalForLineNumber = 1753;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to enumerate target of %I64d'th path originating from source 0x%I64x (status = 0x%I64x)",
    v40,
    (unsigned int)v9,
    v25,
    0LL,
    0LL);
  v105 = v123.CopyProtection.OEMCopyProtection[12] == 0;
LABEL_184:
  if ( v105 )
  {
    return (unsigned int)v25;
  }
  v26 = *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[20];
LABEL_19:
  (*(void (__fastcall **)(_QWORD, __int64))&v123.CopyProtection.OEMCopyProtection[28])(
    *(_QWORD *)&v123.CopyProtection.OEMCopyProtection[36],
    v26);
  return (unsigned int)v25;
}
