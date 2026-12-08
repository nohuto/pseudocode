/*
 * XREFs of ??ROBTAIN_PREFERRED_MODES_ON_PATH@@QEBAJPEAPEAU_D3DKMT_DISPLAYMODE@@PEAI@Z
 * Callers:
 *     ?GetActiveVidPnBasedDisplayModeList@@YAJQEAXEPEAU_D3DKMT_GETDISPLAYMODELIST@@1@Z
 * Callees:
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AddUniqueMode@MODE_UNION_LIST@@QEAAJAEBU_D3DKMT_DISPLAYMODE@@@Z
 *     ?BmlIsSupportedPathRotation@@YA_NW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@U_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT@@@Z
 *     ?BmlIsSupportedPathScaling@@YA_NW4_D3DKMDT_VIDPN_PRESENT_PATH_SCALING@@U_D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT@@@Z
 *     ?DmmGetPreferredMonitorSourceModeOnTarget@@YAJPEAXIPEAU_D3DKMDT_MONITOR_SOURCE_MODE@@@Z
 *     ?DmmGetVideoOutputTechnology@@YAJQEAXIPEAW4_D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY@@1@Z
 *     ?GetUniqueModes@MODE_UNION_LIST@@QEAAJ_KPEAU_D3DKMT_DISPLAYMODE@@PEAI@Z
 *     ?Own@?$AutoRelease@PEAUD3DKMDT_HVIDPNTARGETMODESET__@@P6AJPEAUD3DKMDT_HVIDPN__@@PEAU1@@ZPEAU2@@DXGDMM@@QEAAXPEAUD3DKMDT_HVIDPNTARGETMODESET__@@Q6AJPEAUD3DKMDT_HVIDPN__@@0@Z1@Z
 *     ?Own@?$AutoRelease@PEBU_D3DKMDT_VIDPN_PRESENT_PATH@@P6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@PEBU1@@ZPEAU2@@DXGDMM@@QEAAXPEBU_D3DKMDT_VIDPN_PRESENT_PATH@@Q6AJPEAUD3DKMDT_HVIDPNTOPOLOGY__@@0@Z1@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall
 *     _PopulateDisplayModeFromPresentPath
 *     DxgkLogInternalTriageEvent
 *     DxgkQueryDmmInterface
 *     memset
 */

__int64 __fastcall OBTAIN_PREFERRED_MODES_ON_PATH::operator()(
        __int64 a1,
        struct _D3DKMT_DISPLAYMODE **a2,
        unsigned int *a3)
{
  int PreferredMonitorSourceModeOnTarget; // eax
  __int64 v5; // rdx
  DXGADAPTER *v6; // rcx
  int v7; // eax
  __int64 v8; // rdi
  const wchar_t *v9; // r9
  const struct _DXGDMM_INTERFACE *v11; // r12
  DXGADAPTER *v12; // rcx
  int v13; // eax
  void (__fastcall *v14)(DXGADAPTER *, __int64); // r12
  __int64 v15; // rdi
  DXGADAPTER *v16; // r15
  DXGADAPTER *v17; // rcx
  __int64 (__fastcall *v18)(DXGADAPTER *, __int64 *, __int64 *); // rax
  int v19; // eax
  __int64 v20; // r13
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v21; // eax
  unsigned int v22; // edx
  __int64 v23; // rbx
  __int64 v24; // rax
  DXGADAPTER *v25; // rcx
  int VideoOutputTechnology; // eax
  __int64 v27; // rbx
  __int64 v28; // rdx
  __int64 (__fastcall *v29)(__int64, __int64, const struct _DXGDMM_INTERFACE **, __int64 *); // rax
  int v30; // eax
  __int64 v31; // rbx
  __int64 v32; // r12
  __int64 (__fastcall *v33)(__int64, const struct _DXGDMM_INTERFACE **); // rax
  int v34; // eax
  __int64 v35; // rbx
  DXGADAPTER *v36; // rcx
  __int64 v37; // r8
  unsigned int *v38; // r15
  int v39; // ecx
  int v40; // ecx
  int v41; // edx
  int v42; // eax
  __int64 v43; // rdx
  __int64 (__fastcall *v44)(__int64, __int64, enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *, const struct _DXGDMM_INTERFACE **); // rax
  int v45; // eax
  __int64 v46; // r13
  __int64 (__fastcall *v47)(__int64, enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *); // rax
  int v48; // eax
  __int64 v49; // r8
  unsigned int *v50; // rbx
  __int64 v51; // r8
  int v52; // eax
  __int64 v53; // r8
  __int64 v54; // rdx
  int v55; // eax
  struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT v56; // ebx
  int v57; // eax
  __int64 v58; // r8
  __int64 v59; // rdx
  int v60; // eax
  struct _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT v61; // ebx
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY i; // eax
  int v63; // eax
  int v64; // eax
  __int64 v65; // rbx
  int v66; // eax
  int v67; // eax
  bool v68; // zf
  __int64 v69; // rbx
  const wchar_t *v70; // r9
  __int64 v71; // rbx
  __int64 v72; // rbx
  __int64 v73; // rbx
  __int64 v74; // rax
  __int64 v75; // rbx
  unsigned int v76; // eax
  SIZE_T v77; // rax
  unsigned __int64 v78; // kr00_8
  struct _D3DKMT_DISPLAYMODE *v79; // rax
  int UniqueModes; // eax
  __int64 v81; // rbx
  int v82; // [rsp+20h] [rbp-E0h]
  DXGADAPTER *v83; // [rsp+28h] [rbp-D8h]
  __int64 v84; // [rsp+28h] [rbp-D8h]
  __int64 v85; // [rsp+28h] [rbp-D8h]
  int v86; // [rsp+50h] [rbp-B0h]
  char v87; // [rsp+54h] [rbp-ACh]
  char v88; // [rsp+55h] [rbp-ABh] BYREF
  unsigned __int8 v89[2]; // [rsp+56h] [rbp-AAh] BYREF
  enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY v90[2]; // [rsp+58h] [rbp-A8h] BYREF
  const struct _DXGDMM_INTERFACE *v91; // [rsp+60h] [rbp-A0h] BYREF
  DXGADAPTER *v92; // [rsp+68h] [rbp-98h] BYREF
  void (__fastcall *v93)(DXGADAPTER *, __int64); // [rsp+70h] [rbp-90h]
  char v94[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v95; // [rsp+80h] [rbp-80h]
  void (__fastcall *v96)(__int64, __int64); // [rsp+88h] [rbp-78h]
  __int64 v97; // [rsp+90h] [rbp-70h]
  int v98; // [rsp+98h] [rbp-68h]
  char v99[8]; // [rsp+A0h] [rbp-60h] BYREF
  int v100[2]; // [rsp+A8h] [rbp-58h]
  void (__fastcall *v101)(__int64, unsigned int *); // [rsp+B0h] [rbp-50h]
  __int64 v102; // [rsp+B8h] [rbp-48h]
  int v103; // [rsp+C0h] [rbp-40h]
  char v104[8]; // [rsp+C8h] [rbp-38h] BYREF
  int v105[2]; // [rsp+D0h] [rbp-30h]
  void (__fastcall *v106)(__int64, _QWORD); // [rsp+D8h] [rbp-28h]
  __int64 v107; // [rsp+E0h] [rbp-20h]
  int v108; // [rsp+E8h] [rbp-18h]
  __int64 v109; // [rsp+F0h] [rbp-10h] BYREF
  __int64 v110; // [rsp+F8h] [rbp-8h] BYREF
  char v111[8]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v112; // [rsp+108h] [rbp+8h]
  void (__fastcall *v113)(__int64, __int64); // [rsp+110h] [rbp+10h]
  __int64 v114; // [rsp+118h] [rbp+18h]
  int v115; // [rsp+120h] [rbp+20h]
  __int64 v116; // [rsp+128h] [rbp+28h] BYREF
  __int64 v117; // [rsp+130h] [rbp+30h] BYREF
  unsigned int *v118; // [rsp+138h] [rbp+38h]
  struct _D3DKMT_DISPLAYMODE **v119; // [rsp+140h] [rbp+40h]
  struct _D3DKMT_DISPLAYMODE v120; // [rsp+148h] [rbp+48h] BYREF
  struct _D3DKMDT_MONITOR_SOURCE_MODE v121; // [rsp+180h] [rbp+80h] BYREF

  v119 = a2;
  v118 = a3;
  memset(&v121, 0, sizeof(v121));
  PreferredMonitorSourceModeOnTarget = DmmGetPreferredMonitorSourceModeOnTarget(
                                         *(DXGADAPTER **)a1,
                                         *(_DWORD *)(a1 + 12),
                                         &v121);
  if ( PreferredMonitorSourceModeOnTarget < 0 )
  {
    WdLogSingleEntry3(3LL, *(_QWORD *)a1, *(unsigned int *)(a1 + 12), PreferredMonitorSourceModeOnTarget);
    WdLogGlobalForLineNumber = 1356;
    return 0LL;
  }
  v6 = *(DXGADAPTER **)a1;
  v91 = 0LL;
  v7 = DxgkQueryDmmInterface(v6, v5, &v91);
  v8 = v7;
  if ( v7 < 0 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)a1, v7);
    v9 = L"Failed to QueryDxgDmmInterface on hAdapter 0x%I64x (status = 0x%I64x).";
    WdLogGlobalForLineNumber = 1368;
LABEL_5:
    DxgkLogInternalTriageEvent(0LL, 0x40000LL, 0xFFFFFFFFLL, v9, *(_QWORD *)a1, v8, 0LL, 0LL, 0LL);
    return (unsigned int)v8;
  }
  v11 = v91;
  v12 = *(DXGADAPTER **)a1;
  v116 = 0LL;
  v92 = 0LL;
  v13 = (*((__int64 (__fastcall **)(DXGADAPTER *, DXGADAPTER **, __int64 *))v91 + 5))(v12, &v92, &v116);
  v8 = v13;
  if ( v13 < 0 )
  {
    WdLogSingleEntry2(2LL, *(_QWORD *)a1, v13);
    v9 = L"Failed call to create an empty VidPN on adapter 0x%I64x (status = 0x%I64x).";
    WdLogGlobalForLineNumber = 1387;
    goto LABEL_5;
  }
  v14 = (void (__fastcall *)(DXGADAPTER *, __int64))*((_QWORD *)v11 + 8);
  v15 = (__int64)v92;
  v16 = *(DXGADAPTER **)a1;
  v17 = v92;
  v110 = 0LL;
  v109 = 0LL;
  v18 = *(__int64 (__fastcall **)(DXGADAPTER *, __int64 *, __int64 *))v116;
  v93 = v14;
  v92 = v16;
  v19 = v18(v17, &v110, &v109);
  v20 = v19;
  if ( v19 < 0 )
  {
    WdLogSingleEntry3(2LL, v15, *(_QWORD *)a1, v19);
    v83 = *(DXGADAPTER **)a1;
    WdLogGlobalForLineNumber = 1410;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to get VidPn topology from hVidPn 0x%I64x on Adapter 0x%I64x (Status=0x%I64x).",
      v15,
      (__int64)v83,
      v20,
      0LL,
      0LL);
    if ( v15 )
    {
      v14(v16, v15);
    }
    return (unsigned int)v20;
  }
  v21 = (*(unsigned int (__fastcall **)(__int64, _QWORD, _QWORD, __int64, _WORD, int))(v109 + 40))(
          v110,
          *(unsigned int *)(a1 + 8),
          *(unsigned int *)(a1 + 12),
          1LL,
          0,
          2);
  v22 = *(_DWORD *)(a1 + 12);
  v90[0] = v21;
  if ( v21 >= D3DKMDT_VOT_HD15 )
  {
    v25 = *(DXGADAPTER **)a1;
    v90[0] = D3DKMDT_VOT_HD15;
    VideoOutputTechnology = DmmGetVideoOutputTechnology(v25, v22, 0LL, v90);
    v86 = VideoOutputTechnology;
    if ( VideoOutputTechnology >= 0 )
    {
      if ( v90[0] == D3DKMDT_VOT_MIRACAST
        || v90[0] == D3DKMDT_VOT_INDIRECT_WIRED
        || (v87 = 0, v90[0] == (D3DKMDT_VOT_SVIDEO_7PIN|D3DKMDT_VOT_INDIRECT_WIRED)) )
      {
        v87 = 1;
      }
      v28 = *(unsigned int *)(a1 + 8);
      v117 = 0LL;
      v91 = 0LL;
      v29 = *(__int64 (__fastcall **)(__int64, __int64, const struct _DXGDMM_INTERFACE **, __int64 *))(v116 + 8);
      v95 = 0LL;
      v96 = 0LL;
      v97 = 0LL;
      v98 = 0;
      v94[0] = 0;
      v30 = v29(v15, v28, &v91, &v117);
      v86 = v30;
      if ( v30 >= 0 )
      {
        DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
          (struct _D3DKMT_DISPLAYMODE *)v94,
          (__int64)v91,
          *(_QWORD *)(v116 + 16),
          v15);
        v32 = v95;
        v91 = 0LL;
        *(_QWORD *)v100 = 0LL;
        v33 = *(__int64 (__fastcall **)(__int64, const struct _DXGDMM_INTERFACE **))(v117 + 8);
        v101 = 0LL;
        v102 = 0LL;
        v103 = 0;
        v99[0] = 0;
        v34 = v33(v95, &v91);
        v86 = v34;
        if ( v34 >= 0 )
        {
          DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
            (struct _D3DKMT_DISPLAYMODE *)v99,
            (__int64)v91,
            *(_QWORD *)(v117 + 32),
            v32);
          while ( 1 )
          {
            v38 = *(unsigned int **)v100;
            if ( !*(_QWORD *)v100 )
            {
              break;
            }
            v39 = *(_DWORD *)(*(_QWORD *)v100 + 4LL);
            if ( ((v39 - 1) & 0xFFFFFFFC) == 0 && v39 != 2 )
            {
              v40 = *(_DWORD *)(*(_QWORD *)v100 + 8LL);
              if ( v40 == *(_DWORD *)(*(_QWORD *)v100 + 16LL) )
              {
                v41 = *(_DWORD *)(*(_QWORD *)v100 + 12LL);
                if ( v41 == *(_DWORD *)(*(_QWORD *)v100 + 20LL)
                  && (unsigned int)(*(_DWORD *)(*(_QWORD *)v100 + 28LL) - 21) <= 1
                  && v40 == v121.VideoSignalInfo.ActiveSize.cx
                  && v41 == v121.VideoSignalInfo.ActiveSize.cy )
                {
                  LOBYTE(v37) = 1;
                  v42 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64))(v117 + 40))(
                          v32,
                          (unsigned int)**(_DWORD **)v100,
                          v37);
                  if ( v42 >= 0 )
                  {
                    v43 = *(unsigned int *)(a1 + 12);
                    v91 = 0LL;
                    *(_QWORD *)v90 = 0LL;
                    v44 = *(__int64 (__fastcall **)(__int64, __int64, enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *, const struct _DXGDMM_INTERFACE **))(v116 + 24);
                    v112 = 0LL;
                    v113 = 0LL;
                    v114 = 0LL;
                    v115 = 0;
                    v111[0] = 0;
                    v45 = v44(v15, v43, v90, &v91);
                    v86 = v45;
                    if ( v45 < 0 )
                    {
                      v73 = v45;
                      WdLogSingleEntry3(2LL, v15, *(unsigned int *)(a1 + 12), v45);
                      v74 = *(unsigned int *)(a1 + 12);
                      WdLogGlobalForLineNumber = 1561;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Failed to acquire target mode set from VidPn 0x%I64x for Target 0x%I64x (Status = 0x%I64x).",
                        v15,
                        v74,
                        v73,
                        0LL,
                        0LL);
                      goto LABEL_92;
                    }
                    DXGDMM::AutoRelease<D3DKMDT_HVIDPNTARGETMODESET__ *,long (*)(D3DKMDT_HVIDPN__ *,D3DKMDT_HVIDPNTARGETMODESET__ *),D3DKMDT_HVIDPN__ *>::Own(
                      (__int64)v111,
                      *(__int64 *)v90,
                      *(_QWORD *)(v116 + 32),
                      v15);
                    v46 = v112;
                    *(_QWORD *)v90 = 0LL;
                    *(_QWORD *)v105 = 0LL;
                    v47 = (__int64 (__fastcall *)(__int64, enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *))*((_QWORD *)v91 + 1);
                    v106 = 0LL;
                    v107 = 0LL;
                    v108 = 0;
                    v104[0] = 0;
                    v48 = v47(v112, v90);
                    v86 = v48;
                    if ( v48 < 0 )
                    {
                      v72 = v48;
                      WdLogSingleEntry2(2LL, v46, v48);
                      WdLogGlobalForLineNumber = 1582;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Failed to acquire first target mode info from target mode set 0x%I64x (Status = 0x%I64x).",
                        v46,
                        v72,
                        0LL,
                        0LL,
                        0LL);
LABEL_84:
                      if ( v111[0] )
                      {
                        v113(v114, v46);
                      }
LABEL_92:
                      if ( v99[0] )
                      {
                        v101(v102, v38);
                      }
                      v68 = v94[0] == 0;
LABEL_95:
                      if ( !v68 )
                      {
                        v96(v97, v32);
                      }
                      if ( v15 )
                      {
                        v36 = v92;
                        goto LABEL_32;
                      }
                      return (unsigned int)v86;
                    }
                    while ( 1 )
                    {
                      DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
                        (struct _D3DKMT_DISPLAYMODE *)v104,
                        *(__int64 *)v90,
                        *((_QWORD *)v91 + 4),
                        v46);
                      v50 = *(unsigned int **)v105;
                      if ( !*(_QWORD *)v105 )
                      {
                        break;
                      }
                      LOBYTE(v49) = v87;
                      v88 = 0;
                      if ( (*((int (__fastcall **)(_QWORD, struct _D3DKMDT_MONITOR_SOURCE_MODE *, __int64, char *))v91
                            + 10))(
                             *(_QWORD *)v105,
                             &v121,
                             v49,
                             &v88) >= 0
                        && v88 )
                      {
                        LOBYTE(v51) = 1;
                        v52 = (*((__int64 (__fastcall **)(__int64, _QWORD, __int64))v91 + 6))(v46, *v50, v51);
                        if ( v52 >= 0 )
                        {
                          v53 = *(unsigned int *)(a1 + 12);
                          v54 = *(unsigned int *)(a1 + 8);
                          *(_QWORD *)v90 = 0LL;
                          v55 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *))(v109 + 24))(
                                  v110,
                                  v54,
                                  v53,
                                  v90);
                          v86 = v55;
                          if ( v55 < 0 )
                          {
                            v69 = v55;
                            WdLogSingleEntry3(2LL, *(unsigned int *)(a1 + 8), *(unsigned int *)(a1 + 12), v55);
                            v70 = L"Failed to acquire VidPn path info from source 0x%I64x to target 0x%I64x (Status = 0x%I64x).";
                            WdLogGlobalForLineNumber = 1632;
                            goto LABEL_81;
                          }
                          v56 = *(struct _D3DKMDT_VIDPN_PRESENT_PATH_SCALING_SUPPORT *)(*(_QWORD *)v90 + 16LL);
                          (*(void (__fastcall **)(__int64))(v109 + 32))(v110);
                          if ( BmlIsSupportedPathScaling(D3DKMDT_VPPS_IDENTITY, v56) )
                          {
                            LOBYTE(v82) = 1;
                            v57 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, __int64, int))(v109 + 64))(
                                    v110,
                                    *(unsigned int *)(a1 + 8),
                                    *(unsigned int *)(a1 + 12),
                                    1LL,
                                    v82);
                            v86 = v57;
                            if ( v57 < 0 )
                            {
                              v69 = v57;
                              WdLogSingleEntry3(2LL, *(unsigned int *)(a1 + 8), *(unsigned int *)(a1 + 12), v57);
                              v70 = L"Failed to pin D3DKMDT_VPPS_IDENTITY on path from source 0x%I64x to target 0x%I64x (S"
                                     "tatus = 0x%I64x).";
                              WdLogGlobalForLineNumber = 1657;
                            }
                            else
                            {
                              v58 = *(unsigned int *)(a1 + 12);
                              v59 = *(unsigned int *)(a1 + 8);
                              *(_QWORD *)v90 = 0LL;
                              v60 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *))(v109 + 24))(
                                      v110,
                                      v59,
                                      v58,
                                      v90);
                              v86 = v60;
                              if ( v60 < 0 )
                              {
                                v69 = v60;
                                WdLogSingleEntry3(2LL, *(unsigned int *)(a1 + 8), *(unsigned int *)(a1 + 12), v60);
                                v70 = L"Failed to acquire path info on path from source 0x%I64x to target 0x%I64x (Status = 0x%I64x).";
                                WdLogGlobalForLineNumber = 1674;
                              }
                              else
                              {
                                v61 = *(struct _D3DKMDT_VIDPN_PRESENT_PATH_ROTATION_SUPPORT *)(*(_QWORD *)v90 + 24LL);
                                (*(void (__fastcall **)(__int64))(v109 + 32))(v110);
                                for ( i = D3DKMDT_VOT_SVIDEO; ; i = v90[0] + 1 )
                                {
                                  v90[0] = i;
                                  if ( i > D3DKMDT_VOT_DVI )
                                  {
                                    break;
                                  }
                                  if ( BmlIsSupportedPathRotation(i, v61) )
                                  {
                                    v89[0] = 0;
                                    memset(&v120, 0, sizeof(v120));
                                    PopulateDisplayModeFromPresentPath(
                                      v38,
                                      *(unsigned int **)v105,
                                      1,
                                      v90[0],
                                      1u,
                                      1,
                                      0,
                                      2u,
                                      (struct _D3DDDI_RATIONAL *)&v120,
                                      v89);
                                    v86 = MODE_UNION_LIST::AddUniqueMode((MODE_UNION_LIST *)(a1 + 24), &v120);
                                    if ( v86 < 0
                                      || v89[0]
                                      && (++v120.IntegerRefreshRate,
                                          *(_DWORD *)&v120.Flags |= 2u,
                                          v86 = MODE_UNION_LIST::AddUniqueMode((MODE_UNION_LIST *)(a1 + 24), &v120),
                                          v86 < 0) )
                                    {
                                      if ( v104[0] )
                                      {
                                        v106(v107, *(_QWORD *)v105);
                                      }
                                      if ( v111[0] )
                                      {
                                        v113(v114, v46);
                                      }
                                      if ( v99[0] )
                                      {
                                        v101(v102, v38);
                                      }
                                      v68 = v94[0] == 0;
                                      goto LABEL_95;
                                    }
                                  }
                                }
                                v63 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD, _QWORD))(v109 + 72))(
                                        v110,
                                        *(unsigned int *)(a1 + 8),
                                        *(unsigned int *)(a1 + 12),
                                        0LL);
                                v86 = v63;
                                if ( v63 >= 0 )
                                {
                                  goto LABEL_63;
                                }
                                v69 = v63;
                                WdLogSingleEntry3(2LL, *(unsigned int *)(a1 + 8), *(unsigned int *)(a1 + 12), v63);
                                v70 = L"Unable to unpin content scaling on path from source 0x%I64x to target 0x%I64x (Status = 0x%I64x).";
                                WdLogGlobalForLineNumber = 1773;
                              }
                            }
LABEL_81:
                            DxgkLogInternalTriageEvent(
                              0LL,
                              0x40000LL,
                              0xFFFFFFFFLL,
                              v70,
                              *(unsigned int *)(a1 + 8),
                              *(unsigned int *)(a1 + 12),
                              v69,
                              0LL,
                              0LL);
LABEL_82:
                            if ( v104[0] )
                            {
                              v106(v107, *(_QWORD *)v105);
                            }
                            goto LABEL_84;
                          }
LABEL_63:
                          v50 = *(unsigned int **)v105;
                        }
                        else
                        {
                          WdLogSingleEntry3(3LL, *v50, v46, v52);
                          WdLogGlobalForLineNumber = 1615;
                        }
                      }
                      *(_QWORD *)v90 = 0LL;
                      v64 = (*((__int64 (__fastcall **)(__int64, unsigned int *, enum _D3DKMDT_VIDEO_OUTPUT_TECHNOLOGY *))v91
                             + 2))(
                              v46,
                              v50,
                              v90);
                      v86 = v64;
                      if ( v64 < 0 )
                      {
                        v65 = v64;
                        WdLogSingleEntry2(2LL, v46, v64);
                        WdLogGlobalForLineNumber = 1788;
                        DxgkLogInternalTriageEvent(
                          0LL,
                          0x40000LL,
                          0xFFFFFFFFLL,
                          L"Failed to acquire next target mode info on target mode set 0x%I64x (Status = 0x%I64x).",
                          v46,
                          v65,
                          0LL,
                          0LL,
                          0LL);
                        goto LABEL_82;
                      }
                    }
                    v66 = (*((__int64 (__fastcall **)(__int64, _QWORD))v91 + 7))(v46, 0LL);
                    v86 = v66;
                    if ( v66 < 0 )
                    {
                      v71 = v66;
                      WdLogSingleEntry2(2LL, v46, v66);
                      WdLogGlobalForLineNumber = 1805;
                      DxgkLogInternalTriageEvent(
                        0LL,
                        0x40000LL,
                        0xFFFFFFFFLL,
                        L"Failed to Dunpin target mode set 0x%I64x (Status = 0x%I64x).",
                        v46,
                        v71,
                        0LL,
                        0LL,
                        0LL);
                      goto LABEL_82;
                    }
                    if ( v104[0] )
                    {
                      v106(v107, 0LL);
                    }
                    if ( v111[0] )
                    {
                      v113(v114, v46);
                    }
                  }
                  else
                  {
                    WdLogSingleEntry3(3LL, *v38, v32, v42);
                    WdLogGlobalForLineNumber = 1540;
                  }
                }
              }
            }
            v91 = 0LL;
            v67 = (*(__int64 (__fastcall **)(__int64, unsigned int *, const struct _DXGDMM_INTERFACE **))(v117 + 16))(
                    v32,
                    v38,
                    &v91);
            v86 = v67;
            if ( v67 < 0 )
            {
              v75 = v67;
              WdLogSingleEntry2(2LL, v32, v67);
              WdLogGlobalForLineNumber = 1821;
              DxgkLogInternalTriageEvent(
                0LL,
                0x40000LL,
                0xFFFFFFFFLL,
                L"Failed to acquire next source mode info from source mode set 0x%I64x (Status = 0x%I64x).",
                v32,
                v75,
                0LL,
                0LL,
                0LL);
              goto LABEL_92;
            }
            DXGDMM::AutoRelease<_D3DKMDT_VIDPN_PRESENT_PATH const *,long (*)(D3DKMDT_HVIDPNTOPOLOGY__ *,_D3DKMDT_VIDPN_PRESENT_PATH const *),D3DKMDT_HVIDPNTOPOLOGY__ *>::Own(
              (struct _D3DKMT_DISPLAYMODE *)v99,
              (__int64)v91,
              *(_QWORD *)(v117 + 32),
              v32);
          }
          v76 = *(_DWORD *)(a1 + 40);
          if ( v76 )
          {
            v78 = v76;
            v77 = 44LL * v76;
            if ( !is_mul_ok(v78, 0x2CuLL) )
            {
              v77 = -1LL;
            }
            v79 = (struct _D3DKMT_DISPLAYMODE *)operator new[](v77, 0x4B677844u, POOL_FLAG_PAGED);
            *v119 = v79;
            if ( !v79 )
            {
              WdLogSingleEntry0(6LL);
              WdLogGlobalForLineNumber = 1837;
              DxgkLogInternalTriageEvent(
                0LL,
                262145LL,
                0xFFFFFFFFLL,
                L"Unable to allocate mode list memory.",
                1837LL,
                0LL,
                0LL,
                0LL,
                0LL);
              if ( v99[0] )
              {
                v101(v102, 0LL);
              }
              if ( v94[0] )
              {
                v96(v97, v32);
              }
              if ( v15 )
              {
                v93(v92, v15);
              }
              return 3221225495LL;
            }
            UniqueModes = MODE_UNION_LIST::GetUniqueModes(
                            (const void **)(a1 + 24),
                            *(unsigned int *)(a1 + 40),
                            v79,
                            v118);
            if ( UniqueModes < 0 )
            {
              v81 = UniqueModes;
              WdLogSingleEntry1(1LL, UniqueModes);
              WdLogGlobalForLineNumber = 1847;
              DxgkLogInternalTriageEvent(
                0LL,
                262146LL,
                0xFFFFFFFFLL,
                L"Failed to get unique modes (Status = 0x%I64x).",
                v81,
                0LL,
                0LL,
                0LL,
                0LL);
            }
          }
          else
          {
            *v118 = 0;
          }
          if ( v99[0] )
          {
            v101(v102, 0LL);
          }
          if ( v94[0] )
          {
            v96(v97, v32);
          }
          if ( v15 )
          {
            v93(v92, v15);
          }
          return 0LL;
        }
        v35 = v34;
        WdLogSingleEntry2(2LL, v32, v34);
        WdLogGlobalForLineNumber = 1484;
        DxgkLogInternalTriageEvent(
          0LL,
          0x40000LL,
          0xFFFFFFFFLL,
          L"Failed to acquire first mode info from source mode set 0x%I64x (Status = 0x%I64x).",
          v32,
          v35,
          0LL,
          0LL,
          0LL);
        if ( v94[0] )
        {
          v96(v97, v32);
        }
        if ( v15 )
        {
          v36 = v16;
LABEL_32:
          v93(v36, v15);
        }
        return (unsigned int)v86;
      }
      v31 = v30;
      WdLogSingleEntry3(2LL, v15, *(unsigned int *)(a1 + 8), v30);
      v85 = *(unsigned int *)(a1 + 8);
      WdLogGlobalForLineNumber = 1463;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed to acquire VidPn source mode set from VidPn 0x%I64x for VidPn source ID 0x%I64x (Status = 0x%I64x).",
        v15,
        v85,
        v31,
        0LL,
        0LL);
    }
    else
    {
      v27 = VideoOutputTechnology;
      WdLogSingleEntry1(2LL, VideoOutputTechnology);
      WdLogGlobalForLineNumber = 1441;
      DxgkLogInternalTriageEvent(
        0LL,
        0x40000LL,
        0xFFFFFFFFLL,
        L"Failed call to DmmGetVideoOutputTechnology(Status = 0x%I64x)",
        v27,
        0LL,
        0LL,
        0LL,
        0LL);
    }
    if ( v15 )
    {
      v14(v16, v15);
    }
    return (unsigned int)v86;
  }
  v23 = v21;
  WdLogSingleEntry4(2LL, *(unsigned int *)(a1 + 8), v22, v15, v21);
  v24 = *(unsigned int *)(a1 + 8);
  v84 = *(unsigned int *)(a1 + 12);
  WdLogGlobalForLineNumber = 1429;
  DxgkLogInternalTriageEvent(
    0LL,
    0x40000LL,
    0xFFFFFFFFLL,
    L"Failed to Add VidPn path from source 0x%I64x to target 0x%I64x on VidPn 0x%I64x (Status=0x%I64x).",
    v24,
    v84,
    v15,
    v23,
    0LL);
  if ( v15 )
  {
    v14(v16, v15);
  }
  return (unsigned int)v90[0];
}
