/*
 * XREFs of ??ROBTAIN_MODES_ON_SOURCE@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI01@Z
 * Callers:
 *     ?GetActiveVidPnBasedDisplayModeList@@YAJQEAXEPEAU_D3DKMT_GETDISPLAYMODELIST@@1@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddUniqueMode@MODE_UNION_LIST@@QEAAJAEBU_D3DKMT_DISPLAYMODE@@@Z
 *     ?BmlIsSupportedPathRotation@@YA_NW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@U_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT@@@Z
 *     ?BmlIsSupportedPathScaling@@YA_NW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@U_D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT@@@Z
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?DivideAndRound@@YA_K_K0@Z
 *     ?DmmGetPreferredMonitorSourceModeOnTarget@@YAJPEAXIPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?DmmMapVSyncFromRationalToInteger@@YAIAEBU_D3DDDI_RATIONAL@@W4_D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING@@PEAE@Z
 *     ?FindMode@MODE_UNION_LIST@@QEAAPEAU_D3DKMT_DISPLAYMODE@@AEBU2@@Z
 *     ?GetDisplayOnlyDriverUseRawModes@ADAPTER_DISPLAY@@QEBAHXZ
 *     ?GetFromHandle@?$ExposedViaHandle@VDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@@SAPEAVDMMVIDPN@@PEAUD3DKMDT_HVIDPN__@@@Z
 *     ?GetUniqueModes@MODE_UNION_LIST@@QEAAJ_KPEAU_D3DKMT_DISPLAYMODE@@PEAI@Z
 *     ?IsUnspecifiedFrequency@@YA_NAEBU_D3DDDI_RATIONAL@@@Z
 *     ?Own@?$AutoRelease@PEAUD3DKMDT_HVIDPNTARGETMODESET__@@P6AJPEAUD3DKMDT_HVIDPN__@@PEAU1@@ZPEAU2@@DXGDMM@@QEAAXPEAUD3DKMDT_HVIDPNTARGETMODESET__@@Q6AJPEAUD3DKMDT_HVIDPN__@@0@Z1@Z
 *     ?Own@?$AutoRelease@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@P6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU1@@ZPEAU2@@DXGDMM@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@Q6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@0@Z1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     ConvertDMMScalingToGdiScaling
 *     DxgkLogInternalTriageEvent
 *     memset
 */

__int64 __fastcall OBTAIN_MODES_ON_SOURCE::operator()(
        __int64 a1,
        struct _D3DKMT_DISPLAYMODE **a2,
        unsigned int *a3,
        void **a4,
        unsigned int *a5)
{
  unsigned int v5; // r12d
  unsigned int v6; // ebx
  signed int v8; // r15d
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // eax
  __int64 v13; // rsi
  __int64 v15; // r8
  DXGADAPTER *v16; // rbx
  int VideoOutputTechnology; // eax
  __int64 v18; // rdi
  __int64 v19; // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  int v22; // eax
  __int64 v23; // rax
  __int64 v24; // r15
  __int64 v25; // rbx
  __int64 v26; // rcx
  void (__fastcall *v27)(__int64, __int64); // rdi
  __int64 (__fastcall *v28)(__int64, __int64 *); // rax
  int v29; // eax
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // rdi
  void (__fastcall *v33)(__int64, unsigned int *); // rbx
  unsigned int *v34; // r12
  bool v35; // r13
  unsigned int v36; // ecx
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 (__fastcall *v40)(__int64, _QWORD, void (__fastcall **)(_QWORD, _QWORD), unsigned int **); // rax
  int v41; // eax
  __int64 v42; // rdi
  __int64 (__fastcall *v43)(unsigned int *, _QWORD); // rax
  int v44; // eax
  __int64 v45; // r8
  unsigned int *v46; // rcx
  __int64 v47; // rbx
  unsigned int *v48; // r13
  int v49; // eax
  __int64 v50; // r8
  int v51; // eax
  __int64 v52; // rdx
  __int64 v53; // rcx
  __int64 v54; // rbx
  __int64 v55; // rax
  __int64 v56; // rdx
  __int64 v57; // rcx
  int v58; // eax
  struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT v59; // edi
  unsigned int v60; // eax
  bool v61; // cl
  __int64 v62; // rax
  int v63; // eax
  __int64 v64; // rax
  __int64 v65; // rdx
  __int64 v66; // rcx
  int v67; // eax
  struct _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT v68; // ebx
  signed int v69; // eax
  int v70; // r9d
  __int16 v71; // dx
  unsigned int v72; // r8d
  D3DDDI_RATIONAL v73; // rax
  int v74; // eax
  __int64 v75; // r10
  int v76; // eax
  int v77; // eax
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v78; // eax
  bool v79; // cc
  __int64 v80; // rcx
  __int64 v81; // rax
  unsigned int v82; // r8d
  int v83; // r8d
  _DWORD *v84; // rcx
  unsigned int v85; // r8d
  unsigned int v86; // edx
  __int64 v87; // rax
  unsigned int *v88; // r10
  unsigned __int64 v89; // r9
  unsigned __int64 v90; // r11
  unsigned __int64 v91; // rax
  unsigned __int64 v92; // rdx
  unsigned __int64 v93; // rcx
  bool v94; // zf
  int v95; // eax
  int v96; // eax
  __int64 v97; // rax
  int v98; // eax
  int v99; // eax
  unsigned int *v100; // rax
  __int64 v101; // rax
  int v102; // eax
  __int64 v103; // rbx
  __int64 v104; // rdi
  __int64 v105; // rsi
  bool v106; // zf
  __int64 v107; // rdi
  const wchar_t *v108; // r9
  __int64 v109; // rdx
  __int64 v110; // rcx
  __int64 v111; // rbx
  __int64 v112; // rbx
  __int64 v113; // rbx
  __int64 v114; // rdi
  __int64 v115; // rsi
  __int64 v116; // rbx
  __int64 v117; // rdx
  int v118; // eax
  const wchar_t *v119; // r9
  int DisplayOnlyDriverUseRawModes; // eax
  int v121; // eax
  __int64 v122; // rdi
  __int64 v123; // rax
  __int64 v124; // rbx
  const wchar_t *v125; // r9
  __int64 v126; // rdi
  __int64 v127; // rbx
  __int64 v128; // rbx
  const wchar_t *v129; // r9
  int v130; // eax
  __int64 v131; // rbx
  __int64 v132; // rax
  struct _D3DKMT_DISPLAYMODE **v133; // rsi
  struct _D3DKMT_DISPLAYMODE *v134; // rax
  unsigned int v135; // eax
  SIZE_T v136; // rax
  unsigned __int64 v137; // kr00_8
  int UniqueModes; // eax
  __int64 v139; // rbx
  _QWORD *v140; // rbx
  __int64 v141; // rcx
  SIZE_T v142; // rax
  struct _D3DKMT_DISPLAYMODE *v143; // rax
  int v144; // eax
  __int64 v145; // rbx
  int v146; // [rsp+20h] [rbp-E0h]
  __int64 v147; // [rsp+28h] [rbp-D8h]
  __int64 v148; // [rsp+28h] [rbp-D8h]
  __int64 v149; // [rsp+28h] [rbp-D8h]
  __int64 v150; // [rsp+28h] [rbp-D8h]
  __int64 v151; // [rsp+30h] [rbp-D0h]
  __int64 v152; // [rsp+30h] [rbp-D0h]
  __int64 v153; // [rsp+38h] [rbp-C8h]
  __int64 v154; // [rsp+38h] [rbp-C8h]
  char Width; // [rsp+50h] [rbp-B0h]
  bool v156; // [rsp+51h] [rbp-AFh]
  char v157; // [rsp+52h] [rbp-AEh] BYREF
  char v158; // [rsp+53h] [rbp-ADh] BYREF
  char v159; // [rsp+54h] [rbp-ACh]
  void (__fastcall *v160)(_QWORD, unsigned int *); // [rsp+58h] [rbp-A8h]
  void (__fastcall *v161)(__int64, unsigned int *); // [rsp+60h] [rbp-A0h] BYREF
  char v162; // [rsp+68h] [rbp-98h]
  char v163; // [rsp+69h] [rbp-97h]
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING v164; // [rsp+6Ch] [rbp-94h]
  signed int v165; // [rsp+70h] [rbp-90h] BYREF
  void (__fastcall *v166)(__int64, unsigned int *); // [rsp+78h] [rbp-88h]
  __int64 v167; // [rsp+80h] [rbp-80h]
  void (__fastcall *v168)(__int64, __int64); // [rsp+88h] [rbp-78h]
  unsigned __int8 v169[4]; // [rsp+90h] [rbp-70h] BYREF
  enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING v170; // [rsp+94h] [rbp-6Ch] BYREF
  __int64 v171; // [rsp+98h] [rbp-68h]
  void (__fastcall *RefreshRate)(__int64, unsigned int *); // [rsp+A0h] [rbp-60h]
  bool v173[8]; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int *v174; // [rsp+B0h] [rbp-50h]
  void (__fastcall *v175)(__int64, unsigned int *); // [rsp+B8h] [rbp-48h]
  __int64 v176; // [rsp+C0h] [rbp-40h]
  int v177; // [rsp+C8h] [rbp-38h]
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v178; // [rsp+D0h] [rbp-30h] BYREF
  struct _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT *v179; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int *v180; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v181; // [rsp+E8h] [rbp-18h] BYREF
  struct _D3DKMT_DISPLAYMODE v182; // [rsp+F0h] [rbp-10h] BYREF
  struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT *v183; // [rsp+120h] [rbp+20h] BYREF
  __int64 v184; // [rsp+128h] [rbp+28h] BYREF
  int v185; // [rsp+130h] [rbp+30h] BYREF
  __int64 v186; // [rsp+138h] [rbp+38h] BYREF
  unsigned int *v187; // [rsp+140h] [rbp+40h] BYREF
  void **v188; // [rsp+148h] [rbp+48h]
  DXGADAPTER *v189; // [rsp+150h] [rbp+50h]
  struct _D3DKMT_DISPLAYMODE **v190; // [rsp+158h] [rbp+58h]
  unsigned int *v191; // [rsp+160h] [rbp+60h]
  unsigned int *v192; // [rsp+168h] [rbp+68h]
  struct _D3DKMDT_MONITOR_SOURCE_MODE v193; // [rsp+170h] [rbp+70h] BYREF

  v192 = a5;
  v5 = -1;
  v164 = -1;
  v6 = 0;
  v188 = a4;
  v191 = a3;
  v190 = a2;
  v8 = 255;
  while ( 1 )
  {
    v9 = *(_QWORD *)(a1 + 32);
    v10 = *(unsigned int *)(a1 + 40);
    v11 = *(_QWORD *)(a1 + 24);
    v170 = -1;
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, enum _D3DKMDT_VIDPN_PRESENT_PATH_SCALING *))(v9 + 8))(
            v11,
            v10,
            v6,
            &v170);
    v13 = v12;
    if ( v12 < 0 )
    {
      WdLogSingleEntry3(1LL, v12, *(unsigned int *)(a1 + 40), v6);
      v147 = *(unsigned int *)(a1 + 40);
      WdLogGlobalForLineNumber = 652;
      DxgkLogInternalTriageEvent(
        0LL,
        262146LL,
        0xFFFFFFFFLL,
        L"Failed call to DXGDMM_VIDPNTOPOLOGY_INTERFACE::pfnEnumPathTargetsFromSource. (Status = 0x%I64x, m_VidPnSourceId "
         "= 0x%I64x, PathIndex = 0x%I64x)",
        v13,
        v147,
        v6,
        0LL,
        0LL);
      return (unsigned int)v13;
    }
    v15 = (unsigned int)v170;
    if ( v170 == -1 )
    {
      break;
    }
    ++*(_DWORD *)(a1 + 52);
    v117 = *(unsigned int *)(a1 + 40);
    v165 = 0;
    *(_WORD *)v169 = -1;
    v118 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64, signed int *, unsigned __int8 *))(*(_QWORD *)(a1 + 32)
                                                                                                + 112LL))(
             *(_QWORD *)(a1 + 24),
             v117,
             v15,
             &v165,
             v169);
    v13 = v118;
    if ( v118 < 0 )
    {
      WdLogSingleEntry3(2LL, v118, v5, *(unsigned int *)(a1 + 40));
      v151 = *(unsigned int *)(a1 + 40);
      WdLogGlobalForLineNumber = 675;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed call to DXGDMM_VIDPNTOPOLOGY_INTERFACE::pfnGetPathImportance. (Status = 0x%I64x, PrimVidPnTargetId = 0x%I"
         "64x, m_VidPnSourceId = 0x%I64x)",
        v13,
        v5,
        v151,
        0LL,
        0LL);
      return (unsigned int)v13;
    }
    if ( v5 == -1 || v165 < v8 )
    {
      v5 = v170;
      v8 = v165;
      v164 = v170;
      *(_DWORD *)(a1 + 48) = v6;
    }
    ++v6;
  }
  if ( v5 == -1 && *(_DWORD *)(a1 + 52) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 691;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"(PrimVidPnTargetId != D3DDDI_ID_UNINITIALIZED) || (m_CloneGroupSize == 0)",
      691LL,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v16 = *(DXGADAPTER **)a1;
  v189 = *(DXGADAPTER **)a1;
  v178 = D3DKMDT_VOT_HD15;
  VideoOutputTechnology = DmmGetVideoOutputTechnology(v189, v5, 0LL, &v178);
  v18 = VideoOutputTechnology;
  if ( VideoOutputTechnology < 0 )
  {
    WdLogSingleEntry1(2LL, VideoOutputTechnology);
    v119 = L"Failed call to DmmGetVideoOutputTechnology(Status = 0x%I64x)";
    WdLogGlobalForLineNumber = 703;
LABEL_215:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v119, v18, 0LL, 0LL, 0LL, 0LL);
    return (unsigned int)v18;
  }
  if ( v178 == D3DKMDT_VOT_MIRACAST
    || v178 == D3DKMDT_VOT_INDIRECT_WIRED
    || (v163 = 0, v178 == (D3DKMDT_VOT_SVIDEO_7PIN|D3DKMDT_VOT_INDIRECT_WIRED)) )
  {
    v163 = 1;
  }
  if ( *((_QWORD *)v16 + 405)
    || (DisplayOnlyDriverUseRawModes = ADAPTER_DISPLAY::GetDisplayOnlyDriverUseRawModes(*((ADAPTER_DISPLAY **)v16 + 404)),
        v162 = 1,
        !DisplayOnlyDriverUseRawModes) )
  {
    v162 = 0;
  }
  memset(&v193, 0, sizeof(v193));
  if ( (int)DmmGetPreferredMonitorSourceModeOnTarget(*(DXGADAPTER **)a1, v5, &v193) < 0 )
  {
    memset(&v193, 0, sizeof(v193));
  }
  v19 = *(_QWORD *)(a1 + 16);
  v20 = *(unsigned int *)(a1 + 40);
  v21 = *(_QWORD *)(a1 + 8);
  v184 = 0LL;
  v181 = 0LL;
  v22 = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *, __int64 *))(v19 + 8))(v21, v20, &v181, &v184);
  v18 = v22;
  if ( v22 < 0 )
  {
    WdLogSingleEntry1(2LL, v22);
    v119 = L"Failed call to DXGDMM_VIDPN_INTERFACE::pfnAcquireSourceModeSet. (Status = 0x%I64x)";
    WdLogGlobalForLineNumber = 733;
    goto LABEL_215;
  }
  v23 = *(_QWORD *)(a1 + 16);
  v24 = v181;
  v25 = *(_QWORD *)(a1 + 8);
  v26 = v181;
  v167 = v25;
  v27 = *(void (__fastcall **)(__int64, __int64))(v23 + 16);
  v181 = 0LL;
  v168 = v27;
  v174 = 0LL;
  v28 = *(__int64 (__fastcall **)(__int64, __int64 *))(v184 + 8);
  v175 = 0LL;
  v176 = 0LL;
  v177 = 0;
  v173[0] = 0;
  v29 = v28(v26, &v181);
  v13 = v29;
  if ( v29 < 0 )
  {
    WdLogSingleEntry1(2LL, v29);
    WdLogGlobalForLineNumber = 753;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed call to DXGDMM_VIDPNSOURCEMODESET_INTERFACE::pfnAcquireFirstModeInfo. (Status = 0x%I64x)",
      v13,
      0LL,
      0LL,
      0LL,
      0LL);
    if ( v24 )
    {
      v27(v25, v24);
    }
    return (unsigned int)v13;
  }
  DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
    (__int64)v173,
    v181,
    *(_QWORD *)(v184 + 32),
    v24);
  v30 = ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle(*(_QWORD *)(a1 + 8));
  v32 = v176;
  v33 = v175;
  v34 = v174;
  v35 = v173[0];
  *(_BYTE *)(v30 + 296) = 1;
  v171 = v32;
  while ( 1 )
  {
    v156 = v35;
    v166 = v33;
    if ( !v34 )
    {
      break;
    }
    v36 = v34[1];
    if ( ((v36 - 1) & 0xFFFFFFFC) == 0 && v36 != 2 && v34[2] == v34[4] && v34[3] == v34[5] )
    {
      LOBYTE(v31) = 1;
      v37 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(v184 + 40))(v24, *v34, v31);
      if ( v37 < 0 )
      {
        WdLogSingleEntry2(3LL, v37, *v34);
        WdLogGlobalForLineNumber = 799;
      }
      else
      {
        v38 = *(_QWORD *)(a1 + 16);
        v39 = *(_QWORD *)(a1 + 8);
        v180 = 0LL;
        v161 = 0LL;
        v40 = *(__int64 (__fastcall **)(__int64, _QWORD, void (__fastcall **)(_QWORD, _QWORD), unsigned int **))(v38 + 24);
        v174 = 0LL;
        v175 = 0LL;
        v176 = 0LL;
        v177 = 0;
        v173[0] = 0;
        v41 = v40(v39, (unsigned int)v164, (void (__fastcall **)(_QWORD, _QWORD))&v161, &v180);
        LODWORD(v160) = v41;
        if ( v41 < 0 )
        {
          v128 = v41;
          WdLogSingleEntry1(2LL, v41);
          v129 = L"Failed call to DXGDMM_VIDPNSOURCEMODESET_INTERFACE::pfnAcquireTargetModeSet. (Status = 0x%I64x)";
          WdLogGlobalForLineNumber = 818;
          goto LABEL_237;
        }
        DXGDMM::AutoRelease<D3DKMDT_HVIDPNTARGETMODESET__ *,long (*)(D3DKMDT_HVIDPN__ *,D3DKMDT_HVIDPNTARGETMODESET__ *),D3DKMDT_HVIDPN__ *>::Own(
          (__int64)v173,
          (__int64)v161,
          *(_QWORD *)(*(_QWORD *)(a1 + 16) + 32LL),
          *(_QWORD *)(a1 + 8));
        v42 = (__int64)v174;
        v161 = 0LL;
        memset(&v182.Format, 0, 28);
        v43 = (__int64 (__fastcall *)(unsigned int *, _QWORD))*((_QWORD *)v180 + 1);
        LOBYTE(v182.Width) = 0;
        v44 = v43(v174, &v161);
        LODWORD(v160) = v44;
        if ( v44 < 0 )
        {
          v116 = v44;
          WdLogSingleEntry1(2LL, v44);
          WdLogGlobalForLineNumber = 838;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed call to DXGDMM_VIDPNSOURCEMODESET_INTERFACE::pfnAcquireFirstModeInfo. (Status = 0x%I64x)",
            v116,
            0LL,
            0LL,
            0LL,
            0LL);
          if ( v173[0] )
          {
            v175(v176, (unsigned int *)v42);
          }
          v106 = !v35;
          goto LABEL_155;
        }
        DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
          (__int64)&v182,
          (__int64)v161,
          *((_QWORD *)v180 + 4),
          v42);
        v46 = v180;
        v47 = *(_QWORD *)&v182.ScanLineOrdering;
        v48 = *(unsigned int **)&v182.Format;
        RefreshRate = (void (__fastcall *)(_QWORD, unsigned int *))v182.RefreshRate;
        Width = v182.Width;
        while ( 1 )
        {
          v161 = (void (__fastcall *)(__int64, unsigned int *))v47;
          if ( !v48 )
          {
            break;
          }
          LOBYTE(v45) = 1;
          v49 = (*((__int64 (__fastcall **)(__int64, _QWORD, __int64))v46 + 6))(v42, *v48, v45);
          if ( v49 >= 0 )
          {
            v158 = 0;
            v185 = 0;
            if ( v34[1] - 3 <= 1 || v162 )
            {
              v158 = 1;
LABEL_34:
              v54 = (unsigned int)v164;
            }
            else
            {
              v51 = (*((__int64 (__fastcall **)(__int64, _QWORD, char *, int *))v180 + 8))(v42, *v48, &v158, &v185);
              LODWORD(v183) = v51;
              if ( v51 != -1071774920 )
              {
                if ( v51 >= 0 )
                {
                  goto LABEL_34;
                }
                v111 = v51;
                WdLogSingleEntry2(2LL, v51, (__int64)v48);
                WdLogGlobalForLineNumber = 888;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed to determine whether mode is supported by monitor. (Status = 0x%I64x, spVidPnTargetModeInfo.Get"
                   "Resource() = 0x%I64x)",
                  v111,
                  (__int64)v48,
                  0LL,
                  0LL,
                  0LL);
                if ( Width )
                {
                  RefreshRate(v161, v48);
                }
                if ( v173[0] )
                {
                  v175(v176, (unsigned int *)v42);
                }
                if ( v156 )
                {
                  v166(v171, v34);
                }
                if ( v24 )
                {
                  v168(v167, v24);
                }
                return (unsigned int)v183;
              }
              v101 = WdLogNewEntry5_WdTrace(v53, v52, v50);
              v54 = (unsigned int)v164;
              *(_QWORD *)(v101 + 24) = (unsigned int)v164;
              *(_QWORD *)(v101 + 32) = *(unsigned int *)(a1 + 40);
              WdLogGlobalForLineNumber = 883;
            }
            v157 = 0;
            if ( v193.VideoSignalInfo.ActiveSize.cx == v34[2] && v193.VideoSignalInfo.ActiveSize.cy == v34[3] )
            {
              LOBYTE(v50) = v163;
              if ( (*((int (__fastcall **)(unsigned int *, struct _D3DKMDT_MONITOR_SOURCE_MODE *, __int64, char *))v180
                    + 10))(
                     v48,
                     &v193,
                     v50,
                     &v157) < 0 )
              {
                v157 = 0;
              }
            }
            v55 = *(_QWORD *)(a1 + 32);
            v56 = *(unsigned int *)(a1 + 40);
            v57 = *(_QWORD *)(a1 + 24);
            v183 = 0LL;
            v58 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT **))(v55 + 24))(
                    v57,
                    v56,
                    (unsigned int)v54,
                    &v183);
            LODWORD(v160) = v58;
            if ( v58 < 0 )
            {
              v124 = v58;
              WdLogSingleEntry1(2LL, v58);
              v125 = L"Failed call to DXGDMM_VIDPNTOPOLOGY_INTERFACE::pfnAcquirePathInfo. (Status = 0x%I64x)";
              WdLogGlobalForLineNumber = 925;
LABEL_232:
              DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v125, v124, 0LL, 0LL, 0LL, 0LL);
              goto LABEL_163;
            }
            v59 = v183[4];
            (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 32) + 32LL))(*(_QWORD *)(a1 + 24));
            v60 = v48[5];
            v61 = 1;
            v159 = 1;
            if ( v34[2] != v60 || v34[3] != v48[6] )
            {
              v61 = (*(_BYTE *)&v59 & 0x1E) != 0;
              goto LABEL_39;
            }
            if ( (*(_BYTE *)&v59 & 1) == 0 )
            {
              v61 = 0;
LABEL_39:
              v159 = v61;
            }
            v62 = 0LL;
            while ( 2 )
            {
              LODWORD(v183) = v62;
              if ( (unsigned int)v62 >= 5 || !v61 )
              {
                v95 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1 + 32) + 72LL))(
                        *(_QWORD *)(a1 + 24),
                        *(unsigned int *)(a1 + 40),
                        (unsigned int)v54,
                        0LL);
                LODWORD(v160) = v95;
                if ( v95 >= 0 )
                {
                  v42 = (__int64)v174;
                  v47 = (__int64)v161;
                  goto LABEL_105;
                }
                v126 = v95;
                WdLogSingleEntry4(2LL, v95, *(unsigned int *)(a1 + 40), *(_QWORD *)(a1 + 24), v54);
                v152 = *(_QWORD *)(a1 + 24);
                v150 = *(unsigned int *)(a1 + 40);
                WdLogGlobalForLineNumber = 1208;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Unable to unpin scaling. (Status = 0x%I64x, m_VidPnSourceId = 0x%I64x, m_hVidPnTopology = 0x%I64x, Pri"
                   "mVidPnTargetId = 0x%I64x)",
                  v126,
                  v150,
                  v152,
                  v54,
                  0LL);
LABEL_165:
                if ( Width )
                {
                  RefreshRate(v161, v48);
                }
                if ( v173[0] )
                {
                  v109 = (__int64)v174;
                  goto LABEL_153;
                }
                goto LABEL_154;
              }
              v170 = dword_1400F9138[v62];
              if ( !BmlIsSupportedPathScaling(v170, v59) )
              {
                goto LABEL_88;
              }
              LOBYTE(v146) = 1;
              v63 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)(a1 + 32) + 64LL))(
                      *(_QWORD *)(a1 + 24),
                      *(unsigned int *)(a1 + 40),
                      (unsigned int)v54,
                      (unsigned int)v170,
                      v146);
              LODWORD(v160) = v63;
              if ( v63 == -1071774970 )
              {
                v107 = v170;
                WdLogSingleEntry4(1LL, v170, *(unsigned int *)(a1 + 40), v54, -1071774970LL);
                v108 = L"Failed to pin the reported-as-supported scaling mode 0x%I64x on the path (0x%I64x, 0x%I64x) becau"
                        "se of not supported by driver, returning 0x%I64x.";
                WdLogGlobalForLineNumber = 976;
LABEL_142:
                DxgkLogInternalTriageEvent(
                  0LL,
                  262147LL,
                  0xFFFFFFFFLL,
                  v108,
                  v107,
                  *(unsigned int *)(a1 + 40),
                  v54,
                  -1071774970LL,
                  0LL);
                if ( Width )
                {
                  RefreshRate(v161, v48);
                }
                if ( v173[0] )
                {
                  v175(v176, v174);
                }
                if ( v156 )
                {
                  v166(v171, v34);
                }
                if ( v24 )
                {
                  v168(v167, v24);
                }
                return 3223192326LL;
              }
              if ( v63 < 0 )
              {
                v113 = v170;
                v114 = (unsigned int)v164;
                v115 = v63;
                WdLogSingleEntry5(2LL, v63, *(unsigned int *)(a1 + 40), (unsigned int)v164, *(_QWORD *)(a1 + 24), v170);
                v154 = *(_QWORD *)(a1 + 24);
                v149 = *(unsigned int *)(a1 + 40);
                WdLogGlobalForLineNumber = 982;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Unable to set scaling on the path. ( Status = 0x%I64x, m_VidPnSourceId = 0x%I64x, PrimVidPnTargetId = "
                   "0x%I64x, m_hVidPnTopology = 0x%I64x, PathScaling = 0x%I64x)",
                  v115,
                  v149,
                  v114,
                  v154,
                  v113);
                if ( Width )
                {
                  RefreshRate(v161, v48);
                }
                if ( v173[0] )
                {
                  v175(v176, v174);
                }
                v106 = !v156;
                goto LABEL_155;
              }
              v64 = *(_QWORD *)(a1 + 32);
              v65 = *(unsigned int *)(a1 + 40);
              v66 = *(_QWORD *)(a1 + 24);
              v179 = 0LL;
              v67 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, struct _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT **))(v64 + 24))(
                      v66,
                      v65,
                      (unsigned int)v54,
                      &v179);
              LODWORD(v160) = v67;
              if ( v67 < 0 )
              {
                v112 = v67;
                WdLogSingleEntry1(2LL, v67);
                WdLogGlobalForLineNumber = 997;
                DxgkLogInternalTriageEvent(
                  0LL,
                  0x40000LL,
                  0xFFFFFFFFLL,
                  L"Failed call to DXGDMM_VIDPNTOPOLOGY_INTERFACE::pfnAcquirePathInfo. (Status = 0x%I64x)",
                  v112,
                  0LL,
                  0LL,
                  0LL,
                  0LL);
                if ( Width )
                {
                  RefreshRate(v161, v48);
                }
                if ( v173[0] )
                {
                  v175(v176, v174);
                }
                v106 = !v156;
                goto LABEL_155;
              }
              v68 = v179[6];
              (*(void (__fastcall **)(_QWORD))(*(_QWORD *)(a1 + 32) + 32LL))(*(_QWORD *)(a1 + 24));
              v69 = 1;
LABEL_48:
              v165 = v69;
              if ( v69 > 4 )
              {
                v54 = (unsigned int)v164;
                if ( *(_DWORD *)(a1 + 52) > 1u )
                {
                  v121 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)(a1 + 32) + 88LL))(
                           *(_QWORD *)(a1 + 24),
                           *(unsigned int *)(a1 + 40),
                           (unsigned int)v164,
                           0LL);
                  LODWORD(v160) = v121;
                  if ( v121 < 0 )
                  {
                    v122 = v121;
                    WdLogSingleEntry4(2LL, v121, *(_QWORD *)(a1 + 24), *(unsigned int *)(a1 + 40), v54);
                    v123 = *(unsigned int *)(a1 + 40);
                    WdLogGlobalForLineNumber = 1194;
                    DxgkLogInternalTriageEvent(
                      0LL,
                      0x40000LL,
                      0xFFFFFFFFLL,
                      L"Unable to unpin rotation. (Status = 0x%I64x, m_hVidPnTopology = 0x%I64x, m_VidPnSourceId = 0x%I64x"
                       ", PrimVidPnTargetId = 0x%I64x)",
                      v122,
                      *(_QWORD *)(a1 + 24),
                      v123,
                      v54,
                      0LL);
                    goto LABEL_165;
                  }
                }
LABEL_88:
                v61 = v159;
                v62 = (unsigned int)((_DWORD)v183 + 1);
                continue;
              }
              break;
            }
            if ( BmlIsSupportedPathRotation(v69, v68) )
            {
              v182.IntegerRefreshRate = 0;
              *(_OWORD *)&v182.DisplayOrientation = 0LL;
              v70 = *((_QWORD *)v189 + 405) || !*(_BYTE *)(*((_QWORD *)v189 + 404) + 289LL) || v165 == 1;
              v71 = v157 && v170 == D3DKMDT_VPPS_IDENTITY;
              v72 = v48[14];
              v182.Format = v34[7];
              v182.Width = v34[4];
              v182.Height = v34[5];
              v169[0] = 0;
              v182.ScanLineOrdering = (int)(v72 << 29) >> 29;
              v73 = *(D3DDDI_RATIONAL *)(v48 + 7);
              *(_DWORD *)&v182.Flags = *(_DWORD *)&v182.Flags & 0xFFFFFFFC | v158 & 1;
              *((_DWORD *)&v182.Flags + 1) = (v70 << 7) | v185 & 0xF | *((_WORD *)&v182.Flags + 2) & 0x100 | (v71 << 6) & 0x17F;
              v182.RefreshRate = v73;
              if ( (v72 & 0x1F8) != 0 )
              {
                v182.RefreshRate.Denominator = ((v72 >> 3) & 0x3F) * v73.Denominator;
              }
              v182.IntegerRefreshRate = DmmMapVSyncFromRationalToInteger(
                                          &v182.RefreshRate,
                                          (enum _D3DDDI_VIDEO_SIGNAL_SCANLINE_ORDERING)((int)(v72 << 29) >> 29),
                                          v169);
              ConvertDMMScalingToGdiScaling(v170, &v182.DisplayFixedOutput);
              v74 = D3DKMDT_VPPR_GET_CONTENT_ROTATION(v165) - 1;
              if ( !v74 )
              {
                goto LABEL_60;
              }
              v76 = v74 - 1;
              if ( v76 )
              {
                v77 = v76 - 1;
                if ( !v77 )
                {
                  v182.DisplayOrientation = D3DDDI_ROTATION_180;
                  goto LABEL_61;
                }
                if ( v77 == 1 )
                {
                  v182.DisplayOrientation = D3DDDI_ROTATION_270;
                  goto LABEL_61;
                }
                WdLogSingleEntry3(3LL, v75, *v34, *v48);
                LODWORD(v75) = v165;
                WdLogGlobalForLineNumber = 2694;
LABEL_60:
                v182.DisplayOrientation = D3DDDI_ROTATION_IDENTITY;
                goto LABEL_61;
              }
              v182.DisplayOrientation = D3DDDI_ROTATION_90;
LABEL_61:
              v78 = *((_DWORD *)&v182.Flags + 1);
              if ( v34[1] != 3 )
              {
                if ( v34[1] != 4 )
                {
LABEL_63:
                  v79 = *(_DWORD *)(a1 + 52) <= 1u;
                  v178 = v78;
                  if ( !v79 )
                  {
                    LOBYTE(v146) = 0;
                    v102 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int))(*(_QWORD *)(a1 + 32) + 80LL))(
                             *(_QWORD *)(a1 + 24),
                             *(unsigned int *)(a1 + 40),
                             (unsigned int)v164,
                             (unsigned int)v75,
                             v146);
                    LODWORD(v179) = v102;
                    if ( v102 == -1071774970 )
                    {
                      v54 = (unsigned int)v164;
                      v107 = v165;
                      WdLogSingleEntry4(1LL, v165, *(unsigned int *)(a1 + 40), (unsigned int)v164, -1071774970LL);
                      v108 = L"Failed to pin the reported-as-supported rotation mode 0x%I64x on the path (0x%I64x, 0x%I64x"
                              ") because of not supported by driver, returning 0x%I64x.";
                      WdLogGlobalForLineNumber = 1063;
                      goto LABEL_142;
                    }
                    if ( v102 < 0 )
                    {
                      v103 = v165;
                      v104 = (unsigned int)v164;
                      v105 = v102;
                      WdLogSingleEntry5(
                        2LL,
                        v102,
                        *(unsigned int *)(a1 + 40),
                        (unsigned int)v164,
                        *(_QWORD *)(a1 + 24),
                        v165);
                      v153 = *(_QWORD *)(a1 + 24);
                      v148 = *(unsigned int *)(a1 + 40);
                      WdLogGlobalForLineNumber = 1069;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Unable to set rotation on the path. (Status = 0x%I64x, m_VidPnSourceId = 0x%I64x, PrimVidPnTarge"
                         "tId = 0x%I64x, m_hVidPnTopology = 0x%I64x, PathRotation = 0x%I64x)",
                        v105,
                        v148,
                        v104,
                        v153,
                        v103);
                      if ( Width )
                      {
                        RefreshRate(v161, v48);
                      }
                      if ( v173[0] )
                      {
                        v175(v176, v174);
                      }
                      v94 = !v156;
                      goto LABEL_98;
                    }
                  }
                  if ( v182.Format != D3DDDIFMT_A8R8G8B8 && *(_BYTE *)(a1 + 44)
                    || v182.Format <= (unsigned int)D3DDDIFMT_P8
                    && (v80 = 0x20003900000LL, _bittest64(&v80, (unsigned int)v182.Format)) )
                  {
                    if ( v188 )
                    {
                      LODWORD(v179) = MODE_UNION_LIST::AddUniqueMode((MODE_UNION_LIST *)(a1 + 104), &v182);
                      if ( (int)v179 < 0 )
                      {
                        goto LABEL_93;
                      }
                    }
                  }
                  else
                  {
                    v169[0] = v169[0] != 0;
                    LODWORD(v179) = MODE_UNION_LIST::AddUniqueMode((MODE_UNION_LIST *)(a1 + 64), &v182);
                    if ( (int)v179 < 0
                      || v169[0]
                      && (++v182.IntegerRefreshRate,
                          *(_DWORD *)&v182.Flags |= 2u,
                          LODWORD(v179) = MODE_UNION_LIST::AddUniqueMode((MODE_UNION_LIST *)(a1 + 64), &v182),
                          (int)v179 < 0) )
                    {
LABEL_93:
                      if ( Width )
                      {
                        RefreshRate(v161, v48);
                      }
                      if ( v173[0] )
                      {
                        v175(v176, v174);
                      }
                      v94 = !v156;
LABEL_98:
                      if ( !v94 )
                      {
                        v166(v171, v34);
                      }
                      if ( v24 )
                      {
                        v168(v167, v24);
                      }
                      return (unsigned int)v179;
                    }
                    v81 = *(_QWORD *)(v48 + 7);
                    v82 = v48[14];
                    v181 = v81;
                    if ( (v82 & 0x1F8) != 0 )
                    {
                      v83 = HIDWORD(v81) * ((v82 >> 3) & 0x3F);
                    }
                    else
                    {
                      v83 = HIDWORD(v181);
                    }
                    LODWORD(v179) = v83;
                    if ( !IsUnspecifiedFrequency((const struct _D3DDDI_RATIONAL *)(v48 + 17)) )
                    {
                      v86 = v181;
                      if ( *v84 != (_DWORD)v181 || v48[18] != v85 )
                      {
                        v87 = 0LL;
                        while ( 1 )
                        {
                          *(_DWORD *)v169 = v87;
                          if ( (unsigned int)v87 >= 7 )
                          {
                            break;
                          }
                          v160 = (void (__fastcall *)(_QWORD, unsigned int *))v87;
                          v88 = (unsigned int *)((char *)&unk_1400F9100 + 8 * v87);
                          if ( !v85
                            || (v89 = (unsigned int)dword_1400F9104[2 * v87], !(_DWORD)v89)
                            || (v90 = 100000 * (unsigned __int64)v86 / v85,
                                v91 = 100000 * (unsigned __int64)*v88 / v89,
                                v90 < v91)
                            || v90 > v91 )
                          {
                            if ( (*((int (__fastcall **)(unsigned int *, _QWORD, unsigned int *, __int64))v180 + 11))(
                                   v174,
                                   *v48,
                                   v88,
                                   1LL) >= 0 )
                            {
                              v92 = (unsigned int)dword_1400F9104[2 * (_QWORD)v160];
                              v93 = (unsigned int)*(_QWORD *)(8LL * (_QWORD)v160 + 1020160 + 0x140000000LL);
                              v182.RefreshRate = *(D3DDDI_RATIONAL *)(8LL * (_QWORD)v160 + 1020160 + 0x140000000LL);
                              v182.IntegerRefreshRate = DivideAndRound(v93, v92);
                              if ( !MODE_UNION_LIST::FindMode((MODE_UNION_LIST *)(a1 + 64), &v182) )
                              {
                                v178 |= 0x100u;
                                *((_DWORD *)&v182.Flags + 1) = v178;
                                LODWORD(v160) = MODE_UNION_LIST::AddUniqueMode((MODE_UNION_LIST *)(a1 + 64), &v182);
                                if ( (int)v160 < 0 )
                                {
                                  if ( Width )
                                  {
                                    RefreshRate(v161, v48);
                                  }
                                  if ( v173[0] )
                                  {
                                    v175(v176, v174);
                                  }
                                  v106 = !v156;
                                  goto LABEL_155;
                                }
                              }
                            }
                          }
                          v85 = (unsigned int)v179;
                          v87 = (unsigned int)(*(_DWORD *)v169 + 1);
                          v86 = v181;
                        }
                      }
                    }
                  }
                  goto LABEL_69;
                }
                v78 = *((_DWORD *)&v182.Flags + 1) | 0x20;
              }
              v78 |= 0x10u;
              *(_DWORD *)&v182.Flags |= 1u;
              *((_DWORD *)&v182.Flags + 1) = v78;
              goto LABEL_63;
            }
LABEL_69:
            v69 = v165 + 1;
            goto LABEL_48;
          }
          WdLogSingleEntry2(3LL, v49, *v48);
          WdLogGlobalForLineNumber = 858;
LABEL_105:
          v186 = 0LL;
          v96 = (*((__int64 (__fastcall **)(__int64, unsigned int *, __int64 *))v180 + 2))(v42, v48, &v186);
          LODWORD(v160) = v96;
          if ( v96 < 0 )
          {
            v124 = v96;
            WdLogSingleEntry1(2LL, v96);
            v125 = L"Failed call to DXGDMM_VIDPNSOURCEMODESET_INTERFACE::pfnAcquireNextModeInfo. (Status = 0x%I64x)";
            WdLogGlobalForLineNumber = 1221;
            goto LABEL_232;
          }
          v46 = v180;
          v160 = (void (__fastcall *)(_QWORD, unsigned int *))*((_QWORD *)v180 + 4);
          v97 = v186;
          v161 = (void (__fastcall *)(__int64, unsigned int *))v186;
          if ( Width )
          {
            RefreshRate(v47, v48);
            v46 = v180;
            v97 = (__int64)v161;
          }
          v48 = (unsigned int *)v97;
          v47 = v42;
          Width = v97 != 0;
          RefreshRate = v160;
        }
        v98 = (*((__int64 (__fastcall **)(__int64, _QWORD))v46 + 7))(v42, 0LL);
        LODWORD(v160) = v98;
        if ( v98 < 0 )
        {
          v127 = v98;
          WdLogSingleEntry3(2LL, v98, v42, 0xFFFFFFFFLL);
          WdLogGlobalForLineNumber = 1238;
          DxgkLogInternalTriageEvent(
            0LL,
            0x40000LL,
            0xFFFFFFFFLL,
            L"Failed call to DXGDMM_VIDPNTARGETMODESET_INTERFACE::pfnUnpinMode. (Status = 0x%I64x, shVidPnTargetModeSet.Ge"
             "tResource() = 0x%I64x, spVidPnTargetModeInfo.GetResource()->Id = 0x%I64x)",
            v127,
            v42,
            0xFFFFFFFFLL,
            0LL,
            0LL);
LABEL_163:
          if ( Width )
          {
            RefreshRate(v161, v48);
          }
          if ( v173[0] )
          {
            v109 = v42;
LABEL_153:
            v175(v176, (unsigned int *)v109);
          }
LABEL_154:
          v106 = !v156;
LABEL_155:
          if ( !v106 )
          {
            v110 = v171;
            goto LABEL_157;
          }
          goto LABEL_158;
        }
        if ( Width )
        {
          RefreshRate(v47, 0LL);
        }
        if ( v173[0] )
        {
          v175(v176, (unsigned int *)v42);
        }
        v33 = v166;
        v32 = v171;
        v35 = v156;
      }
    }
    v187 = 0LL;
    v99 = (*(__int64 (__fastcall **)(__int64, unsigned int *, unsigned int **))(v184 + 16))(v24, v34, &v187);
    LODWORD(v160) = v99;
    if ( v99 < 0 )
    {
      v128 = v99;
      WdLogSingleEntry1(2LL, v99);
      v129 = L"Failed call to DXGDMM_VIDPNSOURCEMODESET_INTERFACE::pfnAcquireNextModeInfo. (Status = 0x%I64x)";
      WdLogGlobalForLineNumber = 1252;
LABEL_237:
      DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v129, v128, 0LL, 0LL, 0LL, 0LL);
LABEL_169:
      if ( v35 )
      {
        v110 = v32;
LABEL_157:
        v166(v110, v34);
      }
LABEL_158:
      if ( v24 )
      {
        v168(v167, v24);
      }
      return (unsigned int)v160;
    }
    v31 = v184;
    v161 = *(void (__fastcall **)(__int64, unsigned int *))(v184 + 32);
    v100 = v187;
    v180 = v187;
    if ( v35 )
    {
      v33(v32, v34);
      v100 = v180;
    }
    v33 = v161;
    v34 = v100;
    v171 = v24;
    v35 = v100 != 0LL;
    v32 = v24;
  }
  v130 = (*(__int64 (__fastcall **)(__int64, _QWORD))(v184 + 48))(v24, 0LL);
  LODWORD(v160) = v130;
  if ( v130 < 0 )
  {
    v131 = v130;
    WdLogSingleEntry3(2LL, v130, v24, 0xFFFFFFFFLL);
    WdLogGlobalForLineNumber = 1269;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed call to DXGDMM_VIDPNSOURCEMODESET_INTERFACE::pfnUnpinMode. (Status = 0x%I64x, spVidPnSourceModeInfo.GetReso"
       "urce() = 0x%I64x, spVidPnSourceModeInfo.GetResource()->Id = 0x%I64x)",
      v131,
      v24,
      0xFFFFFFFFLL,
      0LL,
      0LL);
    goto LABEL_169;
  }
  v132 = ExposedViaHandle<DMMVIDPN,D3DKMDT_HVIDPN__ *>::GetFromHandle(*(_QWORD *)(a1 + 8));
  v133 = v190;
  *(_BYTE *)(v132 + 296) = 0;
  v134 = *v133;
  if ( !*v133 )
  {
    v135 = *(_DWORD *)(a1 + 80);
    if ( v135 )
    {
      v137 = v135;
      v136 = 44LL * v135;
      if ( !is_mul_ok(v137, 0x2CuLL) )
      {
        v136 = -1LL;
      }
      v134 = (struct _D3DKMT_DISPLAYMODE *)operator new[](v136, 0x4B677844u, POOL_FLAG_PAGED);
      *v133 = v134;
      if ( !v134 )
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 1283;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Unable to allocate mode list memory.",
          1283LL,
          0LL,
          0LL,
          0LL,
          0LL);
        if ( v35 )
        {
          v33(v32, 0LL);
        }
        if ( v24 )
        {
          v168(v167, v24);
        }
        return 3221225495LL;
      }
    }
    else
    {
      v134 = 0LL;
    }
  }
  UniqueModes = MODE_UNION_LIST::GetUniqueModes((const void **)(a1 + 64), *(unsigned int *)(a1 + 80), v134, v191);
  if ( UniqueModes < 0 )
  {
    v139 = UniqueModes;
    WdLogSingleEntry1(1LL, UniqueModes);
    WdLogGlobalForLineNumber = 1294;
    DxgkLogInternalTriageEvent(
      0LL,
      262146LL,
      0xFFFFFFFFLL,
      L"GetUniqueModesFromUnionList failed. (Status = 0x%I64x)",
      v139,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  v140 = v188;
  if ( v188 )
  {
    if ( *v188 )
    {
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(*v188);
      *v140 = 0LL;
    }
    v141 = *(unsigned int *)(a1 + 120);
    if ( (_DWORD)v141 )
    {
      v142 = 44 * v141;
      if ( !is_mul_ok(*(unsigned int *)(a1 + 120), 0x2CuLL) )
      {
        v142 = -1LL;
      }
      v143 = (struct _D3DKMT_DISPLAYMODE *)operator new[](v142, 0x4B677844u, POOL_FLAG_PAGED);
      *v140 = v143;
      if ( v143 )
      {
        v144 = MODE_UNION_LIST::GetUniqueModes((const void **)(a1 + 104), *(unsigned int *)(a1 + 120), v143, v192);
        if ( v144 < 0 )
        {
          v145 = v144;
          WdLogSingleEntry1(1LL, v144);
          WdLogGlobalForLineNumber = 1321;
          DxgkLogInternalTriageEvent(
            0LL,
            262146LL,
            0xFFFFFFFFLL,
            L"GetUniqueModesFromInvalidModesUnionList failed. (Status = 0x%I64x)",
            v145,
            0LL,
            0LL,
            0LL,
            0LL);
        }
      }
      else
      {
        WdLogSingleEntry0(6LL);
        WdLogGlobalForLineNumber = 1311;
        DxgkLogInternalTriageEvent(
          0LL,
          262145LL,
          0xFFFFFFFFLL,
          L"Unable to allocate mode list memory for invalid modes.",
          1311LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
    }
  }
  if ( v35 )
  {
    v166(v32, 0LL);
  }
  if ( v24 )
  {
    v168(v167, v24);
  }
  return 0LL;
}
