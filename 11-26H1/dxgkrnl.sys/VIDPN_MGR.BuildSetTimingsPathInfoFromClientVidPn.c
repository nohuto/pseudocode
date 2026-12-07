/*
 * XREFs of ?BuildSetTimingsPathInfoFromClientVidPn@VIDPN_MGR@@AEBAJKQEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAK2AEAV?$unique_ptr@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@U?$default_delete@$$BY0A@U_DXGK_SET_TIMING_PATH_INFO@@@wistd@@@wistd@@AEAV?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@wistd@@@5@4@Z
 * Callers:
 *     ?SetTimingsFromVidPn@VIDPN_MGR@@QEAAJKW4_DMM_CLIENT_TYPE@@PEAVDMMVIDPN@@PEAUD3DKMT_VIDPN_SOURCE_MASKS@@PEAU_DMM_SET_TIMING_RESULT@@EPEAVDXGDEVICE@@PEAVCOREDEVICEACCESS@@@Z
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??4?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireCofuncModeSetRef@DMMVIDPNTARGET@@QEBAPEAVDMMVIDPNTARGETMODESET@@XZ
 *     ?AcquireLastClientCommittedVidPnRef@VIDPN_MGR@@QEBAPEBVDMMVIDPN@@XZ
 *     ?DxgkLogCodePointPacket@@YAXW4_DXGK_DIAG_CODE_POINT_TYPE@@IIIU_LUID@@@Z
 *     ?FillFailedStatus@@YAXPEAUD3DKMT_VIDPN_SOURCE_MASKS@@J@Z
 *     ?GetContainingAdapter@VIDPN_MGR@@QEBAPEAVDXGADAPTER@@XZ
 *     ?GetMostImportantVidPnPathTargetsFromSource@@YAJPEBVDMMVIDPNTOPOLOGY@@IQEAI@Z
 *     ?GetNumPathsFromSource@DMMVIDPNTOPOLOGY@@QEBAJIPEA_K@Z
 *     ?GetPathFromTarget@DMMVIDPNTOPOLOGY@@QEBAPEAVDMMVIDPNPRESENTPATH@@I@Z
 *     ?GetTargetLinkTrainingStatus@DMMVIDEOPRESENTTARGET@@QEBA?AW4_DXGK_CONNECTION_STATUS@@PEA_K@Z
 *     ?GetTargetModeRefreshRate@DMMVIDPNPRESENTPATH@@QEBAJAEAU_D3DDDI_RATIONAL@@@Z
 *     ?IsVidPnPathModeMatch@DMMVIDPNPRESENTPATH@@QEBA_NAEBV1@E@Z
 *     ?IsVidPnPathSyncLockMatch@DMMVIDPNPRESENTPATH@@QEBA_NAEBV1@@Z
 *     ?IsVidPnSourceActive@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnSourceOwnerDwm@ADAPTER_DISPLAY@@QEBAEI@Z
 *     ?IsVidPnVirtualRefreshRateMatch@DMMVIDPNPRESENTPATH@@QEBA_NAEBV1@@Z
 *     ?NeedCommitVidPnOnModeChange@ADAPTER_DISPLAY@@QEAAEI@Z
 *     ?NeedToBeActive@DMMVIDEOPRESENTTARGET@@QEBAEXZ
 *     ?reset@?$auto_rc@$$CBVDMMVIDPN@@@@QEAAXPEBVDMMVIDPN@@@Z
 *     ?reset@?$auto_rc@VDMMVIDPNTARGETMODESET@@@@QEAAXPEAVDMMVIDPNTARGETMODESET@@@Z
 *     ?reset@?$unique_ptr@$$BY0A@IU?$default_delete@$$BY0A@I@wistd@@@wistd@@QEAAX$$T@Z
 *     ?SetGammaRamp@DMMVIDPNPRESENTPATH@@QEAAXPEBUDXGK_GAMMA_RAMP@@@Z
 *     ?UpdateGammaRamp@DMMVIDPNPRESENTPATH@@QEAAJXZ
 *     memset
 */

__int64 __fastcall VIDPN_MGR::BuildSetTimingsPathInfoFromClientVidPn(
        VIDPN_MGR *this,
        int a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        _DWORD *a6,
        void **a7,
        void **a8,
        void **a9)
{
  _DWORD *v9; // rsi
  unsigned int v14; // ebx
  const struct DMMVIDPN *ClientCommittedVidPnRef; // rbx
  __int64 v16; // rdx
  DMMVIDPNTOPOLOGY *v17; // r12
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rax
  bool v21; // zf
  unsigned int v22; // eax
  unsigned __int64 v23; // rdi
  SIZE_T v24; // rax
  unsigned __int64 v25; // kr00_8
  SIZE_T v26; // rax
  _DWORD *v27; // r14
  int v28; // edx
  __int64 v29; // r9
  __int64 v30; // r8
  __int64 v31; // rdx
  __int64 v32; // rdi
  __int64 v33; // r12
  unsigned int v34; // eax
  int v35; // ebx
  int v36; // ecx
  __int64 v37; // r13
  __int64 v38; // rax
  DMMVIDPNTARGET *v39; // r9
  __int64 v40; // rdx
  __int64 v41; // rcx
  int v42; // edi
  DMMVIDPNPRESENTPATH *v43; // rcx
  int v44; // eax
  bool v45; // al
  DMMVIDPNPRESENTPATH *v46; // r8
  int v47; // edx
  unsigned int v48; // edx
  char v49; // al
  DMMVIDPNPRESENTPATH *v50; // rdx
  unsigned int v51; // eax
  int v52; // edi
  int *v53; // r12
  char v54; // r13
  __int64 v55; // rdx
  struct DMMVIDPNPRESENTPATH *PathFromTarget; // rax
  unsigned int v57; // r11d
  int v58; // ebx
  DMMVIDPNPRESENTPATH *v59; // r13
  __int64 v60; // rcx
  DMMVIDPNPRESENTPATH *v61; // r13
  DMMVIDEOPRESENTTARGET *v62; // rcx
  int v63; // eax
  bool v64; // al
  DMMVIDEOPRESENTTARGET *v65; // r9
  int v66; // edx
  unsigned int v67; // ecx
  char v68; // al
  DMMVIDEOPRESENTTARGET *v69; // r9
  bool v70; // al
  ADAPTER_DISPLAY **v71; // r13
  struct _D3DDDI_RATIONAL v72; // r13
  DMMVIDPNTARGET **v73; // rcx
  int v74; // r12d
  int v75; // eax
  DMMVIDPNPRESENTPATH *v76; // rdi
  DMMVIDPNPRESENTPATH *v77; // rdi
  bool v78; // cl
  DMMVIDEOPRESENTTARGET *v79; // r8
  int v80; // ecx
  unsigned int v81; // edx
  char v82; // al
  int v83; // edi
  int v84; // ecx
  int NumPathsFromSource; // eax
  PVOID v86; // rax
  int v87; // ecx
  __int64 v88; // r8
  int v89; // eax
  int v90; // eax
  DMMVIDPNTARGET *v91; // rcx
  DMMVIDPNTOPOLOGY *v92; // r9
  unsigned int v93; // r12d
  int v94; // r13d
  int v95; // esi
  int v96; // edi
  __int64 v97; // rax
  DMMVIDPNPRESENTPATH *v98; // rsi
  __int64 v99; // rax
  struct _D3DDDI_RATIONAL v100; // r13
  __int64 v101; // rbx
  unsigned __int64 v102; // rax
  int v103; // edx
  int v104; // r12d
  int v105; // ecx
  __int64 v106; // rax
  int v107; // ecx
  __int64 v108; // r13
  __int64 v109; // rax
  int v110; // ebx
  DMMVIDPNPRESENTPATH *v111; // rcx
  bool v112; // al
  DMMVIDPNPRESENTPATH *v113; // r9
  DMMVIDEOPRESENTTARGET *v114; // r8
  int v115; // edx
  unsigned int v116; // edx
  char v117; // al
  unsigned int v118; // eax
  int v119; // eax
  DMMVIDEOPRESENTTARGET *v120; // rcx
  unsigned int v121; // ebx
  __int64 v122; // rax
  struct DXGADAPTER *v123; // rsi
  int MostImportantVidPnPathTargetsFromSource; // eax
  char IsVidPnSourceActive; // al
  struct DMMVIDPNPRESENTPATH *v126; // rax
  __int64 v127; // rdx
  struct DXGADAPTER *v128; // r12
  int v129; // r9d
  __int64 v130; // rcx
  int v131; // r10d
  unsigned int v132; // r10d
  __int64 v133; // r9
  DMMVIDPNPRESENTPATH *v134; // r12
  __int64 v135; // rax
  unsigned int v136; // ecx
  __int64 v137; // rdx
  __int64 v138; // rdx
  int v139; // ebx
  int v140; // r14d
  int v141; // ecx
  unsigned int v142; // eax
  int v143; // ecx
  int v144; // esi
  int v145; // eax
  int v146; // r10d
  int v147; // eax
  int v148; // edx
  int v149; // edi
  int v150; // ecx
  int v151; // ecx
  int v152; // edx
  void *v153; // rcx
  int v155; // [rsp+38h] [rbp-D0h]
  unsigned int v156; // [rsp+3Ch] [rbp-CCh]
  unsigned int v157; // [rsp+3Ch] [rbp-CCh]
  char v158; // [rsp+40h] [rbp-C8h]
  int v159; // [rsp+44h] [rbp-C4h]
  int v160; // [rsp+44h] [rbp-C4h]
  int v161; // [rsp+48h] [rbp-C0h]
  int v162; // [rsp+4Ch] [rbp-BCh]
  unsigned int v163; // [rsp+50h] [rbp-B8h]
  int v164; // [rsp+54h] [rbp-B4h]
  int v165; // [rsp+58h] [rbp-B0h]
  int v166; // [rsp+58h] [rbp-B0h]
  unsigned int v167; // [rsp+5Ch] [rbp-ACh] BYREF
  __int64 v168; // [rsp+60h] [rbp-A8h]
  unsigned __int64 v169; // [rsp+68h] [rbp-A0h] BYREF
  struct _D3DDDI_RATIONAL v170; // [rsp+70h] [rbp-98h] BYREF
  DMMVIDPNPRESENTPATH *v171; // [rsp+78h] [rbp-90h]
  int v172; // [rsp+80h] [rbp-88h]
  int v173; // [rsp+84h] [rbp-84h]
  int v174; // [rsp+88h] [rbp-80h]
  int v175; // [rsp+8Ch] [rbp-7Ch]
  int v176; // [rsp+90h] [rbp-78h]
  DMMVIDPNPRESENTPATH *v177; // [rsp+98h] [rbp-70h]
  int TargetLinkTrainingStatus; // [rsp+A0h] [rbp-68h]
  DMMVIDEOPRESENTTARGET *v179; // [rsp+A8h] [rbp-60h]
  DMMVIDEOPRESENTTARGET *v180; // [rsp+B0h] [rbp-58h]
  DMMVIDPNTOPOLOGY *v181; // [rsp+B8h] [rbp-50h]
  int v182; // [rsp+C0h] [rbp-48h]
  int v183; // [rsp+C4h] [rbp-44h]
  int v184; // [rsp+C8h] [rbp-40h]
  int v185; // [rsp+CCh] [rbp-3Ch]
  unsigned int v186; // [rsp+D0h] [rbp-38h]
  int v187; // [rsp+D4h] [rbp-34h]
  struct DXGADAPTER *ContainingAdapter; // [rsp+D8h] [rbp-30h]
  DMMVIDPNPRESENTPATH *v189; // [rsp+E0h] [rbp-28h] BYREF
  int v190; // [rsp+E8h] [rbp-20h]
  const struct DMMVIDPN *v191; // [rsp+F0h] [rbp-18h] BYREF
  DMMVIDPNTARGET *v192; // [rsp+F8h] [rbp-10h] BYREF
  unsigned int v193; // [rsp+100h] [rbp-8h]
  int v194; // [rsp+104h] [rbp-4h]
  unsigned __int64 v195; // [rsp+108h] [rbp+0h] BYREF
  void *v196; // [rsp+110h] [rbp+8h] BYREF
  _DWORD *v197; // [rsp+118h] [rbp+10h] BYREF
  DMMVIDPNTOPOLOGY *v198; // [rsp+120h] [rbp+18h]
  __int128 v199; // [rsp+128h] [rbp+20h]

  v189 = 0LL;
  v9 = 0LL;
  v197 = 0LL;
  v196 = 0LL;
  v199 = 0LL;
  ContainingAdapter = VIDPN_MGR::GetContainingAdapter(this);
  if ( a3 && *(VIDPN_MGR **)(a3 + 48) != this )
  {
    v14 = -1073741811;
    WdLogSingleEntry2(2LL, a3, -1073741811LL);
    WdLogGlobalForLineNumber = 153;
    goto LABEL_234;
  }
  ClientCommittedVidPnRef = VIDPN_MGR::AcquireLastClientCommittedVidPnRef(this);
  v191 = ClientCommittedVidPnRef;
  v16 = 40LL;
  v17 = (DMMVIDPNTOPOLOGY *)(((unsigned __int64)ClientCommittedVidPnRef + 96) & -(__int64)(ClientCommittedVidPnRef != 0LL));
  v198 = v17;
  v181 = (DMMVIDPNTOPOLOGY *)((a3 + 96) & -(__int64)(a3 != 0));
  if ( v17 )
  {
    v19 = 40LL;
    if ( ClientCommittedVidPnRef )
    {
      v19 = (__int64)ClientCommittedVidPnRef + 136;
    }
    v18 = *(_QWORD *)v19;
  }
  else
  {
    LODWORD(v18) = 0;
  }
  if ( ((a3 + 96) & -(__int64)(a3 != 0)) != 0 )
  {
    if ( a3 )
    {
      v16 = a3 + 136;
    }
    v20 = *(_QWORD *)v16;
  }
  else
  {
    LODWORD(v20) = 0;
  }
  v21 = (_DWORD)v18 + (_DWORD)v20 == 0;
  v22 = v18 + v20;
  v193 = v22;
  if ( v21 )
  {
    *a5 = 0;
    *a6 = 0;
    wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(a7);
    wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(a8);
    wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(a9);
    auto_rc<DMMVIDPN const>::reset((__int64 *)&v191, 0LL);
    v14 = 0;
    goto LABEL_234;
  }
  v23 = v22;
  v25 = v22;
  v24 = 56LL * v22;
  if ( !is_mul_ok(v25, 0x38uLL) )
  {
    v24 = -1LL;
  }
  v177 = (DMMVIDPNPRESENTPATH *)operator new[](v24, 0x4E506456u, POOL_FLAG_PAGED);
  v189 = v177;
  if ( !v177 )
  {
    v14 = -1073741801;
    WdLogSingleEntry2(6LL, (unsigned int)v23, -1073741801LL);
    WdLogGlobalForLineNumber = 202;
    goto LABEL_233;
  }
  v26 = 4 * v23;
  if ( !is_mul_ok(v23, 4uLL) )
  {
    v26 = -1LL;
  }
  v197 = operator new[](v26, 0x4E506456u, POOL_FLAG_PAGED);
  v27 = v197;
  if ( !v197 )
  {
    v14 = -1073741801;
    WdLogSingleEntry2(6LL, v23, -1073741801LL);
    WdLogGlobalForLineNumber = 211;
    goto LABEL_233;
  }
  v28 = 0;
  v29 = 0LL;
  LODWORD(v168) = 0;
  v164 = 0;
  v187 = 0;
  v155 = 0;
  v30 = 24LL;
  v162 = 0;
  v182 = 0;
  v163 = 0;
  v172 = 0;
  v183 = 0;
  v173 = 0;
  v184 = 0;
  v176 = 0;
  v174 = 0;
  v175 = 0;
  if ( !v17 )
  {
    goto LABEL_120;
  }
  v31 = 24LL;
  if ( ClientCommittedVidPnRef )
  {
    v31 = (__int64)ClientCommittedVidPnRef + 120;
  }
  v32 = 0LL;
  v192 = (DMMVIDPNTARGET *)v31;
  if ( *(_QWORD *)v31 != v31 )
  {
    v32 = *(_QWORD *)v31 - 8LL;
  }
  v171 = (DMMVIDPNPRESENTPATH *)v32;
  if ( v32 )
  {
    v190 = a2 & 0x4000;
    v194 = a2 & 0x400000;
    while ( 1 )
    {
      v33 = 56LL * (unsigned int)v29;
      v34 = *(_DWORD *)(*(_QWORD *)(v32 + 88) + 24LL);
      v27[v29] = v34;
      v35 = 1 << v34;
      v156 = v34;
      v36 = 1 << v34;
      v180 = *(DMMVIDEOPRESENTTARGET **)(v32 + 96);
      v37 = *((_QWORD *)v180 + 12);
      v179 = (DMMVIDEOPRESENTTARGET *)v37;
      v161 = 1 << v34;
      if ( (*(_BYTE *)(v37 + 556) & 0x40) != 0 )
      {
        v36 = 0;
      }
      v38 = *(_QWORD *)(v37 + 536);
      v185 = v36;
      v186 = *(_BYTE *)(v38 + 172) != 0 ? v35 : 0;
      TargetLinkTrainingStatus = DMMVIDEOPRESENTTARGET::GetTargetLinkTrainingStatus(v37, 0LL);
      v169 = (unsigned __int64)DMMVIDPNTARGET::AcquireCofuncModeSetRef(v39);
      v41 = *(_QWORD *)(v169 + 144);
      if ( v41 )
      {
        v42 = *(_DWORD *)(v41 + 132);
        v165 = *(_DWORD *)(v41 + 136);
      }
      else
      {
        v42 = 0;
        v165 = 4;
      }
      auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v169, v40);
      if ( v181 )
      {
        v55 = *((_QWORD *)v171 + 12);
        v167 = (TargetLinkTrainingStatus != 13) + 1;
        PathFromTarget = DMMVIDPNTOPOLOGY::GetPathFromTarget(v181, *(_DWORD *)(v55 + 24));
        v58 = 0;
        v170 = (struct _D3DDDI_RATIONAL)PathFromTarget;
        v159 = 4;
        v59 = PathFromTarget;
        if ( !PathFromTarget )
        {
          goto LABEL_89;
        }
        v169 = (unsigned __int64)DMMVIDPNTARGET::AcquireCofuncModeSetRef(*((DMMVIDPNTARGET **)PathFromTarget + 12));
        v60 = *(_QWORD *)(v169 + 144);
        if ( v60 )
        {
          v58 = *(_DWORD *)(v60 + 132);
          v159 = *(_DWORD *)(v60 + 136);
        }
        auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v169, 0LL);
        if ( *(_DWORD *)(*((_QWORD *)v59 + 11) + 24LL) != v156 )
        {
          v57 = v167;
LABEL_89:
          v77 = v177;
          *(_DWORD *)((char *)v177 + v33) = *((_DWORD *)v180 + 6);
          if ( !v59 )
          {
            v57 = 3;
          }
          *(_DWORD *)((char *)v77 + v33 + 12) = v57 | *(_DWORD *)((_BYTE *)v77 + v33 + 12) & 0xFFFFFFFC;
          if ( v59 )
          {
            v78 = DMMVIDEOPRESENTTARGET::NeedToBeActive(v179);
          }
          else
          {
            v78 = 0;
          }
          v79 = v179;
          v80 = *(_DWORD *)((char *)v77 + v33 + 12) ^ ((unsigned __int8)*(_DWORD *)((char *)v77 + v33 + 12) ^ (unsigned __int8)(4 * v78)) & 4;
          *(_DWORD *)((char *)v77 + v33 + 12) = v80;
          v81 = v80 & 0xFFFFFFF7 | (*((_BYTE *)v79 + 415) == 0 ? 8 : 0);
          *(_DWORD *)((char *)v77 + v33 + 12) = v81;
          v82 = v81 ^ (16 * *((_BYTE *)v79 + 416));
          *(_DWORD *)((char *)v77 + v33 + 8) = v58;
          v35 = v161;
          *(_DWORD *)((char *)v77 + v33 + 12) = v81 ^ v82 & 0x10;
          v53 = (int *)((char *)v77 + v33 + 4);
          v83 = v155;
          v169 = (unsigned __int64)v53;
          *v53 = v159;
          if ( v59 )
          {
            v84 = *(_DWORD *)(*((_QWORD *)v59 + 11) + 24LL);
            v83 = (1 << v84) | v155;
            v155 = v83;
            v162 |= v161 | (1 << v84);
            v27[(unsigned int)v168] = v84;
            DMMVIDPNPRESENTPATH::UpdateGammaRamp(v59);
            v53 = (int *)v169;
          }
          else
          {
            v162 |= v161;
          }
          v54 = v156;
          v195 = 0LL;
          NumPathsFromSource = DMMVIDPNTOPOLOGY::GetNumPathsFromSource(v181, v156, &v195);
          if ( NumPathsFromSource >= 0 )
          {
LABEL_101:
            if ( v195 )
            {
              if ( !v9 )
              {
                v86 = operator new[](0x400uLL, 0x4E506456u, POOL_FLAG_PAGED);
                v196 = v86;
                v9 = v86;
                if ( !v86 )
                {
                  v14 = -1073741801;
                  WdLogSingleEntry3(
                    6LL,
                    *((int *)ContainingAdapter + 104),
                    *((unsigned int *)ContainingAdapter + 103),
                    -1073741801LL);
                  WdLogGlobalForLineNumber = 401;
                  goto LABEL_233;
                }
                memset(v86, -1, 0x400uLL);
              }
              v187 |= v161;
              v87 = 0;
              v155 = v161 | v83;
              while ( 1 )
              {
                v88 = v87 + 16 * v156;
                if ( v9[v88] == -1 )
                {
                  break;
                }
                if ( (unsigned int)++v87 >= 0x10 )
                {
                  WdLogSingleEntry0(1LL, 2 * v156, v88);
                  WdLogGlobalForLineNumber = 426;
                  goto LABEL_111;
                }
              }
              v9[v88] = *((_DWORD *)v180 + 6);
              goto LABEL_111;
            }
          }
          else if ( NumPathsFromSource != -1071774919 || v195 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 362;
            goto LABEL_101;
          }
          v163 |= v161;
          goto LABEL_111;
        }
        v61 = v177;
        v62 = v179;
        v63 = *((_DWORD *)v180 + 6);
        *(_DWORD *)((char *)v177 + v33 + 12) &= 0xFFFFFFFC;
        *(_DWORD *)((char *)v61 + v33) = v63;
        v64 = DMMVIDEOPRESENTTARGET::NeedToBeActive(v62);
        v65 = v179;
        v66 = *(_DWORD *)((char *)v61 + v33 + 12) ^ ((unsigned __int8)*(_DWORD *)((char *)v61 + v33 + 12) ^ (unsigned __int8)(4 * v64)) & 4;
        *(_DWORD *)((char *)v61 + v33 + 12) = v66;
        v67 = v66 & 0xFFFFFFF7 | (*((_BYTE *)v65 + 415) == 0 ? 8 : 0);
        *(_DWORD *)((char *)v61 + v33 + 12) = v67;
        v68 = v67 ^ (16 * *((_BYTE *)v65 + 416));
        *(_DWORD *)((char *)v61 + v33 + 8) = v58;
        *(_DWORD *)((char *)v61 + v33 + 12) = v67 ^ v68 & 0x10;
        v169 = (unsigned __int64)v61 + v33 + 4;
        *(_DWORD *)v169 = v159;
        if ( (unsigned int)DMMVIDEOPRESENTTARGET::GetTargetLinkTrainingStatus((__int64)v65, 0LL) == 13 )
        {
          v155 |= v161;
        }
        v70 = DMMVIDEOPRESENTTARGET::NeedToBeActive(v69);
        if ( !v70 != (*((_BYTE *)v179 + 418) == 0) )
        {
          v172 |= v161;
        }
        if ( (!*((_BYTE *)ContainingAdapter + 3049) || !v194)
          && (v71 = (ADAPTER_DISPLAY **)((char *)ContainingAdapter + 3232),
              !*(_BYTE *)(*((_QWORD *)ContainingAdapter + 404) + 289LL))
          || (v71 = (ADAPTER_DISPLAY **)((char *)ContainingAdapter + 3232),
              v158 = 1,
              !ADAPTER_DISPLAY::IsVidPnSourceOwnerDwm(*((ADAPTER_DISPLAY **)ContainingAdapter + 404), v156)) )
        {
          v158 = 0;
        }
        if ( TargetLinkTrainingStatus == 13
          || v190
          || ADAPTER_DISPLAY::NeedCommitVidPnOnModeChange(*v71, v156)
          || *((_BYTE *)v179 + 414) )
        {
          v72 = v170;
        }
        else
        {
          v72 = v170;
          if ( !*((_BYTE *)v179 + 420)
            && DMMVIDPNPRESENTPATH::IsVidPnPathModeMatch(v171, *(DMMVIDPNTARGET ***)&v170, v158) )
          {
            if ( v42 == v58 && v165 == v159 )
            {
              v73 = (DMMVIDPNTARGET **)v171;
              v74 = v161;
              if ( *((_DWORD *)v171 + 29) != *(_DWORD *)(*(_QWORD *)&v72 + 116LL) )
              {
                v182 |= v161;
                goto LABEL_70;
              }
              if ( *((_BYTE *)this + 520) )
              {
                v75 = v161 | v155;
                v155 |= v161;
              }
              else
              {
LABEL_70:
                v75 = v155;
              }
LABEL_71:
              if ( (v74 & v75) == 0 )
              {
                if ( DMMVIDPNPRESENTPATH::IsVidPnVirtualRefreshRateMatch(v73, *(DMMVIDPNTARGET ***)&v72) )
                {
                  if ( *((_DWORD *)v171 + 26) != *(_DWORD *)(*(_QWORD *)&v72 + 104LL)
                    || *((_WORD *)v171 + 54) != *(_WORD *)(*(_QWORD *)&v72 + 108LL) )
                  {
                    v183 |= v74;
                  }
                }
                else
                {
                  v173 |= v74;
                }
              }
              if ( *((_BYTE *)v179 + 413) )
              {
                v184 |= v74;
                *((_BYTE *)v179 + 413) = 0;
              }
              if ( v42 == v58 && v165 == v159 )
              {
                v76 = v171;
                DMMVIDPNPRESENTPATH::SetGammaRamp(
                  *(DMMVIDPNPRESENTPATH **)&v72,
                  *((const struct DXGK_GAMMA_RAMP **)v171 + 23));
                v35 = v161;
                v53 = (int *)v169;
                v54 = v156;
                goto LABEL_112;
              }
              DMMVIDPNPRESENTPATH::UpdateGammaRamp(*(DMMVIDPNPRESENTPATH **)&v72);
              v35 = v161;
              goto LABEL_46;
            }
LABEL_78:
            v74 = v161;
            v75 = v161 | v155;
            v73 = (DMMVIDPNTARGET **)v171;
            v155 |= v161;
            goto LABEL_71;
          }
        }
        *(_DWORD *)((char *)v177 + v33 + 12) = v167 | *(_DWORD *)((_BYTE *)v177 + v33 + 12) & 0xFFFFFFFC;
        goto LABEL_78;
      }
      v43 = v177;
      v44 = *((_DWORD *)v180 + 6);
      *(_DWORD *)((char *)v177 + v33 + 12) &= 0xFFFFFFFC;
      *(_DWORD *)((char *)v43 + v33) = v44;
      v45 = DMMVIDEOPRESENTTARGET::NeedToBeActive((DMMVIDEOPRESENTTARGET *)v37);
      v46 = v177;
      v47 = *(_DWORD *)((char *)v177 + v33 + 12) ^ ((unsigned __int8)*(_DWORD *)((char *)v177 + v33 + 12) ^ (unsigned __int8)(4 * v45)) & 4;
      *(_DWORD *)((char *)v177 + v33 + 12) = v47;
      v48 = (*(_BYTE *)(v37 + 415) == 0 ? 8 : 0) | v47 & 0xFFFFFFF7;
      *(_DWORD *)((char *)v46 + v33 + 12) = v48;
      v49 = v48 ^ (16 * *(_BYTE *)(v37 + 416));
      *(_DWORD *)((char *)v46 + v33 + 8) = v42;
      *(_DWORD *)((char *)v46 + v33 + 12) = v48 ^ v49 & 0x10;
      v169 = (unsigned __int64)v46 + v33 + 4;
      *(_DWORD *)v169 = v165;
      if ( !DMMVIDEOPRESENTTARGET::NeedToBeActive((DMMVIDEOPRESENTTARGET *)v37) == (*(_BYTE *)(v37 + 418) == 0) )
      {
        break;
      }
      v172 |= v35;
      if ( TargetLinkTrainingStatus == 13 )
      {
        v50 = v177;
        v51 = *(_DWORD *)((_BYTE *)v177 + v33 + 12) & 0xFFFFFFFC | 1;
LABEL_45:
        *(_DWORD *)((char *)v50 + v33 + 12) = v51;
      }
LABEL_46:
      v53 = (int *)v169;
      v54 = v156;
LABEL_111:
      v76 = v171;
LABEL_112:
      v28 = v35 | v164;
      v89 = *v53;
      v164 |= v35;
      v176 |= v185;
      v174 |= v186;
      v90 = v89 == 12 || v89 == 32;
      v91 = (DMMVIDPNTARGET *)*((_QWORD *)v76 + 1);
      v175 |= v90 << v54;
      v32 = (__int64)v91 - 8;
      if ( v91 == v192 )
      {
        v32 = 0LL;
      }
      v29 = (unsigned int)(v168 + 1);
      v171 = (DMMVIDPNPRESENTPATH *)v32;
      LODWORD(v168) = v168 + 1;
      if ( !v32 )
      {
        v30 = 24LL;
        goto LABEL_120;
      }
    }
    v52 = TargetLinkTrainingStatus;
    if ( TargetLinkTrainingStatus != 13
      && !v190
      && !ADAPTER_DISPLAY::NeedCommitVidPnOnModeChange(*((ADAPTER_DISPLAY **)ContainingAdapter + 404), v156)
      && !*(_BYTE *)(v37 + 414) )
    {
      goto LABEL_46;
    }
    v50 = v177;
    v51 = ((v52 != 13) + 1) | *(_DWORD *)((_BYTE *)v177 + v33 + 12) & 0xFFFFFFFC;
    v155 |= v35;
    goto LABEL_45;
  }
  v28 = 0;
LABEL_120:
  v92 = v181;
  v93 = 0;
  v94 = 0;
  v157 = 0;
  v95 = 0;
  v166 = 0;
  v160 = 0;
  if ( v181 )
  {
    v96 = 0;
    v97 = 24LL;
    if ( a3 )
    {
      v97 = a3 + 120;
    }
    if ( *(_QWORD *)v97 == v97 )
    {
      v98 = 0LL;
    }
    else
    {
      v98 = (DMMVIDPNPRESENTPATH *)(*(_QWORD *)v97 - 8LL);
    }
    if ( v98 )
    {
      v189 = (DMMVIDPNPRESENTPATH *)*((_QWORD *)&v199 + 1);
      if ( a3 )
      {
        v30 = a3 + 120;
      }
      v179 = (DMMVIDEOPRESENTTARGET *)v30;
      do
      {
        v169 = 0LL;
        v99 = *((_QWORD *)v98 + 11);
        v100 = (struct _D3DDDI_RATIONAL)*((_QWORD *)v98 + 12);
        v192 = (DMMVIDPNTARGET *)v100;
        v101 = *(unsigned int *)(v99 + 24);
        v180 = *(DMMVIDEOPRESENTTARGET **)(*(_QWORD *)&v100 + 96LL);
        v185 = v101;
        if ( (unsigned int)DMMVIDPNTOPOLOGY::GetNumPathsFromSource(v92, v101, &v169) || (v102 = v169) == 0 )
        {
          WdLogSingleEntry0(1LL);
          v102 = v169;
          WdLogGlobalForLineNumber = 631;
        }
        v103 = *((_DWORD *)v180 + 139);
        v186 = v102 != 1;
        v104 = 1 << v101;
        v96 |= 1 << v101;
        v105 = 1 << v101;
        if ( (v103 & 0x40) != 0 )
        {
          v105 = 0;
        }
        v106 = *((_QWORD *)v180 + 67);
        v176 |= v105;
        v174 |= *(_BYTE *)(v106 + 172) != 0 ? v104 : 0;
        if ( (v104 & v164) == 0 )
        {
          v157 |= v104;
        }
        if ( (v103 & 0x100) != 0 && (v160 & 2) == 0 )
        {
          if ( !v189 || DMMVIDPNPRESENTPATH::IsVidPnPathSyncLockMatch((DMMVIDPNTARGET **)v189, (DMMVIDPNTARGET **)v98) )
          {
            if ( !*(_DWORD *)(a4 + 240) )
            {
              v189 = v98;
              *(_DWORD *)(a4 + 244) = v101;
              *(_DWORD *)(a4 + 248) = 1;
              v170 = 0LL;
              DMMVIDPNPRESENTPATH::GetTargetModeRefreshRate((DMMVIDPNTARGET **)v98, &v170);
              *(_DWORD *)(a4 + 252) = 1000000 * (unsigned __int64)v170.Denominator / v170.Numerator;
            }
            *(_DWORD *)(a4 + 4 * v101 + 160) = *(_DWORD *)(a4 + 4 * v101 + 160) & 0xFFFFFFF8 | 1;
            *(_DWORD *)(a4 + 240) |= v104;
          }
          else
          {
            v160 |= 2u;
            DxgkLogCodePointPacket(0x65u, v101, 1u, v186, *(_QWORD *)((char *)ContainingAdapter + 412));
          }
        }
        if ( !v198 || !DMMVIDPNTOPOLOGY::GetPathFromTarget(v198, *(_DWORD *)(*(_QWORD *)&v100 + 24LL)) )
        {
          v107 = v168;
          v170 = v100;
          v108 = 56LL * (unsigned int)v168;
          v27[(unsigned int)v168] = v101;
          LODWORD(v168) = v107 + 1;
          v192 = DMMVIDPNTARGET::AcquireCofuncModeSetRef(v192);
          v109 = *((_QWORD *)v192 + 18);
          if ( v109 )
          {
            v110 = *(_DWORD *)(v109 + 132);
            v167 = *(_DWORD *)(v109 + 136);
          }
          else
          {
            v110 = 0;
            v167 = 4;
          }
          auto_rc<DMMVIDPNTARGETMODESET>::reset((__int64 *)&v192, 0LL);
          v111 = v177;
          *(_DWORD *)((char *)v177 + v108) = *(_DWORD *)(*(_QWORD *)&v170 + 24LL);
          *(_DWORD *)((char *)v111 + v108 + 12) = *(_DWORD *)((_BYTE *)v111 + v108 + 12) & 0xFFFFFFFC | 1;
          v112 = DMMVIDEOPRESENTTARGET::NeedToBeActive(v180);
          v113 = v177;
          v114 = v180;
          v115 = *(_DWORD *)((char *)v177 + v108 + 12) ^ ((unsigned __int8)*(_DWORD *)((char *)v177 + v108 + 12) ^ (unsigned __int8)(4 * v112)) & 4;
          *(_DWORD *)((char *)v177 + v108 + 12) = v115;
          v116 = (*((_BYTE *)v114 + 415) == 0 ? 8 : 0) | v115 & 0xFFFFFFF7;
          *(_DWORD *)((char *)v113 + v108 + 12) = v116;
          v117 = v116 ^ (16 * *((_BYTE *)v114 + 416));
          *(_DWORD *)((char *)v113 + v108 + 8) = v110;
          *(_DWORD *)((char *)v113 + v108 + 12) = v116 ^ v117 & 0x10;
          v118 = v167;
          *(_DWORD *)((char *)v113 + v108 + 4) = v167;
          v119 = v118 == 12 || v118 == 32;
          v155 |= v104;
          v162 |= v104;
          v175 |= v119 << v185;
          DMMVIDPNPRESENTPATH::UpdateGammaRamp(v98);
          *((_BYTE *)v180 + 413) = 0;
        }
        v120 = (DMMVIDEOPRESENTTARGET *)*((_QWORD *)v98 + 1);
        v92 = v181;
        v98 = (DMMVIDEOPRESENTTARGET *)((char *)v120 - 8);
        if ( v120 == v179 )
        {
          v98 = 0LL;
        }
      }
      while ( v98 );
      v93 = v157;
      v94 = 0;
    }
    v95 = v160;
  }
  else
  {
    v92 = v198;
    v96 = v28;
    v181 = v198;
  }
  v121 = 0;
  v122 = *((_QWORD *)ContainingAdapter + 404);
  if ( *(_DWORD *)(v122 + 96) )
  {
    v123 = ContainingAdapter;
    while ( 1 )
    {
      v167 = 0;
      MostImportantVidPnPathTargetsFromSource = GetMostImportantVidPnPathTargetsFromSource(v92, v121, &v167);
      if ( MostImportantVidPnPathTargetsFromSource >= 0 )
      {
        if ( v167 != -1 )
        {
          v126 = DMMVIDPNTOPOLOGY::GetPathFromTarget(v181, v167);
          IsVidPnSourceActive = DMMVIDEOPRESENTTARGET::NeedToBeActive(*(DMMVIDEOPRESENTTARGET **)(*((_QWORD *)v126 + 12)
                                                                                                + 96LL));
LABEL_171:
          if ( IsVidPnSourceActive )
          {
            v94 |= 1 << v121;
          }
        }
      }
      else
      {
        if ( MostImportantVidPnPathTargetsFromSource == -1071774919 )
        {
          IsVidPnSourceActive = ADAPTER_DISPLAY::IsVidPnSourceActive(*((ADAPTER_DISPLAY **)v123 + 404), v121);
          goto LABEL_171;
        }
        WdLogSingleEntry0(1LL);
        WdLogGlobalForLineNumber = 847;
      }
      v122 = *((_QWORD *)v123 + 404);
      ++v121;
      v92 = v181;
      if ( v121 >= *(_DWORD *)(v122 + 96) )
      {
        v95 = v160;
        v166 = v94;
        break;
      }
    }
  }
  if ( a3 )
  {
    v127 = 0LL;
    if ( *(_DWORD *)(v122 + 96) )
    {
      v128 = ContainingAdapter;
      do
      {
        v30 = *(unsigned int *)(a4 + 4 * v127 + 160);
        if ( (*(_DWORD *)(a4 + 4 * v127 + 160) & 7) != 0 )
        {
          v129 = 1 << (*(_BYTE *)(a4 + 4 * v127 + 160) & 7);
          v130 = 2LL * (*(_DWORD *)(a4 + 4 * v127 + 160) & 7);
          if ( (v129 & v95) != 0
            || (v131 = *(_DWORD *)(a4 + 16LL * (*(_DWORD *)(a4 + 4 * v127 + 160) & 7) + 224)) != 0
            && ((v131 - 1) & v131) == 0 )
          {
            v95 |= v129;
            v30 = (unsigned int)v30 & 0xFFFFFFF8;
            *(_DWORD *)(a4 + 4 * v127 + 160) = v30;
            *(_DWORD *)(a4 + 8 * v130 + 224) = 0;
            *(_DWORD *)(a4 + 8 * v130 + 232) = 0;
          }
        }
        v127 = (unsigned int)(v127 + 1);
      }
      while ( (unsigned int)v127 < *(_DWORD *)(*((_QWORD *)v128 + 404) + 96LL) );
      v93 = v157;
    }
    v132 = v168;
    v133 = 0LL;
    if ( (_DWORD)v168 )
    {
      v134 = v177;
      do
      {
        v135 = (unsigned int)v27[v133];
        v30 = *(unsigned int *)(a4 + 4 * v135 + 160);
        v136 = *(_DWORD *)(a4 + 4 * v135 + 160) & 7;
        if ( v136 )
        {
          v137 = 56LL * (unsigned int)v133;
          v30 = *(_DWORD *)((char *)v134 + v137 + 12) ^ ((unsigned __int8)*(_DWORD *)((char *)v134 + v137 + 12) ^ (unsigned __int8)(32 * v30)) & 0xE0u;
          *(_DWORD *)((char *)v134 + v137 + 12) = v30;
          *(_DWORD *)((char *)v134 + v137 + 12) = v30 ^ ((unsigned __int16)v30 ^ (unsigned __int16)((unsigned __int16)*(_DWORD *)(a4 + 16LL * v136 + 232) << 8)) & 0xF00;
        }
        v133 = (unsigned int)(v133 + 1);
      }
      while ( (unsigned int)v133 < v132 );
      v93 = v157;
    }
  }
  v138 = v163;
  v139 = v187 & ~v163;
  if ( (v139 & v155) != v139 )
  {
    WdLogSingleEntry0(1LL, v163, v30);
    v138 = v163;
    WdLogGlobalForLineNumber = 963;
  }
  if ( ((unsigned int)v138 & v155) != 0 )
  {
    WdLogSingleEntry0(1LL, v138, v30);
    v138 = v163;
    WdLogGlobalForLineNumber = 968;
  }
  v140 = v182 & ~v155;
  if ( ((unsigned int)v138 & v140) != 0 )
  {
    WdLogSingleEntry0(1LL, v138, v30);
    v138 = v163;
    WdLogGlobalForLineNumber = 976;
  }
  v141 = v162;
  if ( (v162 & (unsigned int)v138) != (_DWORD)v138 )
  {
    WdLogSingleEntry0(1LL, v138, v30);
    v141 = v162;
    WdLogGlobalForLineNumber = 983;
  }
  if ( (v139 & v141) != v139 )
  {
    WdLogSingleEntry0(1LL, v138, v30);
    v141 = v162;
    WdLogGlobalForLineNumber = 984;
  }
  if ( (v141 & (v155 | v163)) != v141 )
  {
    WdLogSingleEntry0(1LL, v138, v30);
    WdLogGlobalForLineNumber = 985;
  }
  if ( (v155 & v93) != v93 )
  {
    WdLogSingleEntry0(1LL, v138, v30);
    WdLogGlobalForLineNumber = 990;
  }
  if ( (v162 & v93) != v93 )
  {
    WdLogSingleEntry0(1LL, v138, v30);
    WdLogGlobalForLineNumber = 991;
  }
  if ( (v93 & v164) != 0 )
  {
    WdLogSingleEntry0(1LL, v138, v30);
    WdLogGlobalForLineNumber = 993;
  }
  v142 = v163;
  if ( (v163 & v96) != 0 )
  {
    WdLogSingleEntry0(1LL, v138, v30);
    v142 = v163;
    WdLogGlobalForLineNumber = 994;
  }
  if ( (v164 | v93) != (v96 | v142) )
  {
    WdLogSingleEntry0(1LL, v138, v30);
    WdLogGlobalForLineNumber = 995;
  }
  v143 = v173;
  if ( (v96 & v173) != v173 )
  {
    WdLogSingleEntry0(1LL, v138, v30);
    v143 = v173;
    WdLogGlobalForLineNumber = 1001;
  }
  if ( (v143 & v155) != 0 )
  {
    WdLogSingleEntry0(1LL, v138, v30);
    WdLogGlobalForLineNumber = 1002;
  }
  v144 = v183 & ~v155;
  if ( *(_DWORD *)a4 && *(_DWORD *)a4 != v164 )
  {
    WdLogSingleEntry0(1LL, v138, v30);
    WdLogGlobalForLineNumber = 1014;
  }
  *(_DWORD *)a4 = v164;
  v145 = *(_DWORD *)(a4 + 4);
  if ( v145 && v145 != v96 )
  {
    WdLogSingleEntry0(1LL, v138, v30);
    WdLogGlobalForLineNumber = 1016;
  }
  v146 = v184;
  *(_DWORD *)(a4 + 12) = v163;
  *(_DWORD *)(a4 + 20) = v166;
  *(_DWORD *)(a4 + 24) = v172;
  *(_DWORD *)(a4 + 52) = v173;
  v147 = v174;
  *(_DWORD *)(a4 + 56) = v139;
  v14 = 0;
  *(_DWORD *)(a4 + 156) = v147;
  *(_DWORD *)(a4 + 256) = v175;
  *(_DWORD *)(a4 + 4) = v96;
  *(_DWORD *)(a4 + 8) = v155;
  *(_DWORD *)(a4 + 28) = v162;
  *(_DWORD *)(a4 + 40) = v140;
  *(_DWORD *)(a4 + 16) = v93;
  *(_DWORD *)(a4 + 48) = v144;
  *(_DWORD *)(a4 + 68) = v146;
  *(_DWORD *)(a4 + 84) = 0;
  *(_DWORD *)(a4 + 72) = 0;
  if ( (a2 & 0x10000) != 0 )
  {
    *(_DWORD *)(a4 + 60) = -1;
    goto LABEL_230;
  }
  v148 = *(_DWORD *)(a4 + 60);
  v149 = v176 | ~(v164 | v96);
  v150 = v155 & v149;
  *(_DWORD *)(a4 + 60) = v146 | v162 | ((v162 & v149) != 0 ? v149 : 0) | v148;
  if ( (((v155 & v149) - 1) & v155 & v149) == 0 )
  {
    if ( !v150 )
    {
      goto LABEL_230;
    }
    v151 = v149 & ~v150;
    if ( (v162 & v149) == 0 )
    {
      v149 = v151;
    }
  }
  *(_DWORD *)(a4 + 60) = v146 | v162 | v149 | v148;
LABEL_230:
  FillFailedStatus((struct D3DKMT_VIDPN_SOURCE_MASKS *)a4, 0);
  v152 = v168;
  v189 = 0LL;
  *a5 = v193;
  *a6 = v152;
  v153 = *a7;
  *a7 = v177;
  if ( v153 )
  {
    DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v153);
  }
  wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::operator=(a8, (void **)&v197);
  wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::operator=(a9, &v196);
LABEL_233:
  auto_rc<DMMVIDPN const>::reset((__int64 *)&v191, 0LL);
LABEL_234:
  wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset(&v196);
  wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset((void **)&v197);
  wistd::unique_ptr<unsigned int [0],wistd::default_delete<unsigned int [0]>>::reset((void **)&v189);
  return v14;
}
