/*
 * XREFs of ?CommitVidPnOnAdapter@VIDPN_MGR@@AEAAJKW4_DMM_CLIENT_TYPE@@QEBVDMMVIDPN@@KPEAU_DXGK_SET_TIMING_PATH_INFO@@PEAIPEAUD3DKMT_VIDPN_SOURCE_MASKS@@AEAK3PEAU_DXGK_SET_TIMING_RESULTS@@PEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@E@Z
 * Callers:
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??0ApplyPermissionWithinThisScope@@IEAA@QEAVProtectableFromChange@@EW4ActionPermission_T@1@E_KE@Z
 *     ??1ApplyPermissionWithinThisScope@@IEAA@XZ
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ?AddUnpinnedPathToVidPnTopology@VIDPN_MGR@@QEAAJQEAVDMMVIDPNTOPOLOGY@@PEBU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@W4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@@Z
 *     ?CommitVidPn@VIDPN_MGR@@QEAAJPEBVDMMVIDPN@@QEAXIW4_D3DKMDT_MONITOR_CONNECTIVITY_CHECKS@@EEAEBU_DMM_COMMITVIDPNREQUEST_DIAGINFO@@PEAE@Z
 *     ?CreateCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@IAEBU_D3DKMT_DISPLAYMODE@@PEAVCOREDEVICEACCESS@@@Z
 *     ?CreateClientVidPnFromLastClientCommitedVidPn@VIDPN_MGR@@QEAAJPEAV?$auto_rc@VDMMVIDPN@@@@@Z
 *     ?D3DKMDT_VPPR_GET_CONTENT_ROTATION@@YA?AW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@W41@@Z
 *     ?DestroyCddAllocations@ADAPTER_DISPLAY@@QEAAJPEAVDXGDEVICE@@I@Z
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?EnumPathTargetsFromSource@DMMVIDPNTOPOLOGY@@QEBAJI_KPEAI@Z
 *     ?FindPath@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@II@Z
 *     ?GetCddPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@IE@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetDisplayedPrimaryAllocation@ADAPTER_DISPLAY@@QEBAPEAVDXGADAPTERALLOCATION@@I@Z
 *     ?GetDisplayModeFromPath@DMMVIDPNPRESENTPATH@@QEBAJ_NAEAU_DXGK_DISPLAYMODE_INFO@@@Z
 *     ?GetDisplayModeInfo@ADAPTER_DISPLAY@@QEBAQEBU_DXGK_DISPLAYMODE_INFO@@I@Z
 *     ?GetPathFromTarget@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@I@Z
 *     ?IsSourceInTopology@DMMVIDPNTOPOLOGY@@QEBAEI@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceVisible@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?PinContentRotation@DMMVIDPNPRESENTPATH@@QEAAJW4_D3DKMDT_VIDPN_PRESENT_PATH_ROTATION@@@Z
 *     ?PinModalityOnPathInVidPnTopology@VIDPN_MGR@@QEAAJQEAVDMMVIDPNTOPOLOGY@@PEBU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 *     ?Release@ReferenceCounted@@QEBA_KXZ
 *     ?RemoveAllPathsFromSource@DMMVIDPNTOPOLOGY@@QEAAJI@Z
 *     ?RemovePath@DMMVIDPNTOPOLOGY@@QEAAJIIPEAPEAVDMMVIDPNPRESENTPATH@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPN@@@@QEAAXPEAVDMMVIDPN@@@Z
 *     ?SerializeFunctionalPathDrivingTarget@DMMVIDPN@@QEBAJIQEAU_D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH@@@Z
 *     ?SetGammaRamp@DMMVIDPNPRESENTPATH@@QEAAXPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?SetVidPnSourceVisibility@ADAPTER_DISPLAY@@QEAAJIEIE@Z
 *     ?UpdateActiveVidPnPresentPath@DMMVIDPNPRESENTPATH@@QEBAJPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?UsingDelayCreateCddAllocation@DXGADAPTER@@QEBAEXZ
 *     __security_check_cookie
 *     DxgkIncrementGlobalConnectionChangeId
 *     memset
 */

__int64 __fastcall VIDPN_MGR::CommitVidPnOnAdapter(
        VIDPN_MGR *a1,
        int a2,
        int a3,
        __int64 a4,
        int a5,
        __int64 a6,
        __int64 a7,
        _DWORD *a8,
        _DWORD *a9,
        __int64 a10,
        unsigned int *a11,
        struct DXGDEVICE *a12,
        __int64 a13,
        unsigned __int8 a14)
{
  _DWORD *v14; // rsi
  struct DXGADAPTER *ContainingAdapter; // rax
  int v18; // ebx
  struct DXGADAPTER *v19; // r14
  int v20; // edx
  struct _D3DKMDT_VIDPN_PRESENT_PATH *v21; // rdi
  int ClientVidPnFromLastClientCommitedVidPn; // eax
  __int64 v23; // r9
  unsigned int v24; // ebx
  __int64 *v26; // rbx
  DMMVIDPNTOPOLOGY *v27; // r13
  __int64 v28; // rax
  unsigned int v29; // edi
  char *v30; // r12
  int v31; // r15d
  unsigned int *Path; // r13
  const struct _DXGK_DISPLAYMODE_INFO *DisplayModeInfo; // rax
  int updated; // eax
  unsigned int i; // r12d
  struct DMMVIDPN *v36; // rax
  ADAPTER_DISPLAY *v37; // rcx
  __int64 v38; // r15
  int v39; // r12d
  int v40; // eax
  int v41; // r13d
  DMMVIDPNTOPOLOGY *v42; // rsi
  __int64 v43; // rdi
  __int64 v44; // rbx
  __int64 v45; // rdx
  __int64 v46; // r8
  bool IsSourceInTopology; // al
  unsigned int v48; // edx
  void *v49; // rdi
  struct DXGADAPTERALLOCATION *DisplayedPrimaryAllocation; // rax
  __int64 v51; // rdx
  __int64 v52; // rcx
  __int64 v53; // r8
  ADAPTER_DISPLAY *v54; // rcx
  bool v55; // zf
  int v56; // eax
  _QWORD *v57; // rax
  __int64 v58; // r9
  int v59; // eax
  __int64 v60; // rdx
  __int64 v61; // r8
  int v62; // eax
  ADAPTER_DISPLAY *v63; // rcx
  bool v64; // zf
  VIDPN_MGR *v65; // r13
  int v66; // eax
  int v67; // eax
  __int64 v68; // r15
  int j; // r12d
  ADAPTER_DISPLAY *v70; // rcx
  unsigned int v71; // eax
  char v72; // di
  int v73; // eax
  __int64 v74; // r8
  __int64 v75; // rdx
  unsigned int k; // r13d
  __int64 v77; // r12
  const struct _DXGK_DISPLAYMODE_INFO *v78; // rax
  DMMVIDPNPRESENTPATH *v79; // rax
  struct _D3DKMDT_VIDPN_PRESENT_PATH *v80; // rdi
  enum _D3DKMDT_MONITOR_CONNECTIVITY_CHECKS v81; // r9d
  int v82; // eax
  unsigned int v83; // edi
  unsigned int v84; // r13d
  DMMVIDPNTOPOLOGY *v85; // rdi
  __int64 v86; // r12
  int v87; // eax
  DMMVIDPNPRESENTPATH *PathFromTarget; // rax
  __int64 v89; // r11
  struct COREDEVICEACCESS *v90; // r8
  struct DXGDEVICE *v91; // r10
  int CddAllocations; // eax
  struct DXGADAPTERALLOCATION *CddPrimaryAllocation; // rax
  void *v94; // rdi
  int v95; // eax
  ADAPTER_DISPLAY *v96; // rcx
  bool v97; // zf
  VIDPN_MGR *v98; // r13
  int v99; // eax
  int v100; // eax
  __int64 v101; // rdx
  __int64 v102; // r8
  __int64 v103; // r12
  int v104; // r15d
  int v105; // eax
  void *v106; // r13
  struct DXGADAPTERALLOCATION *v107; // rax
  unsigned int v108; // edi
  int v109; // eax
  __int64 v110; // r8
  __int64 v111; // rdx
  int v112; // edi
  int v113; // ecx
  unsigned int v114; // eax
  __int64 v115; // rdi
  int v116; // edi
  __int64 v117; // r11
  __int64 v118; // r10
  int v119; // r9d
  int v120; // ecx
  unsigned int v121; // ecx
  signed __int64 v122; // rax
  __int64 v123; // r8
  int v124; // r9d
  int v125; // edx
  char v126; // cl
  __int64 v127; // r10
  __int64 v128; // [rsp+20h] [rbp-E0h]
  unsigned int v129; // [rsp+30h] [rbp-D0h]
  unsigned __int8 v130; // [rsp+50h] [rbp-B0h] BYREF
  char v131; // [rsp+51h] [rbp-AFh]
  char v132; // [rsp+52h] [rbp-AEh]
  unsigned int v133; // [rsp+54h] [rbp-ACh] BYREF
  __int64 v134; // [rsp+58h] [rbp-A8h] BYREF
  int v135; // [rsp+60h] [rbp-A0h]
  int v136; // [rsp+68h] [rbp-98h]
  int v137; // [rsp+6Ch] [rbp-94h]
  int v138; // [rsp+70h] [rbp-90h]
  struct DMMVIDPN *v139; // [rsp+78h] [rbp-88h] BYREF
  int v140; // [rsp+80h] [rbp-80h]
  VIDPN_MGR *v141; // [rsp+88h] [rbp-78h]
  DMMVIDPNTOPOLOGY *v142; // [rsp+90h] [rbp-70h]
  struct _D3DKMDT_VIDPN_PRESENT_PATH *v143; // [rsp+98h] [rbp-68h]
  struct DXGDEVICE *v144; // [rsp+A0h] [rbp-60h]
  _BYTE v145[24]; // [rsp+A8h] [rbp-58h] BYREF
  DMMVIDPN *v146; // [rsp+C0h] [rbp-40h]
  _DWORD *v147; // [rsp+C8h] [rbp-38h]
  struct DMMVIDPN *v148; // [rsp+D0h] [rbp-30h]
  __int64 v149; // [rsp+D8h] [rbp-28h]
  DMMVIDPNTOPOLOGY *v150; // [rsp+E0h] [rbp-20h]
  _DWORD *v151; // [rsp+E8h] [rbp-18h]
  struct DXGADAPTER *v152; // [rsp+F0h] [rbp-10h]
  __int64 v153; // [rsp+F8h] [rbp-8h]
  unsigned int *v154; // [rsp+100h] [rbp+0h]
  __int128 v155; // [rsp+108h] [rbp+8h] BYREF
  _BYTE v156[80]; // [rsp+120h] [rbp+20h] BYREF

  v14 = a8;
  v154 = a11;
  v153 = a6;
  v147 = a9;
  v149 = a10;
  v144 = a12;
  v138 = a3;
  v137 = a2;
  v141 = a1;
  *(_QWORD *)&v155 = a13;
  v146 = (DMMVIDPN *)a4;
  v151 = a8;
  v133 = 0;
  memset(v156, 0, sizeof(v156));
  v130 = 0;
  v134 = 0LL;
  v135 = 0;
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter(a1);
  v18 = a8[6];
  v19 = ContainingAdapter;
  v20 = v14[3] | v14[14];
  v152 = ContainingAdapter;
  v140 = v18;
  if ( (v20 & v18) != 0 )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1353;
  }
  if ( (v18 & a8[2] & a8[5]) != (v18 & a8[2]) )
  {
    WdLogSingleEntry0(1LL);
    WdLogGlobalForLineNumber = 1355;
  }
  v143 = (struct _D3DKMDT_VIDPN_PRESENT_PATH *)operator new(0x1F0uLL, 0x4E506456u, POOL_FLAG_PAGED);
  v21 = v143;
  if ( v143 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    v139 = 0LL;
    ClientVidPnFromLastClientCommitedVidPn = VIDPN_MGR::CreateClientVidPnFromLastClientCommitedVidPn(
                                               a1,
                                               (__int64 *)&v139);
    v24 = ClientVidPnFromLastClientCommitedVidPn;
    if ( ClientVidPnFromLastClientCommitedVidPn < 0 )
    {
      WdLogSingleEntry3(2LL, *((int *)v19 + 104), *((unsigned int *)v19 + 103), ClientVidPnFromLastClientCommitedVidPn);
      WdLogGlobalForLineNumber = 1391;
      auto_rc<DMMVIDPN>::reset((__int64 *)&v139, 0LL);
      DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v21);
      return v24;
    }
    v26 = (__int64 *)v139;
    v27 = (DMMVIDPNTOPOLOGY *)(a4 + 96);
    v28 = *((_QWORD *)v19 + 404);
    v29 = 0;
    v131 = 0;
    v142 = (DMMVIDPNTOPOLOGY *)(a4 + 96);
    v30 = (char *)v139 + 96;
    v148 = v139;
    v31 = 1;
    v150 = (struct DMMVIDPN *)((char *)v139 + 96);
    if ( *(_DWORD *)(v28 + 96) )
    {
      do
      {
        if ( (v31 & a8[10]) != 0 )
        {
          if ( (int)DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v27, v29, 0LL, &v133) < 0 || v133 == -1 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1434;
          }
          Path = (unsigned int *)DMMVIDPNTOPOLOGY::FindPath(v27, v29, v133);
          if ( !Path )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1437;
          }
          DisplayModeInfo = ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v19 + 404), v29);
          *(_OWORD *)v156 = *(_OWORD *)DisplayModeInfo;
          *(_OWORD *)&v156[16] = *((_OWORD *)DisplayModeInfo + 1);
          *(_OWORD *)&v156[32] = *((_OWORD *)DisplayModeInfo + 2);
          *(_OWORD *)&v156[48] = *((_OWORD *)DisplayModeInfo + 3);
          *(_OWORD *)&v156[64] = *((_OWORD *)DisplayModeInfo + 4);
          *(_DWORD *)&v156[28] = D3DKMDT_VPPR_GET_CONTENT_ROTATION(Path[29]);
          updated = DMMVIDPNPRESENTPATH::UpdateActiveVidPnPresentPath((DMMVIDPNPRESENTPATH *)Path, 0LL);
          if ( updated < 0 )
          {
            WdLogSingleEntry3(2LL, v29, (__int64)v30, updated);
            WdLogGlobalForLineNumber = 1480;
            a8[10] &= ~v31;
            a8[2] |= v31;
          }
          else
          {
            for ( i = 0; ; ++i )
            {
              if ( (int)DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource((DMMVIDPNTOPOLOGY *)(v26 + 12), v29, i, &v133) < 0 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 1460;
              }
              if ( v133 == -1 )
              {
                break;
              }
              v36 = DMMVIDPNTOPOLOGY::FindPath((DMMVIDPNTOPOLOGY *)(v26 + 12), v29, v133);
              v139 = v36;
              if ( !v36 )
              {
                WdLogSingleEntry0(1LL);
                v36 = v139;
                WdLogGlobalForLineNumber = 1467;
              }
              DMMVIDPNPRESENTPATH::PinContentRotation(v36, Path[29]);
            }
            v30 = (char *)(v26 + 12);
          }
          v27 = v142;
        }
        ++v29;
        v31 *= 2;
      }
      while ( v29 < *(_DWORD *)(*((_QWORD *)v19 + 404) + 96LL) );
    }
    v137 &= 0x10000u;
    LODWORD(v139) = v138 & 0xF;
LABEL_28:
    v37 = (ADAPTER_DISPLAY *)*((_QWORD *)v19 + 404);
    if ( *((_DWORD *)v37 + 24) )
    {
      v38 = 0LL;
      v39 = 1;
      do
      {
        if ( (v39 & v14[21]) == 0 )
        {
          if ( ADAPTER_DISPLAY::IsVidPnSourceVisible(v37, v38)
            && (((v14[2] | v14[3] | v14[14]) & v39) != 0 || (v39 & v14[5]) == 0)
            && (v40 = ADAPTER_DISPLAY::SetVidPnSourceVisibility(*((ADAPTER_DISPLAY **)v19 + 404), v38, 0LL, 2048, a14),
                v41 = v40,
                v40 < 0) )
          {
            WdLogSingleEntry4(2LL, (unsigned int)v38, *((int *)v19 + 104), *((unsigned int *)v19 + 103), v40);
            v14[21] |= v39;
            v14[v38 + 22] = v41;
            WdLogGlobalForLineNumber = 1524;
          }
          else
          {
            if ( (v39 & v14[3]) != 0 || v131 && (v39 & v14[2]) != 0 || *((_BYTE *)v141 + 520) )
            {
              ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
                (__int64)v145,
                (unsigned __int64)(v26 + 19) & -(__int64)(v26 + 12 != 0LL),
                2u,
                v23,
                v128,
                v26[17]);
              v62 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((DMMVIDPNTOPOLOGY *)(v26 + 12), v38);
              if ( ((v62 + 0x80000000) & 0x80000000) == 0 && v62 != -1071774919 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 1556;
              }
LABEL_62:
              ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(
                (ApplyPermissionWithinThisScope *)v145,
                v60,
                v61);
LABEL_63:
              v63 = (ADAPTER_DISPLAY *)*((_QWORD *)v19 + 404);
              v55 = (v39 & v14[3]) == 0;
              LODWORD(v134) = (unsigned int)v139 | v134 & 0xFFFFFF50 | 0x50;
              v135 = *((_DWORD *)v63 + 106);
              BYTE4(v134) = v55 | BYTE4(v134) & 0xF8 | (v137 != 0 ? 4 : 0);
              if ( (v39 & v14[6]) != 0 )
              {
                v64 = (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(v63, v38) == 0;
              }
              else
              {
                v64 = (v39 & v14[5]) == 0;
              }
              v65 = v141;
              LOBYTE(v129) = v64;
              v66 = VIDPN_MGR::CommitVidPn(
                      (ADAPTER_DISPLAY **)v141,
                      (__int64)v26,
                      0LL,
                      v38,
                      D3DKMDT_MCC_IGNORE,
                      0,
                      v129,
                      (const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *)&v134,
                      &v130);
              if ( v66 < 0 )
              {
                WdLogSingleEntry4(2LL, (unsigned int)v38, *((int *)v19 + 104), *((unsigned int *)v19 + 103), v66);
                WdLogGlobalForLineNumber = 1721;
              }
              if ( v144 && ((v39 & v14[3]) != 0 || *((_BYTE *)v65 + 520)) )
              {
                v67 = ADAPTER_DISPLAY::DestroyCddAllocations(*((ADAPTER_DISPLAY **)v19 + 404), v144, v38);
                if ( v67 < 0 )
                {
                  WdLogSingleEntry4(2LL, (unsigned int)v38, *((int *)v19 + 104), *((unsigned int *)v19 + 103), v67);
                  WdLogGlobalForLineNumber = 1766;
                }
              }
              goto LABEL_73;
            }
            if ( (v39 & v14[14]) != 0 )
            {
              v42 = v150;
              v43 = 0LL;
              v44 = v149 + 4LL * (unsigned int)(16 * v38);
              do
              {
                if ( *(_DWORD *)(v44 + 4 * v43) == -1 )
                {
                  break;
                }
                ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
                  (__int64)v145,
                  ((unsigned __int64)v42 + 56) & ((unsigned __int128)-(__int128)(unsigned __int64)v42 >> 64),
                  2u,
                  v23,
                  v128,
                  1LL);
                if ( (int)DMMVIDPNTOPOLOGY::RemovePath(v42, v38, *(_DWORD *)(v44 + 4 * v43), 0LL) < 0 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 1577;
                }
                ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(
                  (ApplyPermissionWithinThisScope *)v145,
                  v45,
                  v46);
                v43 = (unsigned int)(v43 + 1);
              }
              while ( (unsigned int)v43 < 0x10 );
              IsSourceInTopology = DMMVIDPNTOPOLOGY::IsSourceInTopology(v42, v38);
              v26 = (__int64 *)v148;
              v14 = v151;
              v19 = v152;
              if ( !IsSourceInTopology )
              {
                goto LABEL_63;
              }
              v49 = 0LL;
              if ( *((_QWORD *)v152 + 405) )
              {
                DisplayedPrimaryAllocation = ADAPTER_DISPLAY::GetDisplayedPrimaryAllocation(
                                               *((ADAPTER_DISPLAY **)v152 + 404),
                                               v48);
                if ( !DisplayedPrimaryAllocation )
                {
                  goto LABEL_56;
                }
                v52 = *((unsigned int *)DisplayedPrimaryAllocation + 1);
                if ( (v52 & 0x10) != 0 )
                {
                  goto LABEL_56;
                }
                v49 = (void *)*((_QWORD *)DisplayedPrimaryAllocation + 2);
              }
              v54 = (ADAPTER_DISPLAY *)*((_QWORD *)v19 + 404);
              LODWORD(v134) = (unsigned int)v139 | v134 & 0xFFFFFF40 | 0x40;
              v135 = *((_DWORD *)v54 + 106);
              BYTE4(v134) = (v137 != 0 ? 4 : 0) | BYTE4(v134) & 0xF8 | 1;
              v55 = (v39 & v14[6]) != 0
                  ? (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(v54, v38) == 0
                  : (v39 & v14[5]) == 0;
              LOBYTE(v129) = v55;
              v56 = VIDPN_MGR::CommitVidPn(
                      (ADAPTER_DISPLAY **)v141,
                      (__int64)v26,
                      v49,
                      v38,
                      D3DKMDT_MCC_ENFORCE,
                      0,
                      v129,
                      (const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *)&v134,
                      &v130);
              if ( v56 < 0 )
              {
                WdLogSingleEntry4(2LL, (unsigned int)v38, *((int *)v19 + 104), *((unsigned int *)v19 + 103), v56);
                WdLogGlobalForLineNumber = 1652;
LABEL_56:
                v57 = (_QWORD *)WdLogNewEntry5_WdTrace(v52, v51, v53);
                v57[3] = (unsigned int)v38;
                v57[4] = *((int *)v19 + 104);
                v57[5] = *((unsigned int *)v19 + 103);
                WdLogGlobalForLineNumber = 1665;
                ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
                  (__int64)v145,
                  (unsigned __int64)(v26 + 19) & -(__int64)(v26 + 12 != 0LL),
                  2u,
                  v58,
                  v128,
                  v26[17]);
                v59 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((DMMVIDPNTOPOLOGY *)(v26 + 12), v38);
                if ( (int)(v59 + 0x80000000) >= 0 && v59 != -1071774919 )
                {
                  WdLogSingleEntry0(1LL);
                  WdLogGlobalForLineNumber = 1671;
                }
                goto LABEL_62;
              }
            }
          }
        }
LABEL_73:
        v37 = (ADAPTER_DISPLAY *)*((_QWORD *)v19 + 404);
        v38 = (unsigned int)(v38 + 1);
        v39 *= 2;
      }
      while ( (unsigned int)v38 < *((_DWORD *)v37 + 24) );
    }
    v68 = 0LL;
    for ( j = 1; ; j *= 2 )
    {
      v70 = (ADAPTER_DISPLAY *)*((_QWORD *)v19 + 404);
      v136 = j;
      v71 = *((_DWORD *)v70 + 24);
      if ( (unsigned int)v68 >= v71 )
      {
        break;
      }
      if ( (j & v14[21]) == 0 )
      {
        if ( (j & v14[2]) == 0 )
        {
          goto LABEL_122;
        }
        v72 = 1;
        v132 = 1;
        ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
          (__int64)v145,
          (unsigned __int64)(v26 + 19) & -(__int64)(v26 + 12 != 0LL),
          2u,
          v23,
          v128,
          v26[17]);
        v73 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((DMMVIDPNTOPOLOGY *)(v26 + 12), v68);
        v75 = 0x80000000LL;
        if ( (int)(v73 + 0x80000000) >= 0 && v73 != -1071774919 )
        {
          WdLogSingleEntry0(1LL);
          WdLogGlobalForLineNumber = 1805;
        }
        ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(
          (ApplyPermissionWithinThisScope *)v145,
          v75,
          v74);
        for ( k = 0; ; ++k )
        {
          if ( (int)DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v142, v68, k, &v133) < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1823;
          }
          v77 = v133;
          if ( v133 == -1 )
          {
            break;
          }
          if ( v72 )
          {
            v78 = ADAPTER_DISPLAY::GetDisplayModeInfo(*((ADAPTER_DISPLAY **)v19 + 404), v68);
            *(_OWORD *)v156 = *(_OWORD *)v78;
            *(_OWORD *)&v156[16] = *((_OWORD *)v78 + 1);
            *(_OWORD *)&v156[32] = *((_OWORD *)v78 + 2);
            *(_OWORD *)&v156[48] = *((_OWORD *)v78 + 3);
            *(_OWORD *)&v156[64] = *((_OWORD *)v78 + 4);
            v79 = DMMVIDPNTOPOLOGY::FindPath(v142, v68, v77);
            if ( (int)DMMVIDPNPRESENTPATH::GetDisplayModeFromPath(
                        v79,
                        ((v138 - 1) & 0xFFFFFFFD) == 0,
                        (struct _D3DDDI_RATIONAL *)v156) < 0 )
            {
              WdLogSingleEntry0(1LL);
              WdLogGlobalForLineNumber = 1841;
            }
            v132 = 0;
          }
          v80 = v143;
          if ( (int)DMMVIDPN::SerializeFunctionalPathDrivingTarget((VIDPN_MGR **)v146, v77, v143) < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1853;
          }
          v82 = VIDPN_MGR::AddUnpinnedPathToVidPnTopology(
                  (struct _KTHREAD **)v141,
                  (struct DMMVIDPNTOPOLOGY *const)(v26 + 12),
                  v80,
                  v81);
          v83 = v82;
          if ( v82 < 0 )
          {
            WdLogSingleEntry4(2LL, (unsigned int)v68, v77, (__int64)(v26 + 12), v82);
            WdLogGlobalForLineNumber = 1867;
LABEL_103:
            j = v136;
            goto LABEL_127;
          }
          v72 = v132;
        }
        v84 = 0;
        v85 = (DMMVIDPNTOPOLOGY *)(v26 + 12);
        while ( 1 )
        {
          if ( (int)DMMVIDPNTOPOLOGY::EnumPathTargetsFromSource(v85, v68, v84, &v133) < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1887;
          }
          v86 = v133;
          if ( v133 == -1 )
          {
            break;
          }
          if ( (int)DMMVIDPN::SerializeFunctionalPathDrivingTarget((VIDPN_MGR **)v146, v133, v143) < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 1902;
          }
          v87 = VIDPN_MGR::PinModalityOnPathInVidPnTopology(
                  (struct _KTHREAD **)v141,
                  v85,
                  (const struct _D3DKMDT_FUNCTIONAL_VIDPN_PRESENT_PATH *)v143);
          v83 = v87;
          if ( v87 < 0 )
          {
            WdLogSingleEntry4(2LL, (unsigned int)v68, v86, (__int64)(v26 + 12), v87);
            WdLogGlobalForLineNumber = 1917;
            goto LABEL_103;
          }
          DMMVIDPNTOPOLOGY::GetPathFromTarget(v142, v86);
          v85 = (DMMVIDPNTOPOLOGY *)(v26 + 12);
          PathFromTarget = DMMVIDPNTOPOLOGY::GetPathFromTarget((DMMVIDPNTOPOLOGY *)(v26 + 12), v86);
          DMMVIDPNPRESENTPATH::SetGammaRamp(PathFromTarget, *(const struct DXGK_GAMMA_RAMP **)(v89 + 184));
          ++v84;
        }
        if ( v144 && (_QWORD)v155 && !DXGADAPTER::UsingDelayCreateCddAllocation(v19) )
        {
          CddAllocations = ADAPTER_DISPLAY::CreateCddAllocations(
                             *((ADAPTER_DISPLAY **)v19 + 404),
                             v91,
                             v68,
                             (const struct _D3DKMT_DISPLAYMODE *)v156,
                             v90);
          v83 = CddAllocations;
          if ( CddAllocations < 0 )
          {
            WdLogSingleEntry4(2LL, (unsigned int)v68, *((int *)v19 + 104), *((unsigned int *)v19 + 103), CddAllocations);
            WdLogGlobalForLineNumber = 1958;
            goto LABEL_103;
          }
          CddPrimaryAllocation = ADAPTER_DISPLAY::GetCddPrimaryAllocation(*((ADAPTER_DISPLAY **)v19 + 404), v68, 0);
          if ( !*((_QWORD *)v19 + 405) )
          {
LABEL_110:
            v94 = 0LL;
            goto LABEL_111;
          }
LABEL_118:
          v94 = (void *)*((_QWORD *)CddPrimaryAllocation + 2);
LABEL_111:
          v95 = 32;
          j = v136;
          if ( v84 <= 1 )
          {
            v95 = 48;
          }
          LODWORD(v134) = v95 | (unsigned int)v139 & 0xFFFFFF0F | v134 & 0xFFFFFF00;
          v96 = (ADAPTER_DISPLAY *)*((_QWORD *)v19 + 404);
          v135 = *((_DWORD *)v96 + 106);
          BYTE4(v134) = (v137 != 0 ? 4 : 0) | BYTE4(v134) & 0xF8;
          if ( (v136 & v14[6]) != 0 )
          {
            v97 = (unsigned __int8)ADAPTER_DISPLAY::IsVidPnSourceActive(v96, v68) == 0;
          }
          else
          {
            v97 = (v136 & v14[5]) == 0;
          }
          v98 = v141;
          LOBYTE(v129) = v97;
          v99 = VIDPN_MGR::CommitVidPn(
                  (ADAPTER_DISPLAY **)v141,
                  (__int64)v26,
                  v94,
                  v68,
                  D3DKMDT_MCC_ENFORCE,
                  0,
                  v129,
                  (const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *)&v134,
                  &v130);
          v83 = v99;
          if ( v99 >= 0 )
          {
            if ( (j & v14[5]) == 0
              && (*((int *)VIDPN_MGR::GetContainingAdapter(v98) + 779) < 1200
               || *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)VIDPN_MGR::GetContainingAdapter(v98) + 27) + 64LL)
                                        + 40LL)
                            + 28LL) < 0x300Au) )
            {
              v140 |= j;
            }
            goto LABEL_122;
          }
          WdLogSingleEntry4(2LL, (unsigned int)v68, *((int *)v19 + 104), *((unsigned int *)v19 + 103), v99);
          WdLogGlobalForLineNumber = 2032;
          if ( v144 )
          {
            ADAPTER_DISPLAY::DestroyCddAllocations(*((ADAPTER_DISPLAY **)v19 + 404), v144, v68);
          }
        }
        else
        {
          if ( !*((_QWORD *)v19 + 405) )
          {
            goto LABEL_110;
          }
          CddPrimaryAllocation = ADAPTER_DISPLAY::GetDisplayedPrimaryAllocation(*((ADAPTER_DISPLAY **)v19 + 404), v68);
          if ( CddPrimaryAllocation && (*((_DWORD *)CddPrimaryAllocation + 1) & 0x10) == 0 )
          {
            goto LABEL_118;
          }
          j = v136;
          if ( (v136 & v14[8]) == 0 )
          {
            *v147 |= v136;
            WdLogSingleEntry3(7LL, (unsigned int)v68, *((int *)v19 + 104), *((unsigned int *)v19 + 103));
            WdLogGlobalForLineNumber = 1995;
            goto LABEL_122;
          }
          v83 = -1071775482;
          WdLogSingleEntry3(2LL, (unsigned int)v68, *((int *)v19 + 104), *((unsigned int *)v19 + 103));
          WdLogGlobalForLineNumber = 1979;
        }
LABEL_127:
        if ( !v131 )
        {
          DxgkLogCodePointPacket(0x61u, v68, v83, 0, *(_QWORD *)((char *)v19 + 412));
          v131 = 1;
          goto LABEL_28;
        }
        v14[21] |= j;
        v14[v68 + 22] = v83;
        if ( v83 == -1071774920 || v83 == -1071774976 )
        {
          v130 = 1;
        }
      }
      ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
        (__int64)v145,
        (unsigned __int64)(v26 + 19) & -(__int64)(v26 + 12 != 0LL),
        2u,
        v23,
        v128,
        v26[17]);
      v100 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((DMMVIDPNTOPOLOGY *)(v26 + 12), v68);
      if ( ((v100 + 0x80000000) & 0x80000000) == 0 && v100 != -1071774919 )
      {
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 2118;
      }
      ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(
        (ApplyPermissionWithinThisScope *)v145,
        v101,
        v102);
LABEL_122:
      v68 = (unsigned int)(v68 + 1);
    }
    if ( v71 )
    {
      v103 = 0LL;
      v104 = 1;
      do
      {
        if ( (v104 & v14[21]) == 0 )
        {
          v105 = v14[5];
          if ( (v104 & v140) != 0 )
          {
            v106 = 0LL;
            if ( (v105 & v104) == 0 )
            {
              ApplyPermissionWithinThisScope::ApplyPermissionWithinThisScope(
                (__int64)v145,
                (unsigned __int64)(v26 + 19) & -(__int64)(v26 + 12 != 0LL),
                2u,
                v23,
                v128,
                v26[17]);
              v109 = DMMVIDPNTOPOLOGY::RemoveAllPathsFromSource((DMMVIDPNTOPOLOGY *)(v26 + 12), v103);
              v111 = 0x80000000LL;
              if ( (int)(v109 + 0x80000000) >= 0 && v109 != -1071774919 )
              {
                WdLogSingleEntry0(1LL);
                WdLogGlobalForLineNumber = 2243;
              }
              v112 = v134;
              v14[18] |= v104;
              v108 = v112 & 0xFFFFFF0F | 0x40;
              ApplyPermissionWithinThisScope::~ApplyPermissionWithinThisScope(
                (ApplyPermissionWithinThisScope *)v145,
                v111,
                v110);
              goto LABEL_156;
            }
            if ( !*((_QWORD *)v19 + 405) )
            {
              goto LABEL_150;
            }
            v107 = ADAPTER_DISPLAY::GetDisplayedPrimaryAllocation(v70, v103);
            if ( v107 && (*((_DWORD *)v107 + 1) & 0x10) == 0 )
            {
              v106 = (void *)*((_QWORD *)v107 + 2);
LABEL_150:
              v108 = v134 & 0xFFFFFF0F | 0x20;
LABEL_156:
              v113 = v138;
              v155 = 0LL;
              if ( v138 == 4 )
              {
                DisplayLogSetMonitorPowerStage(0LL, 32LL, 0LL, (__int64)&v155);
                v113 = v138;
              }
              LODWORD(v134) = v113 ^ (v108 ^ v113) & 0xFFFFFFF0;
              v135 = *(_DWORD *)(*((_QWORD *)v19 + 404) + 424LL);
              BYTE4(v134) = (v137 != 0 ? 4 : 0) | BYTE4(v134) & 0xF8;
              LOBYTE(v129) = 0;
              v114 = VIDPN_MGR::CommitVidPn(
                       (ADAPTER_DISPLAY **)v141,
                       (__int64)v26,
                       v106,
                       v103,
                       D3DKMDT_MCC_ENFORCE,
                       1,
                       v129,
                       (const struct _DMM_COMMITVIDPNREQUEST_DIAGINFO *)&v134,
                       &v130);
              v115 = (int)v114;
              if ( v138 == 4 )
              {
                DisplayLogSetMonitorPowerStage(0LL, 2147483680LL, v114, (__int64)&v155);
              }
              if ( (int)v115 < 0 )
              {
                v14[21] |= v104;
                v14[v103 + 22] = v115;
                WdLogSingleEntry4(2LL, (unsigned int)v103, *((int *)v19 + 104), *((unsigned int *)v19 + 103), v115);
                WdLogGlobalForLineNumber = 2290;
              }
              goto LABEL_162;
            }
            *v147 |= v104;
            v14[18] |= v104;
            WdLogSingleEntry3(7LL, (unsigned int)v103, *((int *)v19 + 104), *((unsigned int *)v19 + 103));
            WdLogGlobalForLineNumber = 2225;
          }
          else
          {
            v14[18] |= v104 & ~v105;
          }
        }
LABEL_162:
        v70 = (ADAPTER_DISPLAY *)*((_QWORD *)v19 + 404);
        v103 = (unsigned int)(v103 + 1);
        v104 *= 2;
      }
      while ( (unsigned int)v103 < *((_DWORD *)v70 + 24) );
    }
    v116 = a5;
    if ( a5 )
    {
      v117 = v153;
      v118 = 0LL;
      do
      {
        v119 = 1 << *(_DWORD *)(a7 + 4 * v118);
        v120 = *(_DWORD *)(56 * v118 + v117 + 32);
        if ( (v119 & v14[39]) != 0 )
        {
          v121 = v120 & 0xF0FFFFFF | 0xC000000;
        }
        else if ( (v119 & v14[21]) != 0 )
        {
          v121 = v120 & 0xF0FFFFFF | 0xD000000;
        }
        else
        {
          v121 = v120 & 0xF0FFFFFF | 0xE000000;
        }
        *(_DWORD *)(56 * v118 + v117 + 32) = v121;
        v122 = DxgkIncrementGlobalConnectionChangeId();
        *(_QWORD *)(v117 + v123 + 24) = v122;
        v125 = v124 & (v14[2] | v14[39]);
        *(_DWORD *)(v117 + v123 + 16) &= ~1u;
        v126 = v125 != 0 ? 1 : -1;
        *(_BYTE *)(v117 + v123 + 48) = v126;
        v118 = v127 + 1;
        *(_BYTE *)(v117 + v123 + 49) = -(v125 == 0);
        *(_BYTE *)(v117 + v123 + 50) = v126;
        --v116;
      }
      while ( v116 );
      v26 = (__int64 *)v148;
    }
    *v154 = (v130 != 0) | *v154 & 0xFFFFFFFE;
    if ( v26 )
    {
      ReferenceCounted::Release((ReferenceCounted *)(v26 + 3));
    }
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v143);
    return 0LL;
  }
  else
  {
    WdLogSingleEntry2(6LL, *((int *)v19 + 104), *((unsigned int *)v19 + 103));
    WdLogGlobalForLineNumber = 1374;
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(0LL);
    return 3221225495LL;
  }
}
