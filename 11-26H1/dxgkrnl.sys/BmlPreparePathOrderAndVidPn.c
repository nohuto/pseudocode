/*
 * XREFs of ?BmlPreparePathOrderAndVidPn@@YAJPEAPEAUBML_VIDPN_PATH_ORDER@@PEAVDMMVIDPN@@PEBUD3DKMT_GETPATHSMODALITY@@GGW4DXGK_DIAG_CCD_BML_ORIGIN@@I@Z
 * Callers:
 *     _BmlGetPathModalityForAdapter
 *     _BmlGetPathModeListForAdapter
 * Callees:
 *     ??1CONST_MONITOR_REF_LOCK_ACCESSOR@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?AcquireMonitorShared@MONITOR_MGR@@SA?AVCONST_MONITOR_REF_LOCK_ACCESSOR@@PEAUHDXGMONITOR__@@@Z
 *     ?AddPathToVidPnTopology@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTOPOLOGY@@IIW4_D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE@@GEW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?BmlGetRecommendedRotation@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@QEBUBML_VIDPN_PATH_ORDER@@IE@Z
 *     ?BmlGetScaledAspectRatio@@YAHAEBU_D3DKMDT_2DREGION@@@Z
 *     ?D3DKMDT_VPPR_CONVERT_ROTATION_GIVEN_OFFSET@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@0@Z
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?D3DKMDT_VPPR_GET_OFFSET_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?DivideAndRound@@YA_K_K0@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?ForceIHVScaling@ADAPTER_DISPLAY@@QEBAEXZ
 *     ?GetAdapterDefaultScaling@VIDPN_MGR@@QEBA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@XZ
 *     ?GetDisplayOnlyDriverIgnoreMonitorFreqCheck@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetDisplayOnlyDriverUseRawModes@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetDisplayOnlyDriverUseSmallestMode@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetPreferredHdrPixelFormat@ADAPTER_DISPLAY@@QEBA?AW4_DISPLAYCONFIG_HDR_PIXEL_FORMAT@@XZ
 *     ?GetSessionViewOwner@ADAPTER_DISPLAY@@QEBAPEAVSESSION_VIEW@@I@Z
 *     ?GetVidPnSourceOwnerType@ADAPTER_DISPLAY@@QEBA?AW4_D3DKMT_VIDPNSOURCEOWNER_TYPE@@I@Z
 *     ?IsFunctional@DMMVIDPNPRESENTPATH@@QEBAEXZ
 *     ?IsHdrAllowedOnVidPnPath@DMMVIDPNPRESENTPATH@@QEBA_NXZ
 *     ?MonitorGetMonitorHandle@@YAJPEAXIE0PEAPEAUHDXGMONITOR__@@@Z
 *     ?MonitorIsBoostRefreshRateEnabledByDefault@@YAJPEAXIPEA_N@Z
 *     ?MonitorIsHdrEnabled@@YAJPEAUHDXGMONITOR__@@PEA_N@Z
 *     ?MonitorIsMonitorAndDriverWCGCapable@@YAJPEAUHDXGMONITOR__@@PEA_NPEAW4MonitorAndLinkWCGIncapableReason@@@Z
 *     ?MonitorIsMonitorAndLinkHDRCapable@@YAJPEAUHDXGMONITOR__@@PEATMONITOR_AND_LINK_HDR_CAPS@@PEAW4MonitorAndLinkHDRIncapableReason@@@Z
 *     ?MonitorIsWcgEnabled@@YAJPEAUHDXGMONITOR__@@PEA_N@Z
 *     ?MonitorReleaseMonitorHandle@@YAJPEAXPEAUHDXGMONITOR__@@0@Z
 *     ?PinVidPnSourceMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNSOURCEMODESET@@I_N@Z
 *     ?PinVidPnTargetMode@VIDPN_MGR@@QEBAJQEAVDMMVIDPNTARGETMODESET@@I_N@Z
 *     ?reset@?$auto_rc@VDMMVIDPNSOURCEMODESET@@@@QEAAXPEAVDMMVIDPNSOURCEMODESET@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?ShouldPreferHighBpcInSdr@MonitorColorState@DxgMonitor@@QEBA_N_N0PEBUIMonitorDescriptor@2@@Z
 *     BmlFillPreferredMonitorMode
 *     BmlGetNextBestSourceMode
 *     BmlGetNextBestTargetMode
 *     BmlIsSecondaryHardwareClonePath
 *     DpiGetAdapterMdmSupport
 *     DpiIsFeatureEnabled
 *     Feature_BrokeredDisplays_RotMgr__private_IsEnabledPreCheck
 *     Feature_SdrHighBpcPreference__private_IsEnabledDeviceUsageNoInline
 *     memset
 */

__int64 __fastcall BmlPreparePathOrderAndVidPn(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int16 a4,
        __int16 a5,
        int a6,
        int a7)
{
  __int64 v9; // rdi
  __int16 v10; // r12
  PVOID v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 result; // rax
  VIDPN_MGR *v15; // rsi
  ADAPTER_DISPLAY *v16; // r15
  void *v17; // rsi
  __int64 v18; // rax
  __int64 v19; // rax
  unsigned __int8 v20; // al
  __int64 v21; // rdx
  int PreferredHdrPixelFormat; // eax
  __int64 v23; // rcx
  unsigned int v24; // r13d
  int v25; // edx
  __int64 v26; // r15
  __int64 v27; // rdi
  __int64 v28; // rsi
  bool v29; // zf
  struct SESSION_VIEW *SessionViewOwner; // rax
  unsigned int i; // r12d
  __int64 v32; // rcx
  _BYTE *v33; // rsi
  struct DMMVIDPNTOPOLOGY *v34; // r12
  unsigned int v35; // eax
  unsigned int v36; // r15d
  __int64 v37; // rbx
  enum _D3DKMDT_VIDPN_PRESENT_PATH_IMPORTANCE v38; // ecx
  __int64 v39; // rdi
  __int64 v40; // rbx
  int v41; // eax
  __int64 v42; // rdx
  __int64 v43; // rcx
  __int64 v44; // r8
  __int64 v45; // rsi
  unsigned int v46; // ecx
  unsigned int v47; // r12d
  __int64 v48; // rdi
  __int64 v49; // rbx
  DMMVIDPNPRESENTPATH *Path; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  DMMVIDPNPRESENTPATH *v54; // r13
  _QWORD *v55; // rax
  struct DMMVIDPNTARGETMODESET *v56; // rax
  __int64 v57; // r8
  __int64 v58; // rcx
  int v59; // eax
  __int64 v60; // rdx
  __int64 v61; // rcx
  __int64 v62; // r8
  char v63; // r13
  __int64 v64; // rbx
  int v65; // edx
  int AdapterDefaultScaling; // eax
  int v67; // eax
  _DWORD *v68; // rbx
  __int64 v69; // rbx
  int v70; // eax
  int v71; // eax
  __int64 v72; // r15
  enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION v73; // ecx
  int RecommendedRotation; // eax
  char IsSecondaryHardwareClonePath; // al
  __int64 v76; // rcx
  __int64 v77; // rcx
  __int64 v78; // r10
  int v79; // eax
  unsigned int v80; // edx
  char v81; // al
  __int64 v82; // r8
  __int64 v83; // rdx
  int v84; // ebx
  __int64 v85; // rdx
  char v86; // r12
  bool v87; // r15
  struct HDXGMONITOR__ *v88; // r15
  int IsMonitorAndLinkHDRCapable; // eax
  __int64 v90; // r13
  int IsHdrEnabled; // eax
  DMMVIDPNPRESENTPATH *v92; // r13
  __int64 v93; // rdx
  __int64 v94; // rcx
  __int64 v95; // r8
  __int64 v96; // rax
  int IsMonitorAndDriverWCGCapable; // eax
  __int64 v98; // r13
  int IsWcgEnabled; // eax
  void *v100; // r8
  __int64 v101; // r13
  __int64 v102; // r9
  __int64 v103; // rax
  const struct DxgMonitor::IMonitorDescriptor *v104; // r9
  char v105; // cl
  __int64 v106; // rdx
  ADAPTER_DISPLAY **v107; // rax
  unsigned int v108; // eax
  _QWORD *v109; // rax
  __int64 v110; // rdx
  __int64 v111; // rax
  _QWORD *v112; // rax
  unsigned int v113; // edi
  unsigned __int8 *v114; // r8
  unsigned int v115; // ebx
  unsigned int v116; // r13d
  __int64 v117; // r15
  unsigned int v118; // eax
  unsigned int v119; // r9d
  char v120; // di
  __int64 v121; // r10
  unsigned int v122; // r15d
  unsigned int v123; // r12d
  unsigned int v124; // eax
  unsigned int v125; // r12d
  __int64 v126; // r15
  ADAPTER_DISPLAY *v127; // rax
  _QWORD *v128; // rcx
  struct DMMVIDPNSOURCEMODESET *v129; // rdi
  __int64 v130; // rax
  __int64 v131; // rbx
  __int64 v132; // rcx
  __int64 v133; // rdx
  int v134; // eax
  __int64 v135; // rbx
  struct HDXGMONITOR__ *v136; // rcx
  struct DMMVIDPNTARGETMODESET *v137; // rax
  D3DDDI_RATIONAL v138; // rdx
  __int64 v139; // rcx
  struct DMMVIDPNTARGETMODESET *v140; // rbx
  __int64 v141; // rdi
  int v142; // eax
  __int64 v143; // rdi
  D3DDDI_RATIONAL *v144; // rcx
  __int16 v145; // ax
  __int64 v146; // r8
  unsigned int v147; // r9d
  __int64 v148; // r10
  unsigned int v149; // eax
  __int64 v150; // r11
  __int64 v151; // r10
  unsigned int v152; // eax
  __int64 v153; // r11
  __int64 v154; // r10
  __int64 v155; // [rsp+20h] [rbp-E0h]
  bool v156; // [rsp+50h] [rbp-B0h] BYREF
  bool ShouldPreferHighBpcInSdr; // [rsp+51h] [rbp-AFh]
  bool v158; // [rsp+52h] [rbp-AEh] BYREF
  void *v159; // [rsp+58h] [rbp-A8h] BYREF
  int v160; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v161; // [rsp+64h] [rbp-9Ch]
  VIDPN_MGR *v162; // [rsp+68h] [rbp-98h]
  __int64 v163; // [rsp+70h] [rbp-90h]
  ADAPTER_DISPLAY *v164; // [rsp+78h] [rbp-88h] BYREF
  struct HDXGMONITOR__ *v165; // [rsp+80h] [rbp-80h] BYREF
  struct DMMVIDPNTARGETMODESET *v166; // [rsp+88h] [rbp-78h] BYREF
  DMMVIDPNTOPOLOGY *v167; // [rsp+90h] [rbp-70h]
  DMMVIDPNPRESENTPATH *v168; // [rsp+98h] [rbp-68h]
  _QWORD v169[4]; // [rsp+A0h] [rbp-60h] BYREF
  _OWORD v170[27]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned int v171; // [rsp+280h] [rbp+180h] BYREF
  __int64 v172; // [rsp+288h] [rbp+188h]
  __int64 v173; // [rsp+290h] [rbp+190h] BYREF
  __int16 v174; // [rsp+298h] [rbp+198h]

  v174 = a4;
  v172 = a2;
  v9 = a2;
  v10 = a4;
  v11 = operator new[](120LL * *(unsigned __int16 *)(a3 + 20) + 16, 0x63644356u, POOL_FLAG_PAGED);
  *a1 = (__int64)v11;
  v13 = (__int64)v11;
  if ( !v11 )
  {
    WdLogSingleEntry2(6LL, a3, *(unsigned __int16 *)(a3 + 20));
    result = 3221225626LL;
    WdLogGlobalForLineNumber = 4248;
    return result;
  }
  v15 = *(VIDPN_MGR **)(v9 + 48);
  v162 = v15;
  if ( !*((_QWORD *)v15 + 1) )
  {
    WdLogSingleEntry0(1LL, v12, v11);
    v13 = *a1;
    WdLogGlobalForLineNumber = 68;
  }
  v16 = (ADAPTER_DISPLAY *)*((_QWORD *)v15 + 1);
  v164 = v16;
  v17 = (void *)*((_QWORD *)v16 + 2);
  v159 = v17;
  v18 = *((_QWORD *)v17 + 404);
  if ( *(_BYTE *)(v18 + 289) && *(_BYTE *)(v18 + 290)
    || (v19 = *((_QWORD *)v17 + 27),
        LOBYTE(v171) = 0,
        *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v19 + 64) + 40LL) + 28LL) >= 0x4003u) )
  {
    LOBYTE(v171) = 1;
  }
  if ( *((_QWORD *)v17 + 405) )
  {
    *(_DWORD *)(v13 + 8) &= ~1u;
    *(_DWORD *)(*a1 + 8) &= ~4u;
    *(_DWORD *)(*a1 + 8) &= ~8u;
  }
  else
  {
    *(_DWORD *)(*a1 + 8) ^= ((unsigned __int8)ADAPTER_DISPLAY::GetDisplayOnlyDriverUseSmallestMode(v16) ^ (unsigned __int8)*(_DWORD *)(*a1 + 8)) & 1;
    *(_DWORD *)(*a1 + 8) = ((unsigned int)ADAPTER_DISPLAY::GetDisplayOnlyDriverUseRawModes(v16) != 0 ? 4 : 0) | *(_DWORD *)(*a1 + 8) & 0xFFFFFFFB;
    *(_DWORD *)(*a1 + 8) = (ADAPTER_DISPLAY::GetDisplayOnlyDriverIgnoreMonitorFreqCheck(v16) ? 8 : 0) | *(_DWORD *)(*a1 + 8) & 0xFFFFFFF7;
  }
  v20 = ADAPTER_DISPLAY::ForceIHVScaling(v16);
  *(_DWORD *)(v21 + 8) = (v20 != 0 ? 2 : 0) | *(_DWORD *)(v21 + 8) & 0xFFFFFFFD;
  PreferredHdrPixelFormat = ADAPTER_DISPLAY::GetPreferredHdrPixelFormat((__int64)v16);
  v23 = *a1;
  v24 = 0;
  v25 = a7;
  LODWORD(v163) = PreferredHdrPixelFormat;
  *(_DWORD *)(v23 + 8) &= 0xFu;
  *(_BYTE *)*a1 = 0;
  *(_DWORD *)(*a1 + 4) = v25;
  if ( *(_WORD *)(a3 + 20) )
  {
    do
    {
      v26 = 296LL * v24;
      if ( (*(_QWORD *)(a3 + v26 + 56) & 0x4000000000000LL) == 0 )
      {
        WdLogSingleEntry0(1LL, 0x4000000000000LL);
        WdLogGlobalForLineNumber = 4299;
      }
      if ( *(_DWORD *)(a3 + v26 + 72) == *((_DWORD *)v17 + 103) && *(_DWORD *)(a3 + v26 + 76) == *((_DWORD *)v17 + 104) )
      {
        if ( (*(_QWORD *)(a3 + v26 + 56) & 0x700000000000LL) != 0x700000000000LL )
        {
          WdLogSingleEntry2(2LL, v24, a3);
          result = 3221225485LL;
          WdLogGlobalForLineNumber = 4311;
          return result;
        }
        v27 = *a1;
        v28 = 120LL * *(unsigned __int8 *)*a1;
        *(_QWORD *)(v28 + v27 + 16) = v26 + a3 + 56;
        *(_WORD *)(v28 + v27 + 64) = 0;
        *(_WORD *)(v28 + v27 + 68) = 0;
        *(_WORD *)(v28 + v27 + 70) = a5;
        v29 = a6 == 2;
        *(_WORD *)(v28 + v27 + 32) = v24;
        *(_WORD *)(v28 + v27 + 66) = v10;
        *(_QWORD *)(v28 + v27 + 52) = 0LL;
        *(_DWORD *)(v28 + v27 + 60) = 0;
        *(_DWORD *)(v28 + v27 + 124) = 0;
        *(_OWORD *)(v28 + v27 + 72) = 0LL;
        *(_OWORD *)(v28 + v27 + 88) = 0LL;
        *(_DWORD *)(v28 + v27 + 104) = 0;
        if ( v29 )
        {
          SessionViewOwner = ADAPTER_DISPLAY::GetSessionViewOwner(v164, *(_DWORD *)(a3 + v26 + 80));
          if ( SessionViewOwner && *((_DWORD *)SessionViewOwner + 10) > 1u )
          {
            *(_BYTE *)(v28 + v27 + 132) |= 1u;
          }
        }
        else
        {
          for ( i = 0; i < *(unsigned __int16 *)(a3 + 20); ++i )
          {
            v32 = 296LL * i;
            v173 = v32;
            if ( (*(_QWORD *)(a3 + v32 + 56) & 0x4000000000000LL) == 0 )
            {
              WdLogSingleEntry0(1LL, 0x4000000000000LL);
              v32 = v173;
              WdLogGlobalForLineNumber = 4354;
            }
            if ( i != v24 && *(_DWORD *)(a3 + v32 + 240) == *(_DWORD *)(a3 + v26 + 240) )
            {
              *(_BYTE *)(v28 + v27 + 132) |= 1u;
            }
          }
          v10 = v174;
        }
        v17 = v159;
        ++*(_BYTE *)*a1;
      }
      ++v24;
    }
    while ( v24 < *(unsigned __int16 *)(a3 + 20) );
    v9 = v172;
  }
  v33 = (_BYTE *)*a1;
  v34 = (struct DMMVIDPNTOPOLOGY *)(v9 + 96);
  v167 = (DMMVIDPNTOPOLOGY *)(v9 + 96);
  if ( *v33 )
  {
    v35 = 0;
    do
    {
      v36 = v35 + 1;
      v37 = v35;
      if ( (int)(v35 + 1) <= 32 )
      {
        v38 = v35 + 1;
      }
      else
      {
        WdLogSingleEntry2(1LL, (__int64)v33, v35);
        v38 = 32;
        WdLogGlobalForLineNumber = 4425;
      }
      v39 = *a1;
      v40 = 120 * v37;
      v41 = VIDPN_MGR::AddPathToVidPnTopology(
              v162,
              v34,
              *(_DWORD *)(*(_QWORD *)(v40 + *a1 + 16) + 24LL),
              *(_DWORD *)(*(_QWORD *)(v40 + *a1 + 16) + 28LL),
              v38,
              *(_WORD *)(v40 + *a1 + 32),
              1,
              D3DKMDT_MCC_ENFORCE);
      v45 = v41;
      if ( v41 < 0 )
      {
        v112 = (_QWORD *)WdLogNewEntry5_WdTrace(v43, v42, v44);
        v112[3] = *(unsigned int *)(*(_QWORD *)(v40 + v39 + 16) + 24LL);
        v112[4] = *(unsigned int *)(*(_QWORD *)(v40 + v39 + 16) + 28LL);
        v112[5] = v34;
        v112[6] = v45;
        result = (unsigned int)v45;
        WdLogGlobalForLineNumber = 4445;
        return result;
      }
      v33 = (_BYTE *)*a1;
      v35 = v36;
      v46 = *(unsigned __int8 *)*a1;
    }
    while ( v36 < v46 );
    if ( (_BYTE)v46 )
    {
      v47 = 0;
      a7 &= 0x20000000u;
      v161 = 0;
      while ( 1 )
      {
        v48 = 120LL * v47;
        if ( !_bittest64(*(const signed __int64 **)&v33[v48 + 16], 0x32u) )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 4462;
        }
        v49 = *(_QWORD *)&v33[v48 + 16];
        Path = DMMVIDPNTOPOLOGY::FindPath(v167, *(_DWORD *)(v49 + 24), *(_DWORD *)(v49 + 28));
        v29 = *(_BYTE *)(v49 + 129) == 0;
        v54 = Path;
        v168 = Path;
        if ( !v29 )
        {
          v55 = (_QWORD *)WdLogNewEntry5_WdTrace(v52, v51, v53);
          v55[3] = *(unsigned int *)(*(_QWORD *)&v33[v48 + 16] + 24LL);
          v55[4] = *(unsigned int *)(*(_QWORD *)&v33[v48 + 16] + 28LL);
          v55[5] = *(int *)(*(_QWORD *)&v33[v48 + 16] + 20LL);
          v55[6] = *(unsigned int *)(*(_QWORD *)&v33[v48 + 16] + 16LL);
          WdLogGlobalForLineNumber = 4474;
        }
        v56 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v54 + 11));
        v57 = *((_QWORD *)v54 + 12);
        v58 = *a1;
        v166 = v56;
        v59 = BmlFillPreferredMonitorMode(v58, v47, *(_QWORD *)(v57 + 96));
        v63 = 0;
        v64 = v59;
        if ( v59 < 0 )
        {
          v109 = (_QWORD *)WdLogNewEntry5_WdTrace(v61, v60, v62);
          v109[3] = *(unsigned int *)(*(_QWORD *)&v33[v48 + 16] + 24LL);
          v110 = *(unsigned int *)(*(_QWORD *)&v33[v48 + 16] + 28LL);
          v109[5] = v167;
          v109[4] = v110;
          v109[6] = v64;
          v111 = *a1;
          WdLogGlobalForLineNumber = 4501;
          *(_DWORD *)(v48 + v111 + 52) = 0;
          *(_DWORD *)(v48 + *a1 + 56) = 0;
          auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v166, 0LL);
          return (unsigned int)v64;
        }
        if ( !_bittest64(*(const signed __int64 **)&v33[v48 + 16], 0x2Au) )
        {
          goto LABEL_61;
        }
        v65 = *(_DWORD *)(*(_QWORD *)&v33[v48 + 16] + 136LL);
        if ( v65 == 1 || v65 == 2 || v65 == 3 || v65 == 4 || v65 == 5 )
        {
          *(_DWORD *)&v33[v48 + 24] = v65;
          goto LABEL_63;
        }
        if ( v65 == 253 )
        {
          goto LABEL_61;
        }
        if ( v65 != 255 )
        {
          AdapterDefaultScaling = VIDPN_MGR::GetAdapterDefaultScaling(v162);
          *(_DWORD *)&v33[v48 + 24] = AdapterDefaultScaling;
          WdLogSingleEntry4(3LL, AdapterDefaultScaling, *a1, v47, *(int *)(*(_QWORD *)&v33[v48 + 16] + 136LL));
          WdLogGlobalForLineNumber = 4546;
          goto LABEL_63;
        }
        if ( *(int *)(*((_QWORD *)v164 + 2) + 3116LL) >= 1105 )
        {
LABEL_61:
          v67 = VIDPN_MGR::GetAdapterDefaultScaling(v162);
        }
        else
        {
          v67 = 255;
        }
        *(_DWORD *)&v33[v48 + 24] = v67;
LABEL_63:
        Feature_BrokeredDisplays_RotMgr__private_IsEnabledPreCheck();
        v68 = *(_DWORD **)&v33[v48 + 16];
        if ( (*v68 & 0x200LL) == 0 )
        {
          RecommendedRotation = BmlGetRecommendedRotation((const struct BML_VIDPN_PATH_ORDER *const)*a1, v47, v171);
          goto LABEL_81;
        }
        v69 = (int)v68[33];
        v70 = D3DKMDT_VPPR_GET_CONTENT_ROTATION(v69) - 1;
        if ( v70 )
        {
          v71 = v70 - 1;
          if ( v71 )
          {
            if ( (unsigned int)(v71 - 1) >= 2 )
            {
              WdLogSingleEntry3(3LL, *a1, v47, v69);
              WdLogGlobalForLineNumber = 4703;
LABEL_79:
              LODWORD(v69) = 1;
              goto LABEL_82;
            }
          }
        }
        if ( (unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(v69) == 1 )
        {
          LODWORD(v173) = 0;
          if ( (_BYTE)v171 )
          {
            v72 = *a1;
            if ( BmlIsSecondaryHardwareClonePath(*a1, v47, (unsigned int *)&v173) )
            {
              v73 = *(_DWORD *)(*(_QWORD *)(v72 + 120LL * (unsigned int)v173 + 16) + 132LL);
              if ( (unsigned int)(v73 - 1) <= 0xF && (unsigned int)(v69 - 1) <= 0xF )
              {
                RecommendedRotation = D3DKMDT_VPPR_CONVERT_ROTATION_GIVEN_OFFSET(
                                        v73,
                                        (enum _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION)(((int)v69 - v73 + 4) % 4 + 1));
LABEL_81:
                LODWORD(v69) = RecommendedRotation;
                goto LABEL_82;
              }
              LODWORD(v69) = 255;
            }
          }
        }
        else
        {
          if ( !(_BYTE)v171 )
          {
            WdLogSingleEntry3(3LL, *a1, v47, v69);
            WdLogGlobalForLineNumber = 4693;
            goto LABEL_79;
          }
          IsSecondaryHardwareClonePath = BmlIsSecondaryHardwareClonePath(*a1, v47, 0LL);
          v76 = *(_QWORD *)&v33[v48 + 16];
          LODWORD(v69) = *(_DWORD *)(v76 + 132);
          if ( !IsSecondaryHardwareClonePath )
          {
            WdLogSingleEntry3(1LL, *a1, v47, *(int *)(v76 + 132));
            v77 = *(_QWORD *)&v33[v48 + 16];
            WdLogGlobalForLineNumber = 4682;
            RecommendedRotation = D3DKMDT_VPPR_GET_CONTENT_ROTATION(*(_DWORD *)(v77 + 132));
            goto LABEL_81;
          }
        }
LABEL_82:
        *(_DWORD *)&v33[v48 + 28] = v69;
        v78 = *(_QWORD *)&v33[v48 + 16];
        if ( *(_BYTE *)(v78 + 129) && (*(_DWORD *)v78 & 0x20000) != 0 )
        {
          if ( (((unsigned int)D3DKMDT_VPPR_GET_CONTENT_ROTATION(v69) - 2) & 0xFFFFFFFD) != 0 )
          {
            *(_DWORD *)&v33[v48 + 108] = *(_DWORD *)(v78 + 152);
            v79 = *(_DWORD *)(v78 + 156);
          }
          else
          {
            *(_DWORD *)&v33[v48 + 108] = *(_DWORD *)(v78 + 156);
            v79 = *(_DWORD *)(v78 + 152);
          }
          *(_DWORD *)&v33[v48 + 112] = v79;
          v33[v48 + 124] |= 1u;
        }
        v80 = *(_DWORD *)(v78 + 28);
        LOBYTE(v173) = 0;
        if ( (int)MonitorIsBoostRefreshRateEnabledByDefault((__int64)v159, v80, (bool *)&v173) >= 0 )
        {
          v81 = v173;
        }
        else
        {
          WdLogSingleEntry3(
            2LL,
            *(unsigned int *)(*(_QWORD *)&v33[v48 + 16] + 28LL),
            *(int *)(*(_QWORD *)&v33[v48 + 16] + 20LL),
            *(unsigned int *)(*(_QWORD *)&v33[v48 + 16] + 16LL));
          v81 = 0;
          WdLogGlobalForLineNumber = 4742;
        }
        *(_DWORD *)&v33[v48 + 128] = (v81 != 0) | *(_DWORD *)&v33[v48 + 128] & 0xFFFFFFFE;
        if ( BmlIsSecondaryHardwareClonePath(*a1, v47, 0LL) )
        {
          *(_WORD *)&v33[v48 + 66] = 0;
        }
        v83 = *(_QWORD *)&v33[v48 + 16];
        ShouldPreferHighBpcInSdr = 0;
        v84 = 0;
        v160 = 0;
        v85 = *(unsigned int *)(v83 + 28);
        v86 = 0;
        v87 = 0;
        v156 = 0;
        LOBYTE(v82) = 1;
        LOBYTE(v173) = 0;
        v158 = 0;
        v165 = 0LL;
        if ( (int)MonitorGetMonitorHandle(v159, v85, v82, BmlPreparePathOrderAndVidPn, &v165) < 0 )
        {
          goto LABEL_121;
        }
        v88 = v165;
        IsMonitorAndLinkHDRCapable = MonitorIsMonitorAndLinkHDRCapable(
                                       v165,
                                       (union MONITOR_AND_LINK_HDR_CAPS *)&v160,
                                       0LL);
        if ( IsMonitorAndLinkHDRCapable >= 0 )
        {
          v84 = v160;
          v90 = v172;
        }
        else
        {
          v90 = v172;
          WdLogSingleEntry3(2LL, *(unsigned int *)(*(_QWORD *)&v33[v48 + 16] + 28LL), v172, IsMonitorAndLinkHDRCapable);
          WdLogGlobalForLineNumber = 4789;
        }
        IsHdrEnabled = MonitorIsHdrEnabled(v88, (bool *)&v173);
        if ( IsHdrEnabled >= 0 )
        {
          v86 = v173;
        }
        else
        {
          WdLogSingleEntry3(2LL, *(unsigned int *)(*(_QWORD *)&v33[v48 + 16] + 28LL), v90, IsHdrEnabled);
          WdLogGlobalForLineNumber = 4803;
        }
        if ( v86 )
        {
          v92 = v168;
          if ( !DMMVIDPNPRESENTPATH::IsHdrAllowedOnVidPnPath(v168) )
          {
            v96 = WdLogNewEntry5_WdTrace(v94, v93, v95);
            v86 = 0;
            *(_QWORD *)(v96 + 24) = *(unsigned int *)(*(_QWORD *)&v33[v48 + 16] + 28LL);
            *(_QWORD *)(v96 + 32) = v92;
            WdLogGlobalForLineNumber = 4814;
          }
        }
        IsMonitorAndDriverWCGCapable = MonitorIsMonitorAndDriverWCGCapable(v88, &v156, 0LL);
        if ( IsMonitorAndDriverWCGCapable >= 0 )
        {
          v98 = v172;
          LOBYTE(v173) = v156;
        }
        else
        {
          LOBYTE(v173) = 0;
          v98 = v172;
          WdLogSingleEntry3(
            2LL,
            *(unsigned int *)(*(_QWORD *)&v33[v48 + 16] + 28LL),
            v172,
            IsMonitorAndDriverWCGCapable);
          WdLogGlobalForLineNumber = 4829;
        }
        IsWcgEnabled = MonitorIsWcgEnabled(v88, &v158);
        if ( IsWcgEnabled < 0 )
        {
          LOBYTE(v173) = 0;
          WdLogSingleEntry3(2LL, *(unsigned int *)(*(_QWORD *)&v33[v48 + 16] + 28LL), v98, IsWcgEnabled);
          WdLogGlobalForLineNumber = 4839;
        }
        if ( (unsigned int)Feature_SdrHighBpcPreference__private_IsEnabledDeviceUsageNoInline() )
        {
          if ( v88 )
          {
            MONITOR_MGR::AcquireMonitorShared(v169, (__int64)v88);
            v101 = v169[0];
            if ( v169[0] )
            {
              v160 = 0;
              if ( (int)DpiIsFeatureEnabled(*((struct _DEVICE_OBJECT **)v159 + 27), 0x2Eu, 0, &v160) < 0
                || (v156 = 1, (v160 & 0x10000) == 0) )
              {
                v156 = 0;
              }
              memset(v170, 0, 0x164uLL);
              DpiGetAdapterMdmSupport(*((_QWORD *)v159 + 27), v170);
              v103 = *(_QWORD *)(v101 + 216);
              v104 = 0LL;
              if ( v103 )
              {
                v104 = *(const struct DxgMonitor::IMonitorDescriptor **)(v103 + 160);
              }
              ShouldPreferHighBpcInSdr = DxgMonitor::MonitorColorState::ShouldPreferHighBpcInSdr(
                                           *(DxgMonitor::MonitorColorState **)(v101 + 224),
                                           v156,
                                           DWORD2(v170[0]) == 1,
                                           v104);
              CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v169);
              goto LABEL_120;
            }
            WdLogSingleEntry1(2LL, -1073741275LL);
            WdLogGlobalForLineNumber = 5600;
            CONST_MONITOR_REF_LOCK_ACCESSOR::~CONST_MONITOR_REF_LOCK_ACCESSOR((CONST_MONITOR_REF_LOCK_ACCESSOR *)v169);
            v102 = -1073741275LL;
          }
          else
          {
            v102 = -1073741811LL;
          }
          ShouldPreferHighBpcInSdr = 0;
          WdLogSingleEntry3(2LL, *(unsigned int *)(*(_QWORD *)&v33[v48 + 16] + 28LL), v172, v102);
          WdLogGlobalForLineNumber = 4856;
        }
LABEL_120:
        MonitorReleaseMonitorHandle(v159, v88, v100);
        v87 = v158;
        v63 = v173;
LABEL_121:
        v105 = v33[v48 + 132];
        *(_DWORD *)&v33[v48 + 116] = v84;
        *(_DWORD *)&v33[v48 + 120] = 0;
        v106 = *(_QWORD *)&v33[v48 + 16];
        v107 = (ADAPTER_DISPLAY **)v159;
        v33[v48 + 132] = (2 * (v86 & 1)) & 0xD3 | v105 & 0xD1 | (4 * v87) & 0xD7 | (8 * (v63 & 1)) & 0xDF | (32 * ShouldPreferHighBpcInSdr);
        if ( ((unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(v107[404], *(_DWORD *)(v106 + 24)) == 1
           || !(unsigned int)ADAPTER_DISPLAY::GetVidPnSourceOwnerType(
                               *((ADAPTER_DISPLAY **)v159 + 404),
                               *(_DWORD *)(*(_QWORD *)&v33[v48 + 16] + 24LL)))
          && (v33[v48 + 132] & 1) == 0 )
        {
          if ( v86 && (v84 & 1) != 0 )
          {
            *(_DWORD *)&v33[v48 + 120] = v163;
          }
          else if ( v87 && v63 && (_DWORD)v163 == 2 )
          {
            *(_DWORD *)&v33[v48 + 120] = 3;
          }
        }
        if ( a7 )
        {
          *(_DWORD *)&v33[v48 + 120] = 0;
        }
        v33[v48 + 132] = (*(_DWORD *)&v33[v48 + 120] != 0 ? 0x10 : 0) | v33[v48 + 132] & 0xEF;
        auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v166, 0LL);
        v33 = (_BYTE *)*a1;
        v47 = v161 + 1;
        v161 = v47;
        v108 = (unsigned __int8)*v33;
        if ( v47 >= v108 )
        {
          goto LABEL_138;
        }
      }
    }
  }
  LOBYTE(v108) = *v33;
LABEL_138:
  if ( !(_BYTE)v108 )
  {
    LOBYTE(v124) = *v33;
    goto LABEL_166;
  }
  v113 = 0;
  v161 = 0;
  do
  {
    if ( BmlIsSecondaryHardwareClonePath((__int64)v33, v113, 0LL) )
    {
      goto LABEL_163;
    }
    v114 = (unsigned __int8 *)*a1;
    v115 = 0;
    v116 = 0;
    v117 = 120LL * v113;
    v118 = *(unsigned __int8 *)*a1;
    v163 = v117;
    if ( v113 >= v118 )
    {
      goto LABEL_162;
    }
    v119 = v113;
    LODWORD(v173) = v113;
    v120 = v171;
    do
    {
      v121 = 120LL * v119;
      if ( *(_DWORD *)(*(_QWORD *)&v114[v121 + 16] + 24LL) != *(_DWORD *)(*(_QWORD *)&v33[v117 + 16] + 24LL) )
      {
        goto LABEL_160;
      }
      v159 = *(void **)&v114[v121 + 44];
      if ( !v120
        || (((unsigned int)D3DKMDT_VPPR_GET_OFFSET_ROTATION(*(_DWORD *)&v114[v121 + 28]) - 2) & 0xFFFFFFFD) != 0 )
      {
        v122 = HIDWORD(v159);
        v123 = (unsigned int)v159;
      }
      else
      {
        v122 = (unsigned int)v159;
        v123 = HIDWORD(v159);
      }
      if ( !v123 || !v122 )
      {
        WdLogSingleEntry0(1LL);
        v119 = v173;
        WdLogGlobalForLineNumber = 4938;
      }
      if ( v115 && v116 )
      {
        if ( v115 > v123 )
        {
          v115 = v123;
        }
        if ( v116 <= v122 )
        {
          goto LABEL_159;
        }
      }
      else
      {
        v115 = v123;
      }
      v116 = v122;
LABEL_159:
      v117 = v163;
LABEL_160:
      v114 = (unsigned __int8 *)*a1;
      LODWORD(v173) = ++v119;
    }
    while ( v119 < *v114 );
    v113 = v161;
LABEL_162:
    *(_DWORD *)&v33[v117 + 36] = v115;
    *(_DWORD *)&v33[v117 + 40] = v116;
    *(_DWORD *)&v33[v117 + 60] = BmlGetScaledAspectRatio((const struct _D3DKMDT_2DREGION *)&v33[v117 + 52]);
LABEL_163:
    v33 = (_BYTE *)*a1;
    v161 = ++v113;
    v124 = (unsigned __int8)*v33;
  }
  while ( v113 < v124 );
LABEL_166:
  if ( !(_BYTE)v124 )
  {
    return 0LL;
  }
  v125 = 0;
  while ( 2 )
  {
    v126 = 120LL * v125;
    v165 = DMMVIDPNTOPOLOGY::FindPath(
             v167,
             *(_DWORD *)(*(_QWORD *)&v33[v126 + 16] + 24LL),
             *(_DWORD *)(*(_QWORD *)&v33[v126 + 16] + 28LL));
    v127 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v165 + 11));
    v128 = *(_QWORD **)&v33[v126 + 16];
    v129 = v127;
    v164 = v127;
    v130 = v128[1];
    if ( (v130 & 0x18001820B8FLL) == 0 )
    {
      goto LABEL_185;
    }
    if ( (v130 & *v128 & 0x100) == 0 || BmlIsSecondaryHardwareClonePath(*a1, v125, 0LL) )
    {
      WdLogSingleEntry2(3LL, *a1, v125);
      WdLogGlobalForLineNumber = 5136;
LABEL_185:
      if ( DMMVIDPNPRESENTPATH::IsFunctional(v165) )
      {
        v146 = *a1;
        if ( *(_BYTE *)*a1 )
        {
          v147 = 0;
          do
          {
            v148 = 120LL * v147;
            if ( *(_DWORD *)(*(_QWORD *)(v146 + v148 + 16) + 24LL) == *(_DWORD *)(*(_QWORD *)&v33[v126 + 16] + 24LL) )
            {
              *(_WORD *)(v146 + v148 + 66) = 0;
            }
            v146 = *a1;
            ++v147;
          }
          while ( v147 < *(unsigned __int8 *)*a1 );
        }
        *(_WORD *)&v33[v126 + 70] = 0;
      }
LABEL_192:
      auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v164, 0LL);
      v33 = (_BYTE *)*a1;
      if ( ++v125 >= *(unsigned __int8 *)*a1 )
      {
        return 0LL;
      }
      continue;
    }
    break;
  }
  v131 = v172;
  v132 = *a1;
  v171 = -1;
  if ( (int)BmlGetNextBestSourceMode(v132, v172, (unsigned __int16)v125, (__int64)v129, 0xFFFFFFFF, &v171) < 0 )
  {
    v133 = *(_QWORD *)&v33[v126 + 16];
    if ( !_bittest64((const signed __int64 *)v133, 0x36u) )
    {
      DxgkLogCodePointPacket(
        0x13u,
        *(_DWORD *)(v133 + 96),
        *(_DWORD *)(v133 + 100),
        *(_DWORD *)(v133 + 116),
        *(_QWORD *)(v133 + 16));
      WdLogSingleEntry4(3LL, *a1, v131, v125, v171);
      WdLogGlobalForLineNumber = 5026;
LABEL_197:
      LODWORD(v143) = -1071774970;
      goto LABEL_199;
    }
    *(_QWORD *)(v133 + 8) &= 0xFFFFFFFFFFFFFE78uLL;
    goto LABEL_192;
  }
  v134 = VIDPN_MGR::PinVidPnSourceMode(v162, v129, v171, 1);
  v135 = v134;
  if ( v134 >= 0 )
  {
    v136 = v165;
    *(_WORD *)&v33[v126 + 66] = 0;
    v137 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)v136 + 12));
    v139 = *(_QWORD *)&v33[v126 + 16];
    v140 = v137;
    v159 = v137;
    if ( (*(_BYTE *)v139 & 0x87) != 0x87
      || (*(_BYTE *)(v139 + 8) & 0x87) != 0x87
      || *(_DWORD *)(v139 + 56) == v138.Numerator
      || *(_DWORD *)(v139 + 52) == v138.Numerator )
    {
      v145 = -1;
    }
    else
    {
      v166 = (struct DMMVIDPNTARGETMODESET *)v138;
      v171 = -1;
      LODWORD(v173) = 1;
      v155 = (__int64)v129;
      v141 = v172;
      if ( (int)BmlGetNextBestTargetMode(
                  *a1,
                  v172,
                  (unsigned __int16)v125,
                  v137,
                  v155,
                  0xFFFFFFFF,
                  &v171,
                  (D3DDDI_RATIONAL *)&v166,
                  &v173) < 0 )
      {
        v152 = DivideAndRound(
                 *(unsigned int *)(*(_QWORD *)&v33[v126 + 16] + 52LL),
                 *(unsigned int *)(*(_QWORD *)&v33[v126 + 16] + 56LL));
        DxgkLogCodePointPacket(0x14u, *(_DWORD *)(v153 + 44), *(_DWORD *)(v153 + 48), v152, v154);
        WdLogSingleEntry3(3LL, *a1, v141, v125);
        WdLogGlobalForLineNumber = 5091;
        auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v159, 0LL);
        goto LABEL_197;
      }
      v142 = VIDPN_MGR::PinVidPnTargetMode(v162, v140, v171, 1);
      v143 = v142;
      if ( v142 < 0 )
      {
        v149 = DivideAndRound(
                 *(unsigned int *)(*(_QWORD *)&v33[v126 + 16] + 52LL),
                 *(unsigned int *)(*(_QWORD *)&v33[v126 + 16] + 56LL));
        DxgkLogCodePointPacket(0x16u, *(_DWORD *)(v150 + 44), *(_DWORD *)(v150 + 48), v149, v151);
        WdLogSingleEntry4(3LL, v143, *a1, v172, v125);
        WdLogGlobalForLineNumber = 5111;
        auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v159, 0LL);
        goto LABEL_199;
      }
      v144 = (D3DDDI_RATIONAL *)*((_QWORD *)v140 + 18);
      v144[19] = (D3DDDI_RATIONAL)v166;
      v144[20].Numerator = v173;
      v145 = 0;
    }
    *(_WORD *)&v33[v126 + 70] = v145;
    auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v159, 0LL);
    goto LABEL_185;
  }
  DxgkLogCodePointPacket(
    0x15u,
    *(_DWORD *)(*(_QWORD *)&v33[v126 + 16] + 96LL),
    *(_DWORD *)(*(_QWORD *)&v33[v126 + 16] + 100LL),
    *(_DWORD *)(*(_QWORD *)&v33[v126 + 16] + 116LL),
    *(_QWORD *)(*(_QWORD *)&v33[v126 + 16] + 16LL));
  WdLogSingleEntry4(3LL, v135, *a1, v172, v125);
  WdLogGlobalForLineNumber = 5047;
  LODWORD(v143) = v135;
LABEL_199:
  auto_rc<DMMVIDPNSOURCEMODESET>::reset((__int64 *)&v164, 0LL);
  return (unsigned int)v143;
}
