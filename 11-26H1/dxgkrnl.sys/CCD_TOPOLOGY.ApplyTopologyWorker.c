/*
 * XREFs of ?ApplyTopologyWorker@CCD_TOPOLOGY@@AEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callers:
 *     ?ApplyTopology@CCD_TOPOLOGY@@QEAAJIPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 * Callees:
 *     ??1CCD_TOPOLOGY@@QEAA@XZ
 *     ??1DXGSESSIONMODECHANGELOCK@@QEAA@XZ
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?_FillPathsActiveFlagsFromTopology@CCD_TOPOLOGY@@AEAAJAEBV1@@Z
 *     ?ApplyTopologyOnAdapter@CCD_TOPOLOGY@@AEAAJPEAVDXGPROCESS@@IKPEAU_DXGK_DISPLAY_SCENARIO_CONTEXT@@@Z
 *     ?BuildPrimaryPathIndexFromCloneGroupId@CCD_TOPOLOGY@@QEAAXXZ
 *     ?CheckAdapterViewSessionOwnership@CCD_TOPOLOGY@@AEAAJK@Z
 *     ?CleanupPrimaryPathIndex@CCD_TOPOLOGY@@QEAAXXZ
 *     ?Detach@CPROCESSATTACHHELPER@@QEAAXXZ
 *     ?DxgIsSessionUsingWddmMonitors@@YAHXZ
 *     ?FillPathsTargetFlags@CCD_TOPOLOGY@@QEAAJXZ
 *     ?GetCurrent@DXGPROCESS@@SAPEAV1@XZ
 *     ?GetGlobal@DXGGLOBAL@@SAPEAV1@XZ
 *     ?GetMaximumAdapterCountInSession@DXGGLOBAL@@QEBAKXZ
 *     ?GetSessionData@DXGGLOBAL@@QEAAPEAVDXGSESSIONDATA@@XZ
 *     ?Global@CCD_BTL@@SAAEAV1@XZ
 *     ?IsMatchingSource@CCD_TOPOLOGY@@SA_NAEAUD3DKMT_PATHMODALITY_DESCRIPTOR@@0@Z
 *     ?IsSameCloneGroup@CCD_TOPOLOGY@@QEBA_NII_N@Z
 *     ?MarkPathsApplyFailure@CCD_TOPOLOGY@@AEAAXAEBU_LUID@@IJ@Z
 *     ?RecordFeatureUsage@DXGGLOBAL@@QEAAJW4_DxgKrnlFeature@1@K@Z
 *     ?Reserve@CCD_TOPOLOGY@@QEAAGG@Z
 *     ?RetrieveActiveTopology@CCD_BTL@@QEAAJ_N0PEAVCCD_TOPOLOGY@@PEAG@Z
 *     __security_check_cookie
 *     DxgkCreateSessionViewForCurrentSession
 *     DxgkInvalidateQdcCache
 *     DxgkRemoveAllSessionViewForCurrentSession
 *     DxgkStatusChangeNotify
 *     memset
 */

__int64 __fastcall CCD_TOPOLOGY::ApplyTopologyWorker(
        CCD_TOPOLOGY *this,
        ULONG a2,
        struct _DXGK_DISPLAY_SCENARIO_CONTEXT *a3)
{
  unsigned __int16 v4; // bx
  DXGGLOBAL *Global; // rax
  struct DXGSESSIONDATA *SessionData; // rax
  __int64 v7; // rdx
  __int64 v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r9
  _KPROCESS *v11; // rsi
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct DXGPROCESS *v16; // r12
  __int64 v17; // r8
  __int64 (__fastcall ***v18)(CCD_BTL *, int *); // rax
  int ActiveTopology; // ebx
  __int64 v20; // rbx
  unsigned int v21; // edx
  __int64 v22; // rsi
  unsigned int v23; // r13d
  unsigned int v24; // r8d
  unsigned int v25; // edx
  __int64 v26; // r14
  unsigned int v27; // edx
  unsigned int v28; // r8d
  unsigned int v29; // r15d
  unsigned int v30; // edx
  DXGGLOBAL *v31; // rax
  SIZE_T v32; // rax
  unsigned __int64 MaximumAdapterCountInSession; // kr00_8
  __int64 v34; // rcx
  unsigned int v35; // r14d
  DXGGLOBAL *v36; // rax
  __int64 v37; // rbx
  DXGGLOBAL *v38; // rax
  unsigned __int16 v39; // cx
  unsigned __int16 v40; // r10
  __int64 v41; // r8
  __int64 v42; // r15
  unsigned __int16 v43; // bx
  unsigned __int16 v44; // r11
  unsigned __int16 v45; // ax
  unsigned __int16 v46; // dx
  unsigned int v47; // r10d
  unsigned int v48; // r9d
  __int64 v49; // r10
  __int64 v50; // r8
  int v51; // edx
  __int64 v52; // rcx
  __int64 v53; // rax
  int v54; // r10d
  int v55; // eax
  struct _DXGK_DISPLAY_SCENARIO_CONTEXT *v56; // rsi
  unsigned int v57; // ebx
  ULONG LowPart; // r13d
  int v59; // eax
  __int64 v60; // r14
  int v61; // r15d
  int v62; // eax
  __int64 v63; // rdx
  unsigned __int16 v64; // r14
  unsigned int i; // r10d
  unsigned __int16 v66; // ax
  __int64 v67; // rcx
  __int64 v68; // r9
  __int64 v69; // r8
  __int64 j; // rdx
  struct DXGGLOBAL *v71; // rax
  __int64 v72; // r14
  __int64 v73; // rdx
  bool v74; // cf
  unsigned int v75; // edx
  unsigned int v76; // r8d
  __int64 v77; // rax
  __int64 v78; // rcx
  unsigned int v79; // r9d
  unsigned int v80; // edx
  __int64 v81; // r8
  __int64 v82; // rax
  __int64 v83; // rcx
  unsigned int v84; // r8d
  unsigned int v85; // edx
  __int64 v86; // rax
  __int64 v87; // rcx
  unsigned int v88; // r9d
  unsigned int v89; // edx
  __int64 v90; // r8
  __int64 v91; // rax
  __int64 v92; // rcx
  unsigned __int16 v94; // ax
  unsigned __int16 v95; // r9
  __int64 v96; // rbx
  __int64 v97; // rdx
  unsigned int v98; // r12d
  __int64 v99; // rcx
  unsigned int v100; // r8d
  __int64 v101; // rdx
  __int64 v102; // rax
  __int64 v103; // r14
  __int64 v104; // r8
  int v105; // edx
  int v106; // r15d
  __int64 v107; // rcx
  unsigned int v108; // edx
  __int64 v109; // rcx
  __int64 v110; // r8
  __int64 v111; // rax
  __int64 v112; // rcx
  __int64 v113; // rax
  unsigned __int16 v114; // r8
  unsigned __int16 v115; // ax
  __int64 v116; // rbx
  int v117; // r12d
  unsigned int v118; // r15d
  __int64 v119; // rax
  __m128i v120; // xmm1
  unsigned __int64 v121; // xmm0_8
  int v122; // eax
  int v123; // r13d
  __int64 v124; // rax
  unsigned __int16 v125; // ax
  __int64 v126; // r8
  unsigned __int16 v127; // r9
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *v128; // rcx
  __int64 v129; // r11
  unsigned __int16 v130; // r14
  __int64 v131; // rbx
  __int16 v132; // r9
  __int64 v133; // r14
  unsigned __int16 v134; // ax
  __int64 v135; // r9
  unsigned __int16 v136; // r10
  struct D3DKMT_PATHMODALITY_DESCRIPTOR *v137; // rcx
  unsigned __int16 v138; // r14
  __int64 v139; // r11
  int v140; // eax
  __int64 v141; // r8
  int v142; // ebx
  __int64 v143; // rax
  __int64 v144; // rcx
  unsigned __int16 v145; // bx
  unsigned __int16 v146; // r8
  unsigned int v147; // edx
  __int64 v148; // rax
  __int64 v149; // rcx
  unsigned int v150; // r9d
  unsigned int v151; // edx
  __int64 v152; // rax
  __int64 v153; // rcx
  unsigned int v154; // r8d
  unsigned int v155; // edx
  __int64 v156; // rax
  __int64 v157; // rcx
  unsigned int v158; // edx
  __int64 v159; // rax
  __int64 v160; // rcx
  unsigned int CurrentProcessSessionId; // eax
  __int64 v162; // rax
  __int64 v163; // rcx
  __int64 v164; // rax
  __int64 v165; // rcx
  __int64 v166; // rax
  __int64 v167; // rcx
  __int64 v168; // rax
  __int64 v169; // rcx
  __int64 v170; // r14
  __int64 v171; // r11
  bool IsSameCloneGroup; // al
  __int64 v173; // rax
  int v174; // eax
  int v175; // edx
  _BYTE v176[4]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned __int16 v177[2]; // [rsp+34h] [rbp-CCh] BYREF
  _LUID Luid; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v179; // [rsp+40h] [rbp-C0h]
  unsigned int v180; // [rsp+44h] [rbp-BCh]
  unsigned int v181; // [rsp+48h] [rbp-B8h]
  unsigned int v182; // [rsp+4Ch] [rbp-B4h]
  struct DXGPROCESS *Current; // [rsp+50h] [rbp-B0h]
  __int64 v184; // [rsp+58h] [rbp-A8h]
  int v185; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v186; // [rsp+68h] [rbp-98h]
  __int64 v187; // [rsp+78h] [rbp-88h]
  __int16 v188; // [rsp+80h] [rbp-80h]
  __int128 v189; // [rsp+88h] [rbp-78h]
  __int64 v190; // [rsp+98h] [rbp-68h]
  __int64 v191; // [rsp+A0h] [rbp-60h]
  char v192; // [rsp+A8h] [rbp-58h]
  int v193; // [rsp+ACh] [rbp-54h]
  int v194; // [rsp+B0h] [rbp-50h]
  __int64 v195; // [rsp+B4h] [rbp-4Ch]
  __int64 v196; // [rsp+C0h] [rbp-40h]
  __int64 v197; // [rsp+D0h] [rbp-30h]
  __int64 v198; // [rsp+D8h] [rbp-28h]
  struct tagRECT v199; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v200; // [rsp+F0h] [rbp-10h]
  _KAPC_STATE ApcState; // [rsp+100h] [rbp+0h] BYREF
  char v202; // [rsp+130h] [rbp+30h]

  Luid.LowPart = a2;
  *(_QWORD *)&v199.left = a3;
  v202 = 0;
  v185 = 0;
  v186 = 0LL;
  v187 = 0LL;
  v192 = 1;
  v4 = 8;
  v188 = 0;
  v189 = 0LL;
  v190 = 0LL;
  v191 = 0LL;
  v193 = 0;
  v194 = 1;
  v195 = 0LL;
  v196 = 0LL;
  CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v185, 8LL, (__int64)a3);
  Global = DXGGLOBAL::GetGlobal();
  SessionData = DXGGLOBAL::GetSessionData(Global);
  if ( !SessionData )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId(v8, v7, v9, v10);
    WdLogSingleEntry2(2LL, CurrentProcessSessionId, -1073741811LL);
    WdLogGlobalForLineNumber = 2941;
    goto LABEL_148;
  }
  v11 = (_KPROCESS *)*((_QWORD *)SessionData + 2332);
  if ( (_KPROCESS *)PsGetCurrentProcess(v8, v7) != v11 )
  {
    KeStackAttachProcess(v11, &ApcState);
    v202 = 1;
  }
  Current = DXGPROCESS::GetCurrent(v13, v12);
  v16 = Current;
  if ( !Current )
  {
    WdLogSingleEntry0(2LL);
    WdLogGlobalForLineNumber = 2958;
LABEL_148:
    CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v185);
    if ( v202 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    return 3221225485LL;
  }
  if ( !(unsigned int)DxgIsSessionUsingWddmMonitors(v15, v14) )
  {
    WdLogSingleEntry1(2LL, (__int64)Current);
    WdLogGlobalForLineNumber = 2970;
    ActiveTopology = -1073741790;
LABEL_168:
    CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v185);
    CPROCESSATTACHHELPER::Detach(&ApcState);
    return (unsigned int)ActiveTopology;
  }
  for ( v177[0] = 8; ; v4 = v177[0] )
  {
    if ( (unsigned __int16)CCD_TOPOLOGY::Reserve((CCD_TOPOLOGY *)&v185, v4, v17) < v4 )
    {
      WdLogSingleEntry2(6LL, *((_QWORD *)this + 8), v4);
      WdLogGlobalForLineNumber = 2985;
      CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v185);
      CPROCESSATTACHHELPER::Detach(&ApcState);
      return 3221225495LL;
    }
    LODWORD(v195) = v195 | 3;
    v176[0] = 0;
    v18 = (__int64 (__fastcall ***)(CCD_BTL *, int *))CCD_BTL::Global();
    ActiveTopology = CCD_BTL::RetrieveActiveTopology(v18, 0, 1, (struct CCD_TOPOLOGY *)&v185, v177);
    if ( ActiveTopology >= 0 )
    {
      ActiveTopology = CCD_TOPOLOGY::_FillPathsActiveFlagsFromTopology(
                         (CCD_TOPOLOGY *)&v185,
                         (const struct CCD_TOPOLOGY *)&v185);
      if ( ActiveTopology < 0 )
      {
        DXGSESSIONMODECHANGELOCK::~DXGSESSIONMODECHANGELOCK((DXGSESSIONMODECHANGELOCK *)v176);
      }
      else
      {
        ActiveTopology = CCD_TOPOLOGY::FillPathsTargetFlags((CCD_TOPOLOGY *)&v185);
      }
    }
    if ( ActiveTopology != -1073741789 )
    {
      break;
    }
  }
  if ( ActiveTopology < 0 )
  {
    WdLogSingleEntry2(2LL, *((_QWORD *)this + 8), ActiveTopology);
    WdLogGlobalForLineNumber = 3004;
    goto LABEL_168;
  }
  v20 = *((_QWORD *)this + 8);
  v21 = 0;
  v22 = v191;
  v184 = v191;
  v198 = v20;
  v23 = *(unsigned __int16 *)(v20 + 20);
  v182 = v23;
  if ( (_WORD)v23 )
  {
    do
    {
      v162 = v21++;
      v163 = 296 * v162;
      *(_DWORD *)(v20 + v163 + 312) |= 4u;
      *(_DWORD *)(v20 + v163 + 324) = 0;
    }
    while ( v21 < v23 );
  }
  v24 = *(unsigned __int16 *)(v22 + 20);
  v25 = 0;
  v180 = v24;
  if ( (_WORD)v24 )
  {
    do
    {
      v164 = v25++;
      v165 = 296 * v164;
      *(_DWORD *)(v22 + v165 + 312) |= 4u;
      *(_DWORD *)(v22 + v165 + 324) = 0;
    }
    while ( v25 < v24 );
  }
  v26 = *((_QWORD *)this + 8);
  v27 = 0;
  v197 = v26;
  v28 = *(unsigned __int16 *)(v26 + 20);
  v179 = v28;
  if ( (_WORD)v28 )
  {
    do
    {
      v166 = v27++;
      v167 = 296 * v166;
      *(_DWORD *)(v26 + v167 + 312) |= 0x10u;
      *(_DWORD *)(v26 + v167 + 328) = 0;
    }
    while ( v27 < v28 );
  }
  v29 = *(unsigned __int16 *)(v22 + 20);
  v30 = 0;
  v181 = v29;
  if ( (_WORD)v29 )
  {
    do
    {
      v168 = v30++;
      v169 = 296 * v168;
      *(_DWORD *)(v22 + v169 + 312) |= 0x10u;
      *(_DWORD *)(v22 + v169 + 328) = 0;
    }
    while ( v30 < v29 );
  }
  CCD_TOPOLOGY::BuildPrimaryPathIndexFromCloneGroupId(this);
  CCD_TOPOLOGY::BuildPrimaryPathIndexFromCloneGroupId((CCD_TOPOLOGY *)&v185);
  v31 = DXGGLOBAL::GetGlobal();
  MaximumAdapterCountInSession = (unsigned int)DXGGLOBAL::GetMaximumAdapterCountInSession(v31);
  v32 = 340 * MaximumAdapterCountInSession;
  if ( !is_mul_ok(MaximumAdapterCountInSession, 0x154uLL) )
  {
    v32 = -1LL;
  }
  *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) = operator new[](v32, 0x63644356u, POOL_FLAG_PAGED);
  v34 = *((_QWORD *)this + 8);
  if ( !*(_QWORD *)(v34 + 48) )
  {
    WdLogSingleEntry2(6LL, (__int64)this, *((_QWORD *)this + 8));
    WdLogGlobalForLineNumber = 3035;
    v147 = 0;
    if ( (_WORD)v29 )
    {
      do
      {
        v148 = v147++;
        v149 = 296 * v148;
        *(_DWORD *)(v22 + v149 + 328) = 0;
        *(_DWORD *)(v22 + v149 + 312) &= ~0x10u;
      }
      while ( v147 < v29 );
    }
    v150 = v179;
    v151 = 0;
    if ( (_WORD)v179 )
    {
      do
      {
        v152 = v151++;
        v153 = 296 * v152;
        *(_DWORD *)(v26 + v153 + 328) = 0;
        *(_DWORD *)(v26 + v153 + 312) &= ~0x10u;
      }
      while ( v151 < v150 );
    }
    v154 = v180;
    v155 = 0;
    if ( (_WORD)v180 )
    {
      do
      {
        v156 = v155++;
        v157 = 296 * v156;
        *(_DWORD *)(v22 + v157 + 324) = 0;
        *(_DWORD *)(v22 + v157 + 312) &= ~4u;
      }
      while ( v155 < v154 );
    }
    v158 = 0;
    if ( (_WORD)v23 )
    {
      do
      {
        v159 = v158++;
        v160 = 296 * v159;
        *(_DWORD *)(v20 + v160 + 324) = 0;
        *(_DWORD *)(v20 + v160 + 312) &= ~4u;
      }
      while ( v158 < v23 );
    }
    CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v185);
    if ( v202 )
    {
      KeUnstackDetachProcess(&ApcState);
    }
    return 3221225495LL;
  }
  *(_WORD *)(v34 + 28) = 0;
  v35 = 0;
  v36 = DXGGLOBAL::GetGlobal();
  if ( (unsigned int)DXGGLOBAL::GetMaximumAdapterCountInSession(v36) )
  {
    do
    {
      v37 = 340LL * v35;
      memset((void *)(v37 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)), 0, 0x154uLL);
      memset((void *)(v37 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 8LL), 255, 0x40uLL);
      ++v35;
      v38 = DXGGLOBAL::GetGlobal();
    }
    while ( v35 < (unsigned int)DXGGLOBAL::GetMaximumAdapterCountInSession(v38) );
  }
  DxgkRemoveAllSessionViewForCurrentSession();
  v39 = *(_WORD *)(v22 + 20);
  v40 = 0;
  if ( v39 )
  {
    v125 = 0;
    do
    {
      v126 = 296LL * v125;
      v127 = 0;
      v128 = (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v126 + v22 + 56);
      *(_DWORD *)(v22 + v126 + 328) = 0;
      v129 = *((_QWORD *)this + 8);
      v130 = *(_WORD *)(v129 + 20);
      while ( v127 < v130 )
      {
        v131 = 296LL * v127;
        if ( CCD_TOPOLOGY::IsMatchingSource(v128, (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v131 + v129 + 56))
          && *(_DWORD *)(v22 + v126 + 84) == *(_DWORD *)(v129 + v131 + 84) )
        {
          v133 = 296LL * *(unsigned int *)(v22 + v126 + 324);
          if ( !CCD_TOPOLOGY::IsMatchingSource(
                  (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v133 + v22 + 56),
                  (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v129 + 296LL * *(unsigned int *)(v129 + v131 + 324) + 56)) )
          {
            *(_DWORD *)(v22 + v133 + 328) = 1;
            *(_QWORD *)(296LL * *(unsigned int *)(v22 + v126 + 324) + v22 + 252) = 0LL;
          }
          break;
        }
        v127 = v132 + 1;
      }
      if ( v127 >= *(_WORD *)(*((_QWORD *)this + 8) + 20LL) )
      {
        *(_DWORD *)(v22 + 296LL * *(unsigned int *)(v22 + v126 + 324) + 328) = 1;
        *(_QWORD *)(296LL * *(unsigned int *)(v22 + v126 + 324) + v22 + 252) = 0LL;
      }
      v39 = *(_WORD *)(v22 + 20);
      v125 = ++v40;
    }
    while ( v40 < v39 );
  }
  v41 = *((_QWORD *)this + 8);
  v42 = v22 + 56;
  v43 = 0;
  if ( *(_WORD *)(v41 + 20) )
  {
    v134 = 0;
    do
    {
      v135 = 296LL * v134;
      v136 = 0;
      v137 = (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v135 + v41 + 56);
      *(_DWORD *)(v135 + v41 + 328) = 0;
      v138 = *(_WORD *)(v22 + 20);
      while ( v136 < v138 )
      {
        if ( CCD_TOPOLOGY::IsMatchingSource(v137, (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(296LL * v136 + v42))
          && *(_DWORD *)(v22 + v139 + 84) == *(_DWORD *)(v135 + v41 + 84) )
        {
          v144 = *(unsigned int *)(v22 + v139 + 324);
          if ( (_DWORD)v144 == v136 && *(_DWORD *)(v135 + v41 + 324) == v43 )
          {
            *(_QWORD *)(v135 + v41 + 252) = *(_QWORD *)(v22 + v139 + 252);
          }
          else
          {
            v170 = *((_QWORD *)this + 8);
            if ( !CCD_TOPOLOGY::IsMatchingSource(
                    (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(296LL * *(unsigned int *)(v135 + v41 + 324) + v170 + 56),
                    (struct D3DKMT_PATHMODALITY_DESCRIPTOR *)(v42 + 296 * v144)) )
            {
              *(_DWORD *)(v171 + v170 + 328) = 1;
              *(_QWORD *)(296LL * *(unsigned int *)(v135 + v41 + 324) + *((_QWORD *)this + 8) + 252) = 0LL;
            }
          }
          break;
        }
        ++v136;
      }
      if ( v136 >= *(_WORD *)(v22 + 20) )
      {
        *(_DWORD *)(*((_QWORD *)this + 8) + 296LL * *(unsigned int *)(v135 + v41 + 324) + 328) = 1;
        *(_QWORD *)(296LL * *(unsigned int *)(v135 + v41 + 324) + *((_QWORD *)this + 8) + 252) = 0LL;
      }
      v41 = *((_QWORD *)this + 8);
      ++v43;
      v39 = *(_WORD *)(v22 + 20);
      v134 = v43;
    }
    while ( v43 < *(_WORD *)(v41 + 20) );
  }
  v44 = 0;
  if ( v39 )
  {
    v45 = 0;
    v46 = 0;
    do
    {
      v47 = *(_DWORD *)(v41 + 40);
      v48 = 0;
      if ( v47 )
      {
        v141 = *(_QWORD *)(v41 + 48);
        v142 = *(_DWORD *)(v22 + 296LL * v45 + 72);
        do
        {
          v143 = 340LL * v48;
          if ( v142 == *(_DWORD *)(v141 + v143) && *(_DWORD *)(v22 + 296LL * v46 + 76) == *(_DWORD *)(v141 + v143 + 4) )
          {
            break;
          }
          ++v48;
        }
        while ( v48 < v47 );
      }
      v49 = 340LL * v48;
      v50 = 296LL * v44;
      *(_DWORD *)(v49 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 80) |= 1 << *(_DWORD *)(v22 + v50 + 80);
      if ( _bittest64((const signed __int64 *)(v42 + v50), 0x24u) )
      {
        v51 = 1 << *(_DWORD *)(v22 + v50 + 80);
      }
      else
      {
        v51 = 0;
      }
      *(_DWORD *)(v49 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 232) |= v51;
      if ( *(_DWORD *)(v22 + v50 + 328) == 1 )
      {
        *(_DWORD *)(v49 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 140) |= 1 << *(_DWORD *)(v22 + v50 + 80);
      }
      v52 = *((_QWORD *)this + 8);
      v53 = *(unsigned int *)(v52 + 40);
      if ( v48 >= (unsigned int)v53 )
      {
        *(_QWORD *)(340 * v53 + *(_QWORD *)(v52 + 48)) = *(_QWORD *)(v22 + v50 + 72);
        ++*(_DWORD *)(*((_QWORD *)this + 8) + 40LL);
      }
      v41 = *((_QWORD *)this + 8);
      v45 = ++v44;
      v46 = v44;
    }
    while ( v44 < *(_WORD *)(v22 + 20) );
  }
  v54 = 0;
  *(_DWORD *)v177 = 0;
  if ( !*(_WORD *)(v41 + 20) )
  {
    goto LABEL_35;
  }
  v94 = 0;
  v95 = 0;
  while ( 2 )
  {
    v96 = 296LL * v95;
    v97 = *(_QWORD *)(v41 + 296LL * v94 + 56);
    if ( (v97 & 0x187) != 0 )
    {
      *(_QWORD *)(v41 + v96 + 56) = v97 | 0x40000000000000LL;
      *(_QWORD *)(*((_QWORD *)this + 8) + v96 + 64) |= *(_DWORD *)(*((_QWORD *)this + 8) + v96 + 56) & 0x187;
    }
    v98 = 0;
    *(_DWORD *)(v96 + *((_QWORD *)this + 8) + 248) = 0;
    v99 = *((_QWORD *)this + 8);
    v100 = *(_DWORD *)(v99 + 40);
    if ( v100 )
    {
      v101 = *(_QWORD *)(v99 + 48);
      do
      {
        v102 = 340LL * v98;
        if ( *(_DWORD *)(v96 + v99 + 72) == *(_DWORD *)(v101 + v102)
          && *(_DWORD *)(v96 + v99 + 76) == *(_DWORD *)(v101 + v102 + 4) )
        {
          break;
        }
        ++v98;
      }
      while ( v98 < v100 );
    }
    v103 = 340LL * v98;
    *(_DWORD *)(v103 + *(_QWORD *)(v99 + 48) + 84) |= 1 << *(_DWORD *)(v99 + v96 + 80);
    v104 = *((_QWORD *)this + 8);
    if ( _bittest64((const signed __int64 *)(v104 + v96 + 56), 0x24u) )
    {
      v105 = 1 << *(_DWORD *)(v104 + v96 + 80);
    }
    else
    {
      v105 = 0;
    }
    v106 = (unsigned __int16)v54;
    *(_DWORD *)(v103 + *(_QWORD *)(v104 + 48) + 232) |= v105;
    v107 = *((_QWORD *)this + 8);
    v108 = *(_DWORD *)(v107 + v96 + 324);
    if ( v108 == (unsigned __int16)v54 )
    {
      *(_DWORD *)(v103 + *(_QWORD *)(v107 + 48) + 72) |= 1 << *(_DWORD *)(v107 + v96 + 80);
      goto LABEL_80;
    }
    IsSameCloneGroup = CCD_TOPOLOGY::IsSameCloneGroup(this, v108, (unsigned __int16)v54, 1);
    v54 = *(_DWORD *)v177;
    if ( !IsSameCloneGroup )
    {
LABEL_80:
      *(_DWORD *)(*(_QWORD *)(*((_QWORD *)this + 8) + 48LL)
                + 4 * (85LL * v98 + *(unsigned int *)(*((_QWORD *)this + 8) + v96 + 80))
                + 8) = v106;
    }
    v109 = *((_QWORD *)this + 8);
    if ( *(_DWORD *)(v109 + v96 + 328) == 1 )
    {
      *(_DWORD *)(v103 + *(_QWORD *)(v109 + 48) + 140) |= 1 << *(_DWORD *)(v109 + v96 + 80);
    }
    v110 = *((_QWORD *)this + 8);
    v111 = *(unsigned int *)(v110 + 40);
    if ( v98 >= (unsigned int)v111 )
    {
      *(_QWORD *)(340 * v111 + *(_QWORD *)(v110 + 48)) = *(_QWORD *)(v110 + v96 + 72);
      ++*(_DWORD *)(*((_QWORD *)this + 8) + 40LL);
    }
    v41 = *((_QWORD *)this + 8);
    LOWORD(v54) = v54 + 1;
    *(_DWORD *)v177 = v54;
    v94 = v54;
    v95 = v54;
    if ( (unsigned __int16)v54 < *(_WORD *)(v41 + 20) )
    {
      continue;
    }
    break;
  }
  v22 = v184;
  v16 = Current;
LABEL_35:
  v55 = *(_DWORD *)(v41 + 40);
  v176[0] = v55 != 0;
  if ( v55 )
  {
    v56 = *(struct _DXGK_DISPLAY_SCENARIO_CONTEXT **)&v199.left;
    v57 = 0;
    LowPart = Luid.LowPart;
    do
    {
      v59 = CCD_TOPOLOGY::CheckAdapterViewSessionOwnership(this, v57);
      v60 = 340LL * v57;
      v61 = v59;
      if ( v59 < 0 )
      {
        WdLogSingleEntry4(
          2LL,
          *(int *)(v60 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
          *(unsigned int *)(v60 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
          *((_QWORD *)this + 8),
          v59);
        v173 = *((_QWORD *)this + 8);
        WdLogGlobalForLineNumber = 3349;
        CCD_TOPOLOGY::MarkPathsApplyFailure(this, (const struct _LUID *)(v60 + *(_QWORD *)(v173 + 48)), -1, v61);
      }
      else if ( *(_QWORD *)(v60 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 80) )
      {
        v62 = CCD_TOPOLOGY::ApplyTopologyOnAdapter(this, v16, LowPart, v57, v56);
        if ( v62 >= 0 )
        {
          v176[0] = 0;
        }
        else
        {
          WdLogSingleEntry4(
            2LL,
            *(int *)(v60 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL) + 4),
            *(unsigned int *)(v60 + *(_QWORD *)(*((_QWORD *)this + 8) + 48LL)),
            *((_QWORD *)this + 8),
            v62);
          WdLogGlobalForLineNumber = 3375;
        }
      }
      ++v57;
    }
    while ( v57 < *(_DWORD *)(*((_QWORD *)this + 8) + 40LL) );
    v22 = v184;
  }
  else
  {
    v176[0] = 0;
  }
  DxgkInvalidateQdcCache();
  v63 = *((_QWORD *)this + 8);
  v64 = 0;
  if ( *(_WORD *)(v63 + 20) )
  {
    v114 = 0;
    v115 = 0;
    do
    {
      v116 = 296LL * v115;
      if ( *(int *)(v63 + v116 + 248) >= 0 )
      {
        v117 = v114;
        v118 = *(_DWORD *)(v63 + 296LL * v114 + 324);
        if ( v118 == v114 || !CCD_TOPOLOGY::IsSameCloneGroup(this, v118, v114, 1) )
        {
          if ( (*(_DWORD *)(v116 + *((_QWORD *)this + 8) + 56) & 0x20800) != 0x20800LL )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 3407;
          }
          v119 = *((_QWORD *)this + 8);
          v120 = _mm_loadl_epi64((const __m128i *)(v119 + v116 + 200));
          v121 = _mm_add_epi32(_mm_loadl_epi64((const __m128i *)(v119 + v116 + 208)), v120).m128i_u64[0];
          Luid = 0LL;
          *(_QWORD *)&v199.right = v121;
          *(_QWORD *)&v199.left = v120.m128i_i64[0];
          if ( *(_DWORD *)(v119 + v116 + 252) || *(_DWORD *)(v119 + v116 + 256) )
          {
            Luid = *(_LUID *)(v119 + v116 + 252);
          }
          else if ( ZwAllocateLocallyUniqueId(&Luid) < 0 )
          {
            WdLogSingleEntry0(1LL);
            WdLogGlobalForLineNumber = 3430;
          }
          v122 = DxgkCreateSessionViewForCurrentSession(
                   (struct _LUID *)(v116 + *((_QWORD *)this + 8) + 72LL),
                   *(_DWORD *)(v116 + *((_QWORD *)this + 8) + 80),
                   &v199,
                   v118 == v117,
                   &Luid);
          v123 = v122;
          if ( v122 >= 0 )
          {
            if ( v118 == v117 )
            {
              ++*(_WORD *)(*((_QWORD *)this + 8) + 28LL);
            }
          }
          else
          {
            WdLogSingleEntry4(
              2LL,
              *(int *)(*((_QWORD *)this + 8) + v116 + 76),
              *(unsigned int *)(*((_QWORD *)this + 8) + v116 + 72),
              *(unsigned int *)(*((_QWORD *)this + 8) + v116 + 80),
              v122);
            v124 = *((_QWORD *)this + 8);
            WdLogGlobalForLineNumber = 3448;
            *(_DWORD *)(v124 + v116 + 248) = v123;
          }
        }
      }
      v63 = *((_QWORD *)this + 8);
      v114 = ++v64;
      v115 = v64;
    }
    while ( v64 < *(_WORD *)(v63 + 20) );
  }
  CCD_TOPOLOGY::CleanupPrimaryPathIndex(this);
  for ( i = 0; ; ++i )
  {
    v66 = v191 ? *(_WORD *)(v191 + 20) : 0;
    if ( i >= v66 )
    {
      break;
    }
    v67 = 296LL * i;
    *(_DWORD *)(v67 + v191 + 324) = -27918336;
  }
  v68 = *((_QWORD *)this + 8);
  v69 = 0LL;
  for ( j = 0LL; (unsigned int)j < *(_DWORD *)(v68 + 40); j = (unsigned int)(j + 1) )
  {
    v112 = 340LL * (unsigned int)j;
    v113 = *(_QWORD *)(v68 + 48);
    if ( *(_DWORD *)(v113 + v112 + 96) || *(_DWORD *)(v113 + v112 + 88) )
    {
      v69 = 0LL;
      break;
    }
    if ( *(_DWORD *)(v113 + v112 + 92)
      || *(_DWORD *)(v113 + v112 + 124)
      || *(_DWORD *)(v113 + v112 + 120)
      || *(_DWORD *)(v113 + v112 + 132) )
    {
      v69 = 1LL;
    }
  }
  if ( (_DWORD)v69 )
  {
    v199 = 0LL;
    v199.left = 11;
    v200 = 0LL;
    v140 = DxgkStatusChangeNotify(&v199.left, j, v69);
    if ( v140 < 0 )
    {
      WdLogSingleEntry1(2LL, v140);
      WdLogGlobalForLineNumber = 3509;
    }
  }
  v71 = DXGGLOBAL::GetGlobal();
  v72 = (__int64)v71;
  if ( *(_WORD *)(*((_QWORD *)this + 8) + 20LL) > 1u )
  {
    DXGGLOBAL::RecordFeatureUsage((__int64)v71, 0, 1);
  }
  v73 = *((_QWORD *)this + 8);
  if ( *(_WORD *)(v73 + 20) )
  {
    v145 = 0;
    v146 = 0;
    do
    {
      if ( *(int *)(v73 + 296LL * v145 + 248) >= 0 )
      {
        v174 = *(_DWORD *)(v73 + 296LL * v146 + 264);
        if ( v174 == 12 )
        {
          v175 = 4;
LABEL_195:
          DXGGLOBAL::RecordFeatureUsage(v72, v175, 1);
          goto LABEL_144;
        }
        if ( v174 == 30 )
        {
          v175 = 5;
          goto LABEL_195;
        }
      }
LABEL_144:
      v73 = *((_QWORD *)this + 8);
      v146 = ++v145;
    }
    while ( v145 < *(_WORD *)(v73 + 20) );
  }
  v74 = v176[0] != 0;
  v176[0] = -v176[0];
  v75 = 0;
  v76 = v181;
  ActiveTopology = v74 ? 0xC0000001 : 0;
  if ( (_WORD)v181 )
  {
    do
    {
      v77 = v75++;
      v78 = 296 * v77;
      *(_DWORD *)(v22 + v78 + 328) = 0;
      *(_DWORD *)(v22 + v78 + 312) &= ~0x10u;
    }
    while ( v75 < v76 );
  }
  v79 = v179;
  v80 = 0;
  if ( (_WORD)v179 )
  {
    v81 = v197;
    do
    {
      v82 = v80++;
      v83 = 296 * v82;
      *(_DWORD *)(v81 + v83 + 328) = 0;
      *(_DWORD *)(v81 + v83 + 312) &= ~0x10u;
    }
    while ( v80 < v79 );
  }
  v84 = v180;
  v85 = 0;
  if ( (_WORD)v180 )
  {
    do
    {
      v86 = v85++;
      v87 = 296 * v86;
      *(_DWORD *)(v22 + v87 + 324) = 0;
      *(_DWORD *)(v22 + v87 + 312) &= ~4u;
    }
    while ( v85 < v84 );
  }
  v88 = v182;
  v89 = 0;
  if ( (_WORD)v182 )
  {
    v90 = v198;
    do
    {
      v91 = v89++;
      v92 = 296 * v91;
      *(_DWORD *)(v90 + v92 + 324) = 0;
      *(_DWORD *)(v90 + v92 + 312) &= ~4u;
    }
    while ( v89 < v88 );
  }
  CCD_TOPOLOGY::~CCD_TOPOLOGY((CCD_TOPOLOGY *)&v185);
  if ( v202 )
  {
    KeUnstackDetachProcess(&ApcState);
  }
  return (unsigned int)ActiveTopology;
}
