/*
 * XREFs of ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1DesktopDataForTracelog@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ??3CZeroInitNew@@SAXPEAX@Z
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ
 *     ?IsLinked@DesktopData@@QEBA_NXZ
 *     ?LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z
 *     ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
 */

__int64 __fastcall DesktopData::Serialize(DesktopData *this, struct IStream *a2, unsigned __int16 *a3)
{
  DesktopData *v3; // r13
  int v4; // ecx
  __int64 v5; // rdx
  unsigned __int16 *v6; // rax
  const wchar_t *v7; // r9
  __int64 v8; // rcx
  unsigned __int16 *v9; // r8
  unsigned __int16 *v10; // rcx
  int v11; // ebx
  char v12; // bl
  char v13; // r14
  unsigned __int64 v14; // r15
  unsigned __int64 i; // rsi
  __int64 v16; // rax
  int Workspace; // eax
  unsigned int v18; // edi
  SIZE_T v19; // rbx
  char *v20; // rax
  char *v21; // r14
  int WorkspaceUtilizationInfo; // eax
  unsigned int v23; // ebx
  unsigned __int64 v24; // rsi
  unsigned __int64 j; // rdi
  int v26; // eax
  __int64 v27; // rdx
  __int64 v28; // rcx
  void *v29; // rax
  const char *v30; // r9
  unsigned __int64 v31; // rbx
  _QWORD *v32; // rax
  _QWORD *v33; // rcx
  unsigned __int64 v34; // r8
  unsigned __int64 v35; // r13
  char *v36; // rax
  char *v37; // rdi
  char *v38; // rax
  char *k; // r10
  __int64 v40; // rcx
  int v41; // esi
  int v42; // r14d
  unsigned int v43; // r15d
  const unsigned __int16 *v44; // r12
  unsigned __int16 *v45; // rbx
  int v46; // eax
  unsigned __int64 v47; // rcx
  char *v48; // rax
  unsigned __int64 v49; // rax
  unsigned __int64 v50; // r8
  char *v51; // r9
  __int64 v52; // rcx
  unsigned __int16 *m; // rdx
  char *v54; // rcx
  unsigned __int16 *v56; // rcx
  int v57; // ecx
  int v58; // ebx
  __int64 v59; // rdx
  unsigned __int64 v60; // r9
  __int64 v61; // rdx
  unsigned __int64 v62; // rcx
  char *v63; // rax
  unsigned __int64 v64; // rax
  unsigned __int64 v65; // r8
  const WCHAR *v66; // rdx
  __int64 v67; // rcx
  char *v68; // r9
  char *v69; // rcx
  unsigned __int16 *v70; // rax
  __int64 v71; // rdx
  int v72; // ecx
  const wchar_t *v73; // r9
  __int64 v74; // rcx
  unsigned __int16 *v75; // r8
  unsigned __int16 *v76; // rcx
  int v77; // ebx
  unsigned __int16 *v78; // r15
  unsigned __int16 *v79; // rax
  __int64 v80; // rdx
  int v81; // ecx
  __int64 v82; // rcx
  unsigned __int16 *v83; // r8
  unsigned __int16 *v84; // r9
  unsigned __int16 *v85; // rcx
  __int64 v86; // rdx
  unsigned __int16 *v87; // rax
  int v88; // ecx
  const unsigned __int16 *v89; // r8
  __int64 v90; // rcx
  unsigned __int16 *v91; // r9
  unsigned __int16 *v92; // rcx
  int v93; // esi
  _QWORD *v94; // rcx
  unsigned __int64 v95; // rdx
  unsigned __int64 n; // rbx
  _QWORD *v97; // rax
  HANDLE v98; // rax
  __int64 *v99; // r14
  int ShouldSerialize; // ebx
  __int64 v101; // rdx
  unsigned __int16 *v102; // rax
  int v103; // ecx
  __int64 v104; // rdx
  unsigned __int16 *v105; // rax
  int v106; // ecx
  const unsigned __int16 *v107; // r8
  __int64 v108; // rcx
  unsigned __int16 *v109; // r9
  unsigned __int16 *v110; // rcx
  __int64 v111; // rdx
  unsigned __int64 v112; // r9
  __int64 v113; // rdx
  _QWORD *v114; // rcx
  unsigned __int64 v115; // rax
  unsigned __int64 v116; // rbx
  _QWORD *v117; // r8
  HANDLE ProcessHeap; // rax
  __int64 v119; // rcx
  __int64 v120; // rdx
  unsigned __int16 *v121; // r9
  __int64 v122; // rcx
  unsigned __int16 *v123; // r8
  unsigned __int16 *v124; // rcx
  __int64 v125; // rax
  int v126; // eax
  unsigned __int64 mm; // rdi
  unsigned __int16 *v128; // rax
  __int64 v129; // rdx
  int v130; // ecx
  __int64 v131; // rdx
  unsigned __int16 *v132; // rax
  const unsigned __int16 *v133; // r9
  __int64 v134; // rcx
  unsigned __int16 *v135; // r8
  unsigned __int16 *v136; // r9
  __int64 v137; // rcx
  unsigned __int16 *v138; // r8
  unsigned __int16 *v139; // rcx
  __int64 v140; // rax
  int v141; // eax
  unsigned __int64 v142; // rsi
  void *v143; // rdi
  void *v144; // rax
  unsigned __int64 v145; // rbx
  _QWORD *v146; // rax
  _QWORD *v147; // rcx
  unsigned __int64 v148; // rbx
  const char *v149; // r9
  __int64 v150; // r8
  __int64 v151; // rdx
  bool v152; // zf
  __int64 v153; // rdx
  unsigned __int64 v154; // r13
  _WORD *v155; // rax
  _WORD *v156; // rsi
  char *ii; // r10
  __int64 v158; // rcx
  int v159; // esi
  int v160; // r14d
  unsigned int v161; // r15d
  const unsigned __int16 *v162; // r12
  unsigned __int16 *v163; // rbx
  int v164; // eax
  unsigned __int64 v165; // rcx
  _WORD *v166; // rax
  unsigned __int64 v167; // rax
  unsigned __int64 v168; // r8
  _WORD *v169; // r9
  __int64 v170; // rcx
  unsigned __int16 *jj; // rdx
  _WORD *v172; // rcx
  unsigned __int64 v173; // rcx
  _WORD *v174; // rax
  unsigned __int64 v175; // rax
  unsigned __int64 v176; // r8
  const WCHAR *v177; // rdx
  __int64 v178; // rcx
  _WORD *v179; // r9
  _WORD *v180; // rcx
  unsigned __int64 v181; // rdx
  unsigned __int64 v182; // rbx
  _QWORD *v183; // rcx
  int v184; // eax
  int v185; // ebx
  const wchar_t *v186; // rcx
  int v187; // eax
  int v188; // eax
  unsigned __int16 *v189; // r9
  int v190; // eax
  unsigned __int16 *v191; // rax
  __int64 v192; // rdx
  int v193; // r12d
  int v194; // ecx
  __int64 v195; // rdx
  unsigned __int16 *v196; // rax
  int v197; // ecx
  __int64 v198; // rcx
  unsigned __int16 *v199; // r8
  unsigned __int16 *v200; // rcx
  __int64 v201; // rdx
  unsigned __int64 v202; // r9
  __int64 v203; // rax
  int v204; // eax
  __int64 v205; // rcx
  unsigned __int16 *v206; // r8
  unsigned __int16 *v207; // rcx
  unsigned __int64 kk; // rdi
  __int64 v209; // rcx
  int DataForTracelog; // eax
  __int64 v211; // rcx
  unsigned int v212; // ebx
  __int64 v213; // rcx
  DesktopIconLayoutTelemetry *v214; // rcx
  unsigned __int16 *v215; // rax
  __int64 v216; // rdx
  const wchar_t *v217; // rcx
  __int64 v218; // r9
  unsigned __int16 *v219; // rax
  unsigned __int16 *v220; // rcx
  int v221; // ebx
  int v222; // ecx
  const wchar_t *v223; // r9
  __int64 v224; // rcx
  unsigned __int16 *v225; // r8
  unsigned __int16 *v226; // rcx
  unsigned __int16 *v227; // rax
  __int64 v228; // rdx
  int v229; // ecx
  const wchar_t *v230; // r9
  __int64 v231; // rcx
  unsigned __int16 *v232; // r8
  unsigned __int16 *v233; // rcx
  __int64 v234; // rdx
  bool *v235; // [rsp+20h] [rbp-E0h]
  __int64 v236; // [rsp+28h] [rbp-D8h]
  bool v237; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v238; // [rsp+38h] [rbp-C8h]
  char *v239; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v240; // [rsp+48h] [rbp-B8h]
  DesktopData *v241; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v242; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v243; // [rsp+60h] [rbp-A0h]
  const char *v244; // [rsp+68h] [rbp-98h]
  WorkspaceData *v245; // [rsp+70h] [rbp-90h] BYREF
  void *lpMem; // [rsp+78h] [rbp-88h] BYREF
  LPVOID pv[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v248; // [rsp+90h] [rbp-70h]
  __int128 v249; // [rsp+98h] [rbp-68h]
  __int64 v250; // [rsp+A8h] [rbp-58h]
  struct IStream *v251; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v252[256]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v253[256]; // [rsp+2C0h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  v241 = this;
  v3 = this;
  v240 = a3;
  v4 = -2147024809;
  v251 = a2;
  if ( a3 )
  {
    v5 = 64000LL;
    v6 = a3;
    do
    {
      if ( !*v6 )
      {
        break;
      }
      ++v6;
      --v5;
    }
    while ( v5 );
    if ( v5 )
    {
      v7 = L"  Desktop Serialize Begin\r\n";
      v8 = 2147483646LL;
      v9 = &a3[64000 - v5];
      do
      {
        if ( !v8 )
        {
          break;
        }
        if ( !*v7 )
        {
          break;
        }
        *v9++ = *v7++;
        --v8;
        --v5;
      }
      while ( v5 );
      v10 = v9 - 1;
      if ( v5 )
      {
        v10 = v9;
      }
      *v10 = 0;
      v4 = -2147024774;
      if ( v5 )
      {
        v4 = 0;
      }
    }
    v11 = 0;
    if ( v4 != -2147024774 )
    {
      v11 = v4;
    }
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        17LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v11);
      return (unsigned int)v11;
    }
  }
  v12 = 0;
  v13 = 0;
  v14 = 0LL;
  for ( i = 0LL; i < *((_QWORD *)v3 + 5); ++i )
  {
    v16 = *((_QWORD *)v3 + 4);
    lpMem = 0LL;
    lpMem = *(void **)(v16 + 8 * i);
    Workspace = DesktopData::GetWorkspace(v3, i, (struct WorkspaceData **)&lpMem);
    v18 = Workspace;
    if ( Workspace < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        273LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Workspace);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        21LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)v18);
      return v18;
    }
    if ( !*((_QWORD *)lpMem + 9) )
    {
      if ( (*((_BYTE *)lpMem + 40) & 1) == 0 )
      {
        v13 = 1;
        continue;
      }
      v12 = 1;
    }
    ++v14;
    if ( v13 )
    {
      v12 = 1;
    }
  }
  if ( !v12 )
  {
    v78 = v240;
    goto LABEL_168;
  }
  if ( v240 )
  {
    v70 = v240;
    v71 = 64000LL;
    do
    {
      if ( !*v70 )
      {
        break;
      }
      ++v70;
      --v71;
    }
    while ( v71 );
    v72 = -2147024809;
    if ( v71 )
    {
      v73 = L"    Has Holes, compressed key =";
      v74 = 2147483646LL;
      v75 = &v240[64000 - v71];
      do
      {
        if ( !v74 )
        {
          break;
        }
        if ( !*v73 )
        {
          break;
        }
        *v75++ = *v73++;
        --v74;
        --v71;
      }
      while ( v71 );
      v76 = v75 - 1;
      if ( v71 )
      {
        v76 = v75;
      }
      *v76 = 0;
      v72 = -2147024774;
      if ( v71 )
      {
        v72 = 0;
      }
    }
    v77 = 0;
    if ( v72 != -2147024774 )
    {
      v77 = v72;
    }
    if ( v77 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        27LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v77);
      return (unsigned int)v77;
    }
  }
  v19 = 20 * v14;
  if ( !is_mul_ok(v14, 0x14uLL) )
  {
    v19 = -1LL;
  }
  v20 = (char *)operator new[](v19, (const struct std::nothrow_t *)&std::nothrow);
  lpMem = v20;
  v21 = v20;
  if ( !v20 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      30LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  memset_0(v20, 0, v19);
  v245 = 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(v3, 0LL, 0LL, (unsigned __int64 *)&v245, 0LL);
  v23 = WorkspaceUtilizationInfo;
  if ( WorkspaceUtilizationInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      757LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)WorkspaceUtilizationInfo);
    goto LABEL_108;
  }
  if ( v245 != (WorkspaceData *)v14 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      758LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x80070057LL);
    v23 = -2147024809;
LABEL_108:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      31LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v23);
    CZeroInitNew::operator delete(v21);
    return v23;
  }
  v24 = 0LL;
  for ( j = 0LL; j < *((_QWORD *)v3 + 5); ++j )
  {
    v245 = 0LL;
    v26 = DesktopData::GetWorkspace(v3, j, &v245);
    v23 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        763LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v26);
      goto LABEL_108;
    }
    if ( !WorkspaceData::IsIgnorable(v245) )
    {
      if ( v24 >= v14 )
      {
        v23 = -2147483637;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          766LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)0x8000000BLL);
        goto LABEL_108;
      }
      v28 = 5 * v24;
      *(_QWORD *)&v21[4 * v28] = *(_QWORD *)(v27 + 24);
      ++v24;
      *(_QWORD *)&v21[4 * v28 + 8] = *(_QWORD *)(v27 + 32);
      *(_DWORD *)&v21[4 * v28 + 16] = *(_DWORD *)(v27 + 40);
    }
  }
  pv[0] = 0LL;
  pv[1] = 0LL;
  v248 = 0LL;
  v29 = CoTaskMemAlloc(8 * v14);
  pv[0] = v29;
  if ( v29 )
  {
    memset_0(v29, 0, 8 * v14);
    v31 = 0LL;
    pv[1] = (LPVOID)v14;
    v248 = v14;
    while ( v31 < v14 )
    {
      v32 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
      v33 = v32;
      if ( v32 )
      {
        v32[4] = L"%02d:(%03dx%03d)";
        *v32 = &GridWorkspaceWorker::`vftable';
        v32[2] = 0LL;
      }
      else
      {
        v33 = 0LL;
      }
      *((_QWORD *)pv[0] + v31) = v33;
      if ( !*((_QWORD *)pv[0] + v31) )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          72LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x8007000ELL);
        SimpleList<GridWorkspaceWorker>::Clear((__int64)pv);
        goto LABEL_212;
      }
      ++v31;
    }
    v34 = 0LL;
    while ( v34 < v14 )
    {
      if ( (LPVOID)v34 >= pv[1] )
      {
        v77 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          82LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          23LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          37LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)0x80070057LL);
LABEL_429:
        SimpleList<GridWorkspaceWorker>::Clear((__int64)pv);
        CZeroInitNew::operator delete(v21);
        return (unsigned int)v77;
      }
      v119 = 5 * v34;
      v120 = *((_QWORD *)pv[0] + v34++);
      *(_QWORD *)(v120 + 8) = *(_QWORD *)&v21[4 * v119];
      *(_QWORD *)(v120 + 16) = *(_QWORD *)&v21[4 * v119 + 8];
      *(_DWORD *)(v120 + 24) = *(_DWORD *)&v21[4 * v119 + 16];
    }
    v35 = 13 * (__int64)pv[1];
    if ( 13 * (__int64)pv[1] == -1 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        3954LL,
        (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v30);
    }
    v36 = (char *)CoTaskMemAlloc(26 * (__int64)pv[1] + 2);
    v37 = v36;
    if ( v36 )
    {
      v239 = v36;
      *(_WORD *)v36 = 0;
      *(_WORD *)&v36[2 * v35] = 0;
      v38 = (char *)pv[1];
      if ( pv[1] )
      {
        for ( k = 0LL; ; k = (char *)v238 + 1 )
        {
          v238 = k;
          if ( k >= v38 )
          {
            break;
          }
          if ( k )
          {
            if ( !v35 || v35 > 0x7FFFFFFF )
            {
              goto LABEL_127;
            }
            v62 = v35;
            v63 = v37;
            while ( *(_WORD *)v63 )
            {
              v63 += 2;
              if ( !--v62 )
              {
                v64 = 0LL;
                v65 = v35;
                goto LABEL_98;
              }
            }
            v65 = v62;
            v64 = v35 - v62;
LABEL_98:
            if ( !v62 )
            {
              goto LABEL_127;
            }
            v66 = L"|";
            v67 = 2147483646LL;
            v68 = &v37[2 * v64];
            do
            {
              if ( !v67 )
              {
                break;
              }
              if ( !*v66 )
              {
                break;
              }
              *(_WORD *)v68 = *v66++;
              v68 += 2;
              --v67;
              --v65;
            }
            while ( v65 );
            v69 = v68 - 2;
            if ( v65 )
            {
              v69 = v68;
            }
            *(_WORD *)v69 = 0;
            if ( !v65 )
            {
LABEL_127:
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                (void **)&v239,
                0LL);
              v37 = v239;
              break;
            }
            v38 = (char *)pv[1];
          }
          if ( k >= v38 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              82LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              23LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL);
          }
          else
          {
            v40 = *((_QWORD *)pv[0] + (_QWORD)k);
            v41 = *(_DWORD *)(v40 + 8);
            v42 = *(_DWORD *)(v40 + 12);
            v43 = *(_DWORD *)(v40 + 24);
            v44 = *(const unsigned __int16 **)(v40 + 32);
            v245 = (WorkspaceData *)CoTaskMemAlloc(0x1CuLL);
            v45 = (unsigned __int16 *)v245;
            if ( !v245 )
            {
              goto LABEL_127;
            }
            LODWORD(v236) = v42;
            *(_WORD *)v245 = 0;
            v45[13] = 0;
            LODWORD(v235) = v41;
            v46 = StringCchPrintfW(v45, 0xDuLL, v44, v43, v235, v236);
            if ( v46 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                75LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
                (const char *)(unsigned int)v46);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                (void **)&v245,
                0LL);
              v45 = (unsigned __int16 *)v245;
            }
            if ( !v45 )
            {
              goto LABEL_127;
            }
            if ( v35 - 1 > 0x7FFFFFFE )
            {
              goto LABEL_78;
            }
            v47 = v35;
            v48 = v37;
            while ( *(_WORD *)v48 )
            {
              v48 += 2;
              if ( !--v47 )
              {
                v49 = 0LL;
                v50 = v35;
                goto LABEL_68;
              }
            }
            v50 = v47;
            v49 = v35 - v47;
LABEL_68:
            if ( !v47 )
            {
              goto LABEL_78;
            }
            v51 = &v37[2 * v49];
            v52 = 2147483646LL;
            for ( m = v45; v50; --v50 )
            {
              if ( !v52 )
              {
                break;
              }
              if ( !*m )
              {
                break;
              }
              *(_WORD *)v51 = *m++;
              v51 += 2;
              --v52;
            }
            v54 = v51 - 2;
            if ( v50 )
            {
              v54 = v51;
            }
            *(_WORD *)v54 = 0;
            if ( !v50 )
            {
LABEL_78:
              wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v37);
              CoTaskMemFree(v45);
              goto LABEL_79;
            }
            CoTaskMemFree(v45);
          }
          v38 = (char *)pv[1];
        }
        v21 = (char *)lpMem;
      }
    }
    if ( !v37 )
    {
LABEL_79:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        43LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x80070057LL);
      SimpleList<GridWorkspaceWorker>::Clear((__int64)pv);
      CZeroInitNew::operator delete(lpMem);
      return 2147942487LL;
    }
    v78 = v240;
    if ( v240 )
    {
      v79 = v240;
      v80 = 64000LL;
      do
      {
        if ( !*v79 )
        {
          break;
        }
        ++v79;
        --v80;
      }
      while ( v80 );
      v81 = -2147024809;
      if ( v80 )
      {
        v82 = 2147483646LL;
        v83 = (unsigned __int16 *)v37;
        v84 = &v240[64000 - v80];
        do
        {
          if ( !v82 )
          {
            break;
          }
          if ( !*v83 )
          {
            break;
          }
          *v84++ = *v83++;
          --v82;
          --v80;
        }
        while ( v80 );
        v85 = v84 - 1;
        if ( v80 )
        {
          v85 = v84;
        }
        *v85 = 0;
        v81 = -2147024774;
        if ( v80 )
        {
          v81 = 0;
        }
      }
      v77 = 0;
      if ( v81 != -2147024774 )
      {
        v77 = v81;
      }
      if ( v77 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          48LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v77);
        CoTaskMemFree(v37);
        goto LABEL_429;
      }
      v86 = 64000LL;
      v87 = v78;
      do
      {
        if ( !*v87 )
        {
          break;
        }
        ++v87;
        --v86;
      }
      while ( v86 );
      v88 = -2147024809;
      if ( v86 )
      {
        v89 = L"\r\n";
        v90 = 2147483646LL;
        v91 = &v78[64000 - v86];
        do
        {
          if ( !v90 )
          {
            break;
          }
          if ( !*v89 )
          {
            break;
          }
          *v91++ = *v89++;
          --v90;
          --v86;
        }
        while ( v86 );
        v92 = v91 - 1;
        if ( v86 )
        {
          v92 = v91;
        }
        *v92 = 0;
        v88 = -2147024774;
        if ( v86 )
        {
          v88 = 0;
        }
      }
      v93 = 0;
      if ( v88 != -2147024774 )
      {
        v93 = v88;
      }
      if ( v93 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          50LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v93);
        CoTaskMemFree(v37);
        v114 = pv[0];
        if ( pv[0] )
        {
          v115 = v248;
          v116 = 0LL;
          if ( v248 )
          {
            do
            {
              v117 = (_QWORD *)v114[v116];
              if ( v117 )
              {
                *v117 = &GridWorkspaceWorker::`vftable';
                operator delete(v117, (const struct std::nothrow_t *)0x28);
                v115 = v248;
                v114 = pv[0];
              }
              ++v116;
            }
            while ( v116 < v115 );
            v21 = (char *)lpMem;
          }
          CoTaskMemFree(v114);
          pv[0] = 0LL;
          pv[1] = 0LL;
          v248 = 0LL;
        }
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v21);
        return (unsigned int)v93;
      }
    }
    CoTaskMemFree(v37);
    v94 = pv[0];
    if ( pv[0] )
    {
      v95 = v248;
      for ( n = 0LL; n < v95; ++n )
      {
        v97 = (_QWORD *)v94[n];
        if ( v97 )
        {
          *v97 = &GridWorkspaceWorker::`vftable';
          operator delete(v97, (const struct std::nothrow_t *)0x28);
          v95 = v248;
          v94 = pv[0];
        }
      }
      CoTaskMemFree(v94);
      pv[0] = 0LL;
      pv[1] = 0LL;
      v248 = 0LL;
    }
    v98 = GetProcessHeap();
    HeapFree(v98, 0, v21);
    v3 = v241;
LABEL_168:
    v99 = (__int64 *)v251;
    if ( !v251 )
    {
      v237 = 0;
      ShouldSerialize = DesktopData::ShouldSerialize(v3, &v237);
      if ( ShouldSerialize >= 0 )
      {
        if ( !v78 )
        {
          goto LABEL_169;
        }
        v227 = v78;
        if ( v237 )
        {
          v228 = 64000LL;
          do
          {
            if ( !*v227 )
            {
              break;
            }
            ++v227;
            --v228;
          }
          while ( v228 );
          v222 = -2147024809;
          if ( v228 )
          {
            v223 = L"    Should Serialize: Yes\r\n";
            v224 = 2147483646LL;
            v225 = &v78[64000 - v228];
            do
            {
              if ( !v224 )
              {
                break;
              }
              if ( !*v223 )
              {
                break;
              }
              *v225++ = *v223++;
              --v224;
              --v228;
            }
            while ( v228 );
            v226 = v225 - 1;
            if ( v228 )
            {
              v226 = v225;
            }
            *v226 = 0;
            v222 = -2147024774;
            if ( v228 )
            {
              v222 = 0;
            }
          }
          ShouldSerialize = 0;
          if ( v222 != -2147024774 )
          {
            ShouldSerialize = v222;
          }
          if ( ShouldSerialize >= 0 )
          {
            goto LABEL_169;
          }
          v113 = 877LL;
        }
        else
        {
          v234 = 64000LL;
          do
          {
            if ( !*v227 )
            {
              break;
            }
            ++v227;
            --v234;
          }
          while ( v234 );
          v229 = -2147024809;
          if ( v234 )
          {
            v230 = L"    Should Serialize: No\r\n";
            v231 = 2147483646LL;
            v232 = &v78[64000 - v234];
            do
            {
              if ( !v231 )
              {
                break;
              }
              if ( !*v230 )
              {
                break;
              }
              *v232++ = *v230++;
              --v231;
              --v234;
            }
            while ( v234 );
            v233 = v232 - 1;
            if ( v234 )
            {
              v233 = v232;
            }
            *v233 = 0;
            v229 = -2147024774;
            if ( v234 )
            {
              v229 = 0;
            }
          }
          ShouldSerialize = 0;
          if ( v229 != -2147024774 )
          {
            ShouldSerialize = v229;
          }
          if ( ShouldSerialize >= 0 )
          {
            LODWORD(v245) = 65538;
            goto LABEL_171;
          }
          v113 = 882LL;
        }
      }
      else
      {
        v113 = 871LL;
      }
      goto LABEL_198;
    }
LABEL_169:
    LODWORD(v245) = 65538;
    if ( v99 )
    {
      v125 = *v99;
      LODWORD(lpMem) = 0;
      v126 = (*(__int64 (__fastcall **)(__int64 *, WorkspaceData **, __int64, void **))(v125 + 32))(
               v99,
               &v245,
               4LL,
               &lpMem);
      ShouldSerialize = v126;
      if ( v126 < 0 )
      {
        v112 = (unsigned int)v126;
        v111 = 17LL;
        goto LABEL_197;
      }
    }
    if ( v78 )
    {
LABEL_171:
      ShouldSerialize = StringCchPrintfW(v253, 0x100uLL, L"    Version: %08X");
      if ( (int)(ShouldSerialize + 0x80000000) >= 0 && ShouldSerialize != -2147024774 )
      {
        v111 = 47LL;
LABEL_196:
        v112 = (unsigned int)ShouldSerialize;
LABEL_197:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v111,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)v112);
        v113 = 886LL;
LABEL_198:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v113,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)ShouldSerialize);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          53LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)ShouldSerialize);
        return (unsigned int)ShouldSerialize;
      }
      v101 = 64000LL;
      v102 = v78;
      do
      {
        if ( !*v102 )
        {
          break;
        }
        ++v102;
        --v101;
      }
      while ( v101 );
      v103 = -2147024809;
      if ( v101 )
      {
        v121 = v253;
        v122 = 2147483646LL;
        v123 = &v78[64000 - v101];
        do
        {
          if ( !v122 )
          {
            break;
          }
          if ( !*v121 )
          {
            break;
          }
          *v123++ = *v121++;
          --v122;
          --v101;
        }
        while ( v101 );
        v124 = v123 - 1;
        if ( v101 )
        {
          v124 = v123;
        }
        *v124 = 0;
        v103 = -2147024774;
        if ( v101 )
        {
          v103 = 0;
        }
      }
      ShouldSerialize = 0;
      if ( v103 != -2147024774 )
      {
        ShouldSerialize = v103;
      }
      if ( ShouldSerialize < 0 )
      {
        v111 = 49LL;
        goto LABEL_196;
      }
      v104 = 64000LL;
      v105 = v78;
      do
      {
        if ( !*v105 )
        {
          break;
        }
        ++v105;
        --v104;
      }
      while ( v104 );
      v106 = -2147024809;
      if ( v104 )
      {
        v107 = L"\r\n";
        v108 = 2147483646LL;
        v109 = &v78[64000 - v104];
        do
        {
          if ( !v108 )
          {
            break;
          }
          if ( !*v107 )
          {
            break;
          }
          *v109++ = *v107++;
          --v108;
          --v104;
        }
        while ( v104 );
        v110 = v109 - 1;
        if ( v104 )
        {
          v110 = v109;
        }
        *v110 = 0;
        v106 = -2147024774;
        if ( v104 )
        {
          v106 = 0;
        }
      }
      ShouldSerialize = 0;
      if ( v106 != -2147024774 )
      {
        ShouldSerialize = v106;
      }
      if ( ShouldSerialize < 0 )
      {
        v111 = 50LL;
        goto LABEL_196;
      }
    }
    v142 = *((_QWORD *)v3 + 5);
    v143 = 0LL;
    v243 = v142;
    pv[0] = 0LL;
    pv[1] = 0LL;
    v248 = 0LL;
    v144 = CoTaskMemAlloc(8 * v142);
    pv[0] = v144;
    if ( v144 )
    {
      memset_0(v144, 0, 8 * v142);
      v145 = 0LL;
      pv[1] = (LPVOID)v142;
      v248 = v142;
      while ( v145 < v142 )
      {
        v146 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
        v147 = v146;
        if ( v146 )
        {
          *v146 = &GridWorkspaceWorker::`vftable';
          v146[4] = L"%02d:(%03dx%03d)";
          v146[2] = 0LL;
        }
        else
        {
          v147 = 0LL;
        }
        *((_QWORD *)pv[0] + v145) = v147;
        if ( !*((_QWORD *)pv[0] + v145) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            72LL,
            (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x8007000ELL);
          SimpleList<GridWorkspaceWorker>::Clear((__int64)pv);
          goto LABEL_330;
        }
        ++v145;
      }
      if ( v142 )
      {
        v148 = 0LL;
        v149 = (const char *)(v142 - 1);
        v242 = 0LL;
        v244 = (const char *)(v142 - 1);
        do
        {
          if ( (LPVOID)v148 >= pv[1] || v148 >= *((_QWORD *)v3 + 5) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              82LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              23LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL);
            v149 = (const char *)(v142 - 1);
          }
          else
          {
            v150 = *((_QWORD *)pv[0] + v148);
            v151 = *(_QWORD *)(*((_QWORD *)v3 + 4) + 8 * v148);
            v152 = v151 == -16;
            v153 = v151 + 24;
            if ( v152 )
            {
              v153 = 0LL;
            }
            *(_QWORD *)(v150 + 8) = *(_QWORD *)v153;
            *(_QWORD *)(v150 + 16) = *(_QWORD *)(v153 + 8);
            *(_DWORD *)(v150 + 24) = *(_DWORD *)(v153 + 16);
            if ( (const char *)v148 == v149 )
            {
              v154 = 13 * (__int64)pv[1];
              if ( 13 * (__int64)pv[1] == -1 )
              {
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  3954LL,
                  (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                  v149);
              }
              v155 = CoTaskMemAlloc(26 * (__int64)pv[1] + 2);
              v238 = v155;
              v156 = v155;
              if ( v155 )
              {
                v245 = (WorkspaceData *)v155;
                *v155 = 0;
                v155[v154] = 0;
                if ( pv[1] )
                {
                  for ( ii = 0LL; ; ii = v239 + 1 )
                  {
                    v239 = ii;
                    if ( ii >= pv[1] )
                    {
                      break;
                    }
                    if ( ii )
                    {
                      if ( !v154 || v154 > 0x7FFFFFFF )
                      {
                        goto LABEL_328;
                      }
                      v173 = v154;
                      v174 = v156;
                      while ( *v174 )
                      {
                        ++v174;
                        if ( !--v173 )
                        {
                          v175 = 0LL;
                          v176 = v154;
                          goto LABEL_320;
                        }
                      }
                      v176 = v173;
                      v175 = v154 - v173;
LABEL_320:
                      if ( !v173 )
                      {
                        goto LABEL_328;
                      }
                      v177 = L"|";
                      v178 = 2147483646LL;
                      v179 = &v156[v175];
                      do
                      {
                        if ( !v178 )
                        {
                          break;
                        }
                        if ( !*v177 )
                        {
                          break;
                        }
                        *v179++ = *v177++;
                        --v178;
                        --v176;
                      }
                      while ( v176 );
                      v180 = v179 - 1;
                      if ( v176 )
                      {
                        v180 = v179;
                      }
                      *v180 = 0;
                      if ( !v176 )
                      {
LABEL_328:
                        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                          (void **)&v245,
                          0LL);
                        v156 = v245;
                        break;
                      }
                    }
                    if ( ii >= pv[1] )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        82LL,
                        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                        (const char *)0x80070057LL);
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        23LL,
                        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                        (const char *)0x80070057LL);
                    }
                    else
                    {
                      v158 = *((_QWORD *)pv[0] + (_QWORD)ii);
                      v159 = *(_DWORD *)(v158 + 8);
                      v160 = *(_DWORD *)(v158 + 12);
                      v161 = *(_DWORD *)(v158 + 24);
                      v162 = *(const unsigned __int16 **)(v158 + 32);
                      lpMem = CoTaskMemAlloc(0x1CuLL);
                      v163 = (unsigned __int16 *)lpMem;
                      if ( !lpMem )
                      {
                        goto LABEL_328;
                      }
                      LODWORD(v236) = v160;
                      *(_WORD *)lpMem = 0;
                      v163[13] = 0;
                      LODWORD(v235) = v159;
                      v164 = StringCchPrintfW(v163, 0xDuLL, v162, v161, v235, v236);
                      if ( v164 < 0 )
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          75LL,
                          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
                          (const char *)(unsigned int)v164);
                        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                          &lpMem,
                          0LL);
                        v163 = (unsigned __int16 *)lpMem;
                      }
                      if ( !v163 )
                      {
                        goto LABEL_328;
                      }
                      v156 = v238;
                      if ( v154 - 1 > 0x7FFFFFFE )
                      {
                        goto LABEL_307;
                      }
                      v165 = v154;
                      v166 = v238;
                      while ( *v166 )
                      {
                        ++v166;
                        if ( !--v165 )
                        {
                          v167 = 0LL;
                          v168 = v154;
                          goto LABEL_297;
                        }
                      }
                      v168 = v165;
                      v167 = v154 - v165;
LABEL_297:
                      if ( !v165 )
                      {
                        goto LABEL_307;
                      }
                      v169 = (char *)v238 + 2 * v167;
                      v170 = 2147483646LL;
                      for ( jj = v163; v168; --v168 )
                      {
                        if ( !v170 )
                        {
                          break;
                        }
                        if ( !*jj )
                        {
                          break;
                        }
                        *v169++ = *jj++;
                        --v170;
                      }
                      v172 = v169 - 1;
                      if ( v168 )
                      {
                        v172 = v169;
                      }
                      *v172 = 0;
                      if ( !v168 )
                      {
LABEL_307:
                        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v156);
                        v156 = 0LL;
                        CoTaskMemFree(v163);
                        break;
                      }
                      CoTaskMemFree(v163);
                    }
                  }
                }
              }
              if ( v143 )
              {
                wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v143);
              }
              v148 = v242;
              v143 = v156;
              v142 = v243;
              v149 = v244;
              v3 = v241;
            }
          }
          v242 = ++v148;
        }
        while ( v148 < v142 );
        v99 = (__int64 *)v251;
        v78 = v240;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        60LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x8007000ELL);
    }
LABEL_330:
    if ( pv[0] )
    {
      v181 = v248;
      v182 = 0LL;
      if ( v248 )
      {
        do
        {
          v183 = (_QWORD *)*((_QWORD *)pv[0] + v182);
          if ( v183 )
          {
            *v183 = &GridWorkspaceWorker::`vftable';
            operator delete(v183, (const struct std::nothrow_t *)0x28);
            v181 = v248;
          }
          ++v182;
        }
        while ( v182 < v181 );
        v3 = v241;
      }
      CoTaskMemFree(pv[0]);
    }
    v184 = StringCchPrintfW(v253, 0x100uLL, L"    This Key: \"%s\"\r\n", v143);
    v185 = 0;
    if ( v184 != -2147024774 )
    {
      v185 = v184;
    }
    if ( v185 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        898LL,
        (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v185);
      if ( v143 )
      {
        goto LABEL_378;
      }
    }
    else
    {
      v186 = L"<none>";
      if ( *((_QWORD *)v3 + 2) )
      {
        v186 = (const wchar_t *)*((_QWORD *)v3 + 2);
      }
      v187 = StringCchPrintfW(v252, 0x100uLL, L"%s    LinkedKey: \"%s\"", v253, v186);
      v185 = 0;
      if ( v187 != -2147024774 )
      {
        v185 = v187;
      }
      if ( v185 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          906LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v185);
        if ( v143 )
        {
          goto LABEL_378;
        }
      }
      else
      {
        v188 = StreamHelper_WriteString((__int64 *)v3 + 2, v78, v99, v252);
        v185 = v188;
        if ( v188 >= 0 )
        {
          if ( v143 )
          {
            CoTaskMemFree(v143);
          }
          v189 = (unsigned __int16 *)*((_QWORD *)v3 + 5);
          v251 = (struct IStream *)v189;
          if ( !v99 )
          {
LABEL_349:
            if ( v78 )
            {
              v190 = StringCchPrintfW(v252, 0x100uLL, L"    Workspace Count: %d");
              v58 = v190;
              if ( (int)(v190 + 0x80000000) >= 0 && v190 != -2147024774 )
              {
                v201 = 47LL;
LABEL_375:
                v202 = (unsigned int)v58;
LABEL_376:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v201,
                  (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
                  (const char *)v202);
                v61 = 920LL;
LABEL_90:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  v61,
                  (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                  (const char *)(unsigned int)v58);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  55LL,
                  (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                  (const char *)(unsigned int)v58);
                return (unsigned int)v58;
              }
              v191 = v78;
              v192 = 64000LL;
              do
              {
                if ( !*v191 )
                {
                  break;
                }
                ++v191;
                --v192;
              }
              while ( v192 );
              v193 = -2147024809;
              v194 = -2147024809;
              if ( v192 )
              {
                v189 = v252;
                v205 = 2147483646LL;
                v206 = &v78[64000 - v192];
                do
                {
                  if ( !v205 )
                  {
                    break;
                  }
                  if ( !*v189 )
                  {
                    break;
                  }
                  *v206++ = *v189++;
                  --v205;
                  --v192;
                }
                while ( v192 );
                v207 = v206 - 1;
                if ( v192 )
                {
                  v207 = v206;
                }
                *v207 = 0;
                v194 = -2147024774;
                if ( v192 )
                {
                  v194 = 0;
                }
              }
              v58 = 0;
              if ( v194 != -2147024774 )
              {
                v58 = v194;
              }
              if ( v58 < 0 )
              {
                v201 = 49LL;
                goto LABEL_375;
              }
              v195 = 64000LL;
              v196 = v78;
              do
              {
                if ( !*v196 )
                {
                  break;
                }
                ++v196;
                --v195;
              }
              while ( v195 );
              v197 = -2147024809;
              if ( v195 )
              {
                v189 = L"\r\n";
                v198 = 2147483646LL;
                v199 = &v78[64000 - v195];
                do
                {
                  if ( !v198 )
                  {
                    break;
                  }
                  if ( !*v189 )
                  {
                    break;
                  }
                  *v199++ = *v189++;
                  --v198;
                  --v195;
                }
                while ( v195 );
                v200 = v199 - 1;
                if ( v195 )
                {
                  v200 = v199;
                }
                *v200 = 0;
                v197 = -2147024774;
                if ( v195 )
                {
                  v197 = 0;
                }
              }
              v58 = 0;
              if ( v197 != -2147024774 )
              {
                v58 = v197;
              }
              if ( v58 < 0 )
              {
                v201 = 50LL;
                goto LABEL_375;
              }
            }
            else
            {
              v193 = -2147024809;
            }
            for ( kk = 0LL; kk < *((_QWORD *)v3 + 5); ++kk )
            {
              v209 = *(_QWORD *)(*((_QWORD *)v3 + 4) + 8 * kk);
              *(_QWORD *)(v209 + 8) = *((_QWORD *)v3 + 1);
              v58 = (**(__int64 (__fastcall ***)(__int64, __int64 *, unsigned __int16 *, unsigned __int16 *))v209)(
                      v209,
                      v99,
                      v78,
                      v189);
              if ( v58 < 0 )
              {
                v61 = 928LL;
                goto LABEL_90;
              }
            }
            if ( DesktopData::IsLinked(v3) )
            {
              for ( mm = 0LL; ; ++mm )
              {
                if ( mm >= *((_QWORD *)v3 + 5) )
                {
                  goto LABEL_405;
                }
                LODWORD(v245) = *(_DWORD *)(*((_QWORD *)v3 + 8) + 4 * mm);
                if ( v99 )
                {
                  v140 = *v99;
                  LODWORD(lpMem) = 0;
                  v141 = (*(__int64 (__fastcall **)(__int64 *, WorkspaceData **, __int64, void **))(v140 + 32))(
                           v99,
                           &v245,
                           4LL,
                           &lpMem);
                  v58 = v141;
                  if ( v141 < 0 )
                  {
                    break;
                  }
                }
                if ( v78 )
                {
                  v58 = StringCchPrintfW(v252, 0x100uLL, L"    Source Link Index: %d");
                  if ( (int)(v58 + 0x80000000) >= 0 && v58 != -2147024774 )
                  {
                    v59 = 47LL;
LABEL_88:
                    v60 = (unsigned int)v58;
LABEL_89:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      v59,
                      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
                      (const char *)v60);
                    v61 = 934LL;
                    goto LABEL_90;
                  }
                  v128 = v78;
                  v129 = 64000LL;
                  do
                  {
                    if ( !*v128 )
                    {
                      break;
                    }
                    ++v128;
                    --v129;
                  }
                  while ( v129 );
                  v130 = -2147024809;
                  if ( v129 )
                  {
                    v136 = v252;
                    v137 = 2147483646LL;
                    v138 = &v78[64000 - v129];
                    do
                    {
                      if ( !v137 )
                      {
                        break;
                      }
                      if ( !*v136 )
                      {
                        break;
                      }
                      *v138++ = *v136++;
                      --v137;
                      --v129;
                    }
                    while ( v129 );
                    v139 = v138 - 1;
                    if ( v129 )
                    {
                      v139 = v138;
                    }
                    *v139 = 0;
                    v130 = -2147024774;
                    if ( v129 )
                    {
                      v130 = 0;
                    }
                  }
                  v58 = 0;
                  if ( v130 != -2147024774 )
                  {
                    v58 = v130;
                  }
                  if ( v58 < 0 )
                  {
                    v59 = 49LL;
                    goto LABEL_88;
                  }
                  v131 = 64000LL;
                  v132 = v78;
                  do
                  {
                    if ( !*v132 )
                    {
                      break;
                    }
                    ++v132;
                    --v131;
                  }
                  while ( v131 );
                  v57 = -2147024809;
                  if ( v131 )
                  {
                    v133 = L"\r\n";
                    v134 = 2147483646LL;
                    v135 = &v78[64000 - v131];
                    do
                    {
                      if ( !v134 )
                      {
                        break;
                      }
                      if ( !*v133 )
                      {
                        break;
                      }
                      *v135++ = *v133++;
                      --v134;
                      --v131;
                    }
                    while ( v131 );
                    v56 = v135 - 1;
                    if ( v131 )
                    {
                      v56 = v135;
                    }
                    *v56 = 0;
                    v57 = -2147024774;
                    if ( v131 )
                    {
                      v57 = 0;
                    }
                  }
                  v58 = 0;
                  if ( v57 != -2147024774 )
                  {
                    v58 = v57;
                  }
                  if ( v58 < 0 )
                  {
                    v59 = 50LL;
                    goto LABEL_88;
                  }
                }
              }
              v60 = (unsigned int)v141;
              v59 = 17LL;
              goto LABEL_89;
            }
LABEL_405:
            v250 = 0LL;
            *(_OWORD *)pv = 0LL;
            v249 = 0LL;
            DataForTracelog = DesktopData::GetDataForTracelog(v3, (struct DesktopDataForTracelog *)pv);
            v212 = DataForTracelog;
            if ( DataForTracelog < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                109LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                (const char *)(unsigned int)DataForTracelog);
              DesktopDataForTracelog::~DesktopDataForTracelog(pv);
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                57LL,
                (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                (const char *)v212);
            }
            else
            {
              if ( DesktopIconLayoutTelemetry::IsEnabled(v211) )
              {
                wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                  v213,
                  (void (__cdecl *)())_lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
                DesktopIconLayoutTelemetry::LogPersistedDesktop_(v214, (const struct DesktopDataForTracelog *)pv);
              }
              DesktopDataForTracelog::~DesktopDataForTracelog(pv);
            }
            if ( !v78 )
            {
              return 0LL;
            }
            v215 = v78;
            v216 = 64000LL;
            do
            {
              if ( !*v215 )
              {
                break;
              }
              ++v215;
              --v216;
            }
            while ( v216 );
            if ( v216 )
            {
              v217 = L"  Desktop Serialize End\r\n";
              v218 = 2147483646LL;
              v219 = &v78[64000 - v216];
              do
              {
                if ( !v218 )
                {
                  break;
                }
                if ( !*v217 )
                {
                  break;
                }
                *v219++ = *v217++;
                --v218;
                --v216;
              }
              while ( v216 );
              v220 = v219 - 1;
              v193 = -2147024774;
              if ( v216 )
              {
                v220 = v219;
                v193 = 0;
              }
              *v220 = 0;
            }
            v221 = 0;
            if ( v193 != -2147024774 )
            {
              v221 = v193;
            }
            if ( v221 >= 0 )
            {
              return 0LL;
            }
            wil::details::in1diag3::Return_Hr(
              retaddr,
              62LL,
              (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
              (const char *)(unsigned int)v221);
            return (unsigned int)v221;
          }
          v203 = *v99;
          LODWORD(lpMem) = 0;
          v204 = (*(__int64 (__fastcall **)(__int64 *, struct IStream **, __int64, void **))(v203 + 32))(
                   v99,
                   &v251,
                   8LL,
                   &lpMem);
          v58 = v204;
          if ( v204 >= 0 )
          {
            v189 = (unsigned __int16 *)v251;
            goto LABEL_349;
          }
          v202 = (unsigned int)v204;
          v201 = 17LL;
          goto LABEL_376;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          914LL,
          (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v188);
        if ( v143 )
        {
LABEL_378:
          CoTaskMemFree(v143);
        }
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      54LL,
      (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v185);
    return (unsigned int)v185;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    60LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x8007000ELL);
LABEL_212:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    33LL,
    (__int64)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)0x8007000ELL);
  SimpleList<GridWorkspaceWorker>::Clear((__int64)pv);
  CZeroInitNew::operator delete(v21);
  return 2147942414LL;
}
