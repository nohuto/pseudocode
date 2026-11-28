/*
 * XREFs of ?Serialize@DesktopData@@UEAAJPEAUIStream@@PEAG@Z @ 0x180014C90
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldSerialize@DesktopData@@QEAAJPEA_N@Z @ 0x18000EBF0 (-ShouldSerialize@DesktopData@@QEAAJPEA_N@Z.c)
 *     ?IsLinked@DesktopData@@QEBA_NXZ @ 0x180011130 (-IsLinked@DesktopData@@QEBA_NXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180014970 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z @ 0x180016930 (-GetWorkspace@DesktopData@@QEBAJ_KPEAPEAVWorkspaceData@@@Z.c)
 *     ?close_reset@?$close_invoke_helper@$00P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEAG@Z @ 0x1800169CC (-close_reset@-$close_invoke_helper@$00P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZPEAG@details@wil@@SAXPEA.c)
 *     ?IsIgnorable@WorkspaceData@@QEBA_NXZ @ 0x180016A14 (-IsIgnorable@WorkspaceData@@QEBA_NXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180016A30 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180016A70 (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?Clear@?$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ @ 0x180016AD4 (-Clear@-$SimpleList@VGridWorkspaceWorker@@@@QEAAXXZ.c)
 *     ?GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z @ 0x180016B50 (-GetWorkspaceUtilizationInfo@DesktopData@@QEBAJPEA_N0PEA_K00@Z.c)
 *     ?GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z @ 0x180016CEC (-GetDataForTracelog@DesktopData@@QEBAJAEAUDesktopDataForTracelog@@@Z.c)
 *     ??1DesktopDataForTracelog@@QEAA@XZ @ 0x1800171F0 (--1DesktopDataForTracelog@@QEAA@XZ.c)
 *     ?IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z @ 0x18001727C (-IsEnabled@DesktopIconLayoutTelemetry@@SA_NE_K@Z.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry@@P6AXXZ@Z @ 0x1800172AC (-get@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAAPEAVDesktopIconLayoutTelemetry.c)
 *     ?LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x180017380 (-LogPersistedDesktop_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180017474 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StreamHelper_WriteString@@YAJAEBV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEAGPEAUIStream@@PEBG@Z @ 0x1800174B0 (-StreamHelper_WriteString@@YAJAEBV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPE.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AAE3C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1802AB210 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1802BCB2C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  unsigned __int64 v19; // rbx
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
  _WORD *v36; // rax
  _WORD *v37; // rdi
  char *v38; // rax
  char *k; // r10
  __int64 v40; // rcx
  int v41; // esi
  unsigned int v42; // r15d
  const unsigned __int16 *v43; // r12
  unsigned __int16 *v44; // rbx
  int v45; // eax
  unsigned __int64 v46; // rcx
  _WORD *v47; // rax
  unsigned __int64 v48; // rax
  unsigned __int64 v49; // r8
  _WORD *v50; // r9
  __int64 v51; // rcx
  unsigned __int16 *m; // rdx
  _WORD *v53; // rcx
  unsigned __int16 *v55; // rcx
  int v56; // ecx
  int v57; // ebx
  __int64 v58; // rdx
  unsigned __int64 v59; // r9
  __int64 v60; // rdx
  unsigned __int64 v61; // rcx
  _WORD *v62; // rax
  unsigned __int64 v63; // rax
  unsigned __int64 v64; // r8
  const WCHAR *v65; // rdx
  __int64 v66; // rcx
  _WORD *v67; // r9
  _WORD *v68; // rcx
  unsigned __int16 *v69; // rax
  __int64 v70; // rdx
  int v71; // ecx
  const wchar_t *v72; // r9
  __int64 v73; // rcx
  unsigned __int16 *v74; // r8
  unsigned __int16 *v75; // rcx
  int v76; // ebx
  unsigned __int16 *v77; // r15
  unsigned __int16 *v78; // rax
  __int64 v79; // rdx
  int v80; // ecx
  __int64 v81; // rcx
  unsigned __int16 *v82; // r8
  unsigned __int16 *v83; // r9
  unsigned __int16 *v84; // rcx
  __int64 v85; // rdx
  unsigned __int16 *v86; // rax
  int v87; // ecx
  const unsigned __int16 *v88; // r8
  __int64 v89; // rcx
  unsigned __int16 *v90; // r9
  unsigned __int16 *v91; // rcx
  int v92; // esi
  _QWORD *v93; // rcx
  unsigned __int64 v94; // rdx
  unsigned __int64 n; // rbx
  _QWORD *v96; // rax
  HANDLE v97; // rax
  struct IStream *v98; // r14
  int ShouldSerialize; // ebx
  __int64 v100; // rdx
  unsigned __int16 *v101; // rax
  int v102; // ecx
  __int64 v103; // rdx
  unsigned __int16 *v104; // rax
  int v105; // ecx
  const unsigned __int16 *v106; // r8
  __int64 v107; // rcx
  unsigned __int16 *v108; // r9
  unsigned __int16 *v109; // rcx
  __int64 v110; // rdx
  unsigned __int64 v111; // r9
  __int64 v112; // rdx
  _QWORD *v113; // rcx
  unsigned __int64 v114; // rax
  unsigned __int64 v115; // rbx
  _QWORD *v116; // r8
  HANDLE ProcessHeap; // rax
  __int64 v118; // rcx
  __int64 v119; // rdx
  unsigned __int16 *v120; // r9
  __int64 v121; // rcx
  unsigned __int16 *v122; // r8
  unsigned __int16 *v123; // rcx
  struct IStreamVtbl *lpVtbl; // rax
  int v125; // eax
  unsigned __int64 mm; // rdi
  unsigned __int16 *v127; // rax
  __int64 v128; // rdx
  int v129; // ecx
  __int64 v130; // rdx
  unsigned __int16 *v131; // rax
  const unsigned __int16 *v132; // r9
  __int64 v133; // rcx
  unsigned __int16 *v134; // r8
  unsigned __int16 *v135; // r9
  __int64 v136; // rcx
  unsigned __int16 *v137; // r8
  unsigned __int16 *v138; // rcx
  struct IStreamVtbl *v139; // rax
  int v140; // eax
  unsigned __int64 v141; // rsi
  void *v142; // rdi
  void *v143; // rax
  unsigned __int64 v144; // rbx
  _QWORD *v145; // rax
  _QWORD *v146; // rcx
  unsigned __int64 v147; // rbx
  const char *v148; // r9
  __int64 v149; // r8
  __int64 v150; // rdx
  bool v151; // zf
  __int64 v152; // rdx
  unsigned __int64 v153; // r13
  _WORD *v154; // rax
  _WORD *v155; // rsi
  _WORD *ii; // r10
  __int64 v157; // rcx
  int v158; // esi
  unsigned int v159; // r15d
  const unsigned __int16 *v160; // r12
  unsigned __int16 *v161; // rbx
  int v162; // eax
  unsigned __int64 v163; // rcx
  _WORD *v164; // rax
  unsigned __int64 v165; // rax
  unsigned __int64 v166; // r8
  _WORD *v167; // r9
  __int64 v168; // rcx
  unsigned __int16 *jj; // rdx
  _WORD *v170; // rcx
  unsigned __int64 v171; // rcx
  _WORD *v172; // rax
  unsigned __int64 v173; // rax
  unsigned __int64 v174; // r8
  const WCHAR *v175; // rdx
  __int64 v176; // rcx
  _WORD *v177; // r9
  _WORD *v178; // rcx
  unsigned __int64 v179; // rdx
  unsigned __int64 v180; // rbx
  _QWORD *v181; // rcx
  int v182; // eax
  int v183; // ebx
  const wchar_t *v184; // rcx
  int v185; // eax
  int v186; // eax
  unsigned __int16 *v187; // r9
  int v188; // eax
  unsigned __int16 *v189; // rax
  __int64 v190; // rdx
  int v191; // r12d
  int v192; // ecx
  __int64 v193; // rdx
  unsigned __int16 *v194; // rax
  int v195; // ecx
  __int64 v196; // rcx
  unsigned __int16 *v197; // r8
  unsigned __int16 *v198; // rcx
  __int64 v199; // rdx
  unsigned __int64 v200; // r9
  struct IStreamVtbl *v201; // rax
  int v202; // eax
  __int64 v203; // rcx
  unsigned __int16 *v204; // r8
  unsigned __int16 *v205; // rcx
  unsigned __int64 kk; // rdi
  __int64 v207; // rcx
  int DataForTracelog; // eax
  unsigned __int64 v209; // rdx
  unsigned __int8 v210; // cl
  unsigned int v211; // ebx
  __int64 v212; // rcx
  DesktopIconLayoutTelemetry *v213; // rcx
  unsigned __int16 *v214; // rax
  __int64 v215; // rdx
  const wchar_t *v216; // rcx
  __int64 v217; // r9
  unsigned __int16 *v218; // rax
  unsigned __int16 *v219; // rcx
  int v220; // ebx
  int v221; // ecx
  const wchar_t *v222; // r9
  __int64 v223; // rcx
  unsigned __int16 *v224; // r8
  unsigned __int16 *v225; // rcx
  unsigned __int16 *v226; // rax
  __int64 v227; // rdx
  int v228; // ecx
  const wchar_t *v229; // r9
  __int64 v230; // rcx
  unsigned __int16 *v231; // r8
  unsigned __int16 *v232; // rcx
  __int64 v233; // rdx
  int v234; // [rsp+20h] [rbp-E0h]
  bool *v235; // [rsp+28h] [rbp-D8h]
  bool v236; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v237; // [rsp+38h] [rbp-C8h]
  _WORD *v238; // [rsp+40h] [rbp-C0h] BYREF
  unsigned __int16 *v239; // [rsp+48h] [rbp-B8h]
  DesktopData *v240; // [rsp+50h] [rbp-B0h]
  unsigned __int64 v241; // [rsp+58h] [rbp-A8h]
  unsigned __int64 v242; // [rsp+60h] [rbp-A0h]
  const char *v243; // [rsp+68h] [rbp-98h]
  WorkspaceData *v244; // [rsp+70h] [rbp-90h] BYREF
  void *lpMem; // [rsp+78h] [rbp-88h] BYREF
  LPVOID pv[2]; // [rsp+80h] [rbp-80h] BYREF
  unsigned __int64 v247; // [rsp+90h] [rbp-70h]
  __int128 v248; // [rsp+98h] [rbp-68h]
  __int64 v249; // [rsp+A8h] [rbp-58h]
  struct IStream *v250; // [rsp+B0h] [rbp-50h] BYREF
  unsigned __int16 v251[256]; // [rsp+C0h] [rbp-40h] BYREF
  unsigned __int16 v252[256]; // [rsp+2C0h] [rbp+1C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+508h] [rbp+408h]

  v240 = this;
  v3 = this;
  v239 = a3;
  v4 = -2147024809;
  v250 = a2;
  if ( a3 )
  {
    v5 = 64000LL;
    v6 = a3;
    do
    {
      if ( !*v6 )
        break;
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
          break;
        if ( !*v7 )
          break;
        *v9++ = *v7++;
        --v8;
        --v5;
      }
      while ( v5 );
      v10 = v9 - 1;
      if ( v5 )
        v10 = v9;
      *v10 = 0;
      v4 = -2147024774;
      if ( v5 )
        v4 = 0;
    }
    v11 = 0;
    if ( v4 != -2147024774 )
      v11 = v4;
    if ( v11 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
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
        (void *)0x111,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)Workspace);
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x15,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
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
      v12 = 1;
  }
  if ( !v12 )
  {
    v77 = v239;
    goto LABEL_168;
  }
  if ( v239 )
  {
    v69 = v239;
    v70 = 64000LL;
    do
    {
      if ( !*v69 )
        break;
      ++v69;
      --v70;
    }
    while ( v70 );
    v71 = -2147024809;
    if ( v70 )
    {
      v72 = L"    Has Holes, compressed key =";
      v73 = 2147483646LL;
      v74 = &v239[64000 - v70];
      do
      {
        if ( !v73 )
          break;
        if ( !*v72 )
          break;
        *v74++ = *v72++;
        --v73;
        --v70;
      }
      while ( v70 );
      v75 = v74 - 1;
      if ( v70 )
        v75 = v74;
      *v75 = 0;
      v71 = -2147024774;
      if ( v70 )
        v71 = 0;
    }
    v76 = 0;
    if ( v71 != -2147024774 )
      v76 = v71;
    if ( v76 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1B,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v76);
      return (unsigned int)v76;
    }
  }
  v19 = 20 * v14;
  if ( !is_mul_ok(v14, 0x14uLL) )
    v19 = -1LL;
  v20 = (char *)operator new[](v19, (const struct std::nothrow_t *)&std::nothrow);
  lpMem = v20;
  v21 = v20;
  if ( !v20 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1E,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x8007000ELL);
    return 2147942414LL;
  }
  memset_0(v20, 0, v19);
  v244 = 0LL;
  WorkspaceUtilizationInfo = DesktopData::GetWorkspaceUtilizationInfo(
                               v3,
                               0LL,
                               0LL,
                               (unsigned __int64 *)&v244,
                               0LL,
                               v235);
  v23 = WorkspaceUtilizationInfo;
  if ( WorkspaceUtilizationInfo < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F5,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)WorkspaceUtilizationInfo);
    goto LABEL_108;
  }
  if ( v244 != (WorkspaceData *)v14 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x2F6,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)0x80070057LL);
    v23 = -2147024809;
LABEL_108:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1F,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)v23);
    CZeroInitNew::operator delete(v21);
    return v23;
  }
  v24 = 0LL;
  for ( j = 0LL; j < *((_QWORD *)v3 + 5); ++j )
  {
    v244 = 0LL;
    v26 = DesktopData::GetWorkspace(v3, j, &v244);
    v23 = v26;
    if ( v26 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2FB,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v26);
      goto LABEL_108;
    }
    if ( !WorkspaceData::IsIgnorable(v244) )
    {
      if ( v24 >= v14 )
      {
        v23 = -2147483637;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x2FE,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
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
  v247 = 0LL;
  v29 = CoTaskMemAlloc(8 * v14);
  pv[0] = v29;
  if ( v29 )
  {
    memset_0(v29, 0, 8 * v14);
    v31 = 0LL;
    pv[1] = (LPVOID)v14;
    v247 = v14;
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
          (void *)0x48,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x8007000ELL);
        SimpleList<GridWorkspaceWorker>::Clear(pv);
        goto LABEL_212;
      }
      ++v31;
    }
    v34 = 0LL;
    while ( v34 < v14 )
    {
      if ( (LPVOID)v34 >= pv[1] )
      {
        v76 = -2147024809;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x52,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
          (const char *)0x80070057LL);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x25,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)0x80070057LL);
LABEL_429:
        SimpleList<GridWorkspaceWorker>::Clear(pv);
        CZeroInitNew::operator delete(v21);
        return (unsigned int)v76;
      }
      v118 = 5 * v34;
      v119 = *((_QWORD *)pv[0] + v34++);
      *(_QWORD *)(v119 + 8) = *(_QWORD *)&v21[4 * v118];
      *(_QWORD *)(v119 + 16) = *(_QWORD *)&v21[4 * v118 + 8];
      *(_DWORD *)(v119 + 24) = *(_DWORD *)&v21[4 * v118 + 16];
    }
    v35 = 13 * (__int64)pv[1];
    if ( 13 * (__int64)pv[1] == -1 )
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        (void *)0xF72,
        (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
        v30);
    v36 = CoTaskMemAlloc(26 * (__int64)pv[1] + 2);
    v37 = v36;
    if ( v36 )
    {
      v238 = v36;
      *v36 = 0;
      v36[v35] = 0;
      v38 = (char *)pv[1];
      if ( pv[1] )
      {
        for ( k = 0LL; ; k = (char *)v237 + 1 )
        {
          v237 = k;
          if ( k >= v38 )
            break;
          if ( k )
          {
            if ( !v35 || v35 > 0x7FFFFFFF )
              goto LABEL_127;
            v61 = v35;
            v62 = v37;
            while ( *v62 )
            {
              ++v62;
              if ( !--v61 )
              {
                v63 = 0LL;
                v64 = v35;
                goto LABEL_98;
              }
            }
            v64 = v61;
            v63 = v35 - v61;
LABEL_98:
            if ( !v61 )
              goto LABEL_127;
            v65 = L"|";
            v66 = 2147483646LL;
            v67 = &v37[v63];
            do
            {
              if ( !v66 )
                break;
              if ( !*v65 )
                break;
              *v67++ = *v65++;
              --v66;
              --v64;
            }
            while ( v64 );
            v68 = v67 - 1;
            if ( v64 )
              v68 = v67;
            *v68 = 0;
            if ( !v64 )
            {
LABEL_127:
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                &v238,
                0LL);
              v37 = v238;
              break;
            }
            v38 = (char *)pv[1];
          }
          if ( k >= v38 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x52,
              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x17,
              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL);
          }
          else
          {
            v40 = *((_QWORD *)pv[0] + (_QWORD)k);
            v41 = *(_DWORD *)(v40 + 8);
            v42 = *(_DWORD *)(v40 + 24);
            v43 = *(const unsigned __int16 **)(v40 + 32);
            v244 = (WorkspaceData *)CoTaskMemAlloc(0x1CuLL);
            v44 = (unsigned __int16 *)v244;
            if ( !v244 )
              goto LABEL_127;
            *(_WORD *)v244 = 0;
            v44[13] = 0;
            v45 = StringCchPrintfW(v44, 0xDuLL, v43, v42);
            if ( v45 < 0 )
            {
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x4B,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
                (const char *)(unsigned int)v45,
                v41);
              wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                &v244,
                0LL);
              v44 = (unsigned __int16 *)v244;
            }
            if ( !v44 )
              goto LABEL_127;
            if ( v35 - 1 > 0x7FFFFFFE )
              goto LABEL_78;
            v46 = v35;
            v47 = v37;
            while ( *v47 )
            {
              ++v47;
              if ( !--v46 )
              {
                v48 = 0LL;
                v49 = v35;
                goto LABEL_68;
              }
            }
            v49 = v46;
            v48 = v35 - v46;
LABEL_68:
            if ( !v46 )
              goto LABEL_78;
            v50 = &v37[v48];
            v51 = 2147483646LL;
            for ( m = v44; v49; --v49 )
            {
              if ( !v51 )
                break;
              if ( !*m )
                break;
              *v50++ = *m++;
              --v51;
            }
            v53 = v50 - 1;
            if ( v49 )
              v53 = v50;
            *v53 = 0;
            if ( !v49 )
            {
LABEL_78:
              wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v37);
              CoTaskMemFree(v44);
              goto LABEL_79;
            }
            CoTaskMemFree(v44);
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
        (void *)0x2B,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)0x80070057LL);
      SimpleList<GridWorkspaceWorker>::Clear(pv);
      CZeroInitNew::operator delete(lpMem);
      return 2147942487LL;
    }
    v77 = v239;
    if ( v239 )
    {
      v78 = v239;
      v79 = 64000LL;
      do
      {
        if ( !*v78 )
          break;
        ++v78;
        --v79;
      }
      while ( v79 );
      v80 = -2147024809;
      if ( v79 )
      {
        v81 = 2147483646LL;
        v82 = v37;
        v83 = &v239[64000 - v79];
        do
        {
          if ( !v81 )
            break;
          if ( !*v82 )
            break;
          *v83++ = *v82++;
          --v81;
          --v79;
        }
        while ( v79 );
        v84 = v83 - 1;
        if ( v79 )
          v84 = v83;
        *v84 = 0;
        v80 = -2147024774;
        if ( v79 )
          v80 = 0;
      }
      v76 = 0;
      if ( v80 != -2147024774 )
        v76 = v80;
      if ( v76 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x30,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v76);
        CoTaskMemFree(v37);
        goto LABEL_429;
      }
      v85 = 64000LL;
      v86 = v77;
      do
      {
        if ( !*v86 )
          break;
        ++v86;
        --v85;
      }
      while ( v85 );
      v87 = -2147024809;
      if ( v85 )
      {
        v88 = L"\r\n";
        v89 = 2147483646LL;
        v90 = &v77[64000 - v85];
        do
        {
          if ( !v89 )
            break;
          if ( !*v88 )
            break;
          *v90++ = *v88++;
          --v89;
          --v85;
        }
        while ( v85 );
        v91 = v90 - 1;
        if ( v85 )
          v91 = v90;
        *v91 = 0;
        v87 = -2147024774;
        if ( v85 )
          v87 = 0;
      }
      v92 = 0;
      if ( v87 != -2147024774 )
        v92 = v87;
      if ( v92 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x32,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v92);
        CoTaskMemFree(v37);
        v113 = pv[0];
        if ( pv[0] )
        {
          v114 = v247;
          v115 = 0LL;
          if ( v247 )
          {
            do
            {
              v116 = (_QWORD *)v113[v115];
              if ( v116 )
              {
                *v116 = &GridWorkspaceWorker::`vftable';
                operator delete(v116, (const struct std::nothrow_t *)0x28);
                v114 = v247;
                v113 = pv[0];
              }
              ++v115;
            }
            while ( v115 < v114 );
            v21 = (char *)lpMem;
          }
          CoTaskMemFree(v113);
          pv[0] = 0LL;
          pv[1] = 0LL;
          v247 = 0LL;
        }
        ProcessHeap = GetProcessHeap();
        HeapFree(ProcessHeap, 0, v21);
        return (unsigned int)v92;
      }
    }
    CoTaskMemFree(v37);
    v93 = pv[0];
    if ( pv[0] )
    {
      v94 = v247;
      for ( n = 0LL; n < v94; ++n )
      {
        v96 = (_QWORD *)v93[n];
        if ( v96 )
        {
          *v96 = &GridWorkspaceWorker::`vftable';
          operator delete(v96, (const struct std::nothrow_t *)0x28);
          v94 = v247;
          v93 = pv[0];
        }
      }
      CoTaskMemFree(v93);
      pv[0] = 0LL;
      pv[1] = 0LL;
      v247 = 0LL;
    }
    v97 = GetProcessHeap();
    HeapFree(v97, 0, v21);
    v3 = v240;
LABEL_168:
    v98 = v250;
    if ( !v250 )
    {
      v236 = 0;
      ShouldSerialize = DesktopData::ShouldSerialize(v3, &v236);
      if ( ShouldSerialize >= 0 )
      {
        if ( !v77 )
          goto LABEL_169;
        v226 = v77;
        if ( v236 )
        {
          v227 = 64000LL;
          do
          {
            if ( !*v226 )
              break;
            ++v226;
            --v227;
          }
          while ( v227 );
          v221 = -2147024809;
          if ( v227 )
          {
            v222 = L"    Should Serialize: Yes\r\n";
            v223 = 2147483646LL;
            v224 = &v77[64000 - v227];
            do
            {
              if ( !v223 )
                break;
              if ( !*v222 )
                break;
              *v224++ = *v222++;
              --v223;
              --v227;
            }
            while ( v227 );
            v225 = v224 - 1;
            if ( v227 )
              v225 = v224;
            *v225 = 0;
            v221 = -2147024774;
            if ( v227 )
              v221 = 0;
          }
          ShouldSerialize = 0;
          if ( v221 != -2147024774 )
            ShouldSerialize = v221;
          if ( ShouldSerialize >= 0 )
            goto LABEL_169;
          v112 = 877LL;
        }
        else
        {
          v233 = 64000LL;
          do
          {
            if ( !*v226 )
              break;
            ++v226;
            --v233;
          }
          while ( v233 );
          v228 = -2147024809;
          if ( v233 )
          {
            v229 = L"    Should Serialize: No\r\n";
            v230 = 2147483646LL;
            v231 = &v77[64000 - v233];
            do
            {
              if ( !v230 )
                break;
              if ( !*v229 )
                break;
              *v231++ = *v229++;
              --v230;
              --v233;
            }
            while ( v233 );
            v232 = v231 - 1;
            if ( v233 )
              v232 = v231;
            *v232 = 0;
            v228 = -2147024774;
            if ( v233 )
              v228 = 0;
          }
          ShouldSerialize = 0;
          if ( v228 != -2147024774 )
            ShouldSerialize = v228;
          if ( ShouldSerialize >= 0 )
          {
            LODWORD(v244) = 65538;
            goto LABEL_171;
          }
          v112 = 882LL;
        }
      }
      else
      {
        v112 = 871LL;
      }
      goto LABEL_198;
    }
LABEL_169:
    LODWORD(v244) = 65538;
    if ( v98 )
    {
      lpVtbl = v98->lpVtbl;
      LODWORD(lpMem) = 0;
      v125 = ((__int64 (__fastcall *)(struct IStream *, WorkspaceData **, __int64, void **))lpVtbl->Write)(
               v98,
               &v244,
               4LL,
               &lpMem);
      ShouldSerialize = v125;
      if ( v125 < 0 )
      {
        v111 = (unsigned int)v125;
        v110 = 17LL;
        goto LABEL_197;
      }
    }
    if ( v77 )
    {
LABEL_171:
      ShouldSerialize = StringCchPrintfW(v252, 0x100uLL, L"    Version: %08X");
      if ( (int)(ShouldSerialize + 0x80000000) >= 0 && ShouldSerialize != -2147024774 )
      {
        v110 = 47LL;
LABEL_196:
        v111 = (unsigned int)ShouldSerialize;
LABEL_197:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v110,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
          (const char *)v111);
        v112 = 886LL;
LABEL_198:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v112,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)ShouldSerialize);
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x35,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)ShouldSerialize);
        return (unsigned int)ShouldSerialize;
      }
      v100 = 64000LL;
      v101 = v77;
      do
      {
        if ( !*v101 )
          break;
        ++v101;
        --v100;
      }
      while ( v100 );
      v102 = -2147024809;
      if ( v100 )
      {
        v120 = v252;
        v121 = 2147483646LL;
        v122 = &v77[64000 - v100];
        do
        {
          if ( !v121 )
            break;
          if ( !*v120 )
            break;
          *v122++ = *v120++;
          --v121;
          --v100;
        }
        while ( v100 );
        v123 = v122 - 1;
        if ( v100 )
          v123 = v122;
        *v123 = 0;
        v102 = -2147024774;
        if ( v100 )
          v102 = 0;
      }
      ShouldSerialize = 0;
      if ( v102 != -2147024774 )
        ShouldSerialize = v102;
      if ( ShouldSerialize < 0 )
      {
        v110 = 49LL;
        goto LABEL_196;
      }
      v103 = 64000LL;
      v104 = v77;
      do
      {
        if ( !*v104 )
          break;
        ++v104;
        --v103;
      }
      while ( v103 );
      v105 = -2147024809;
      if ( v103 )
      {
        v106 = L"\r\n";
        v107 = 2147483646LL;
        v108 = &v77[64000 - v103];
        do
        {
          if ( !v107 )
            break;
          if ( !*v106 )
            break;
          *v108++ = *v106++;
          --v107;
          --v103;
        }
        while ( v103 );
        v109 = v108 - 1;
        if ( v103 )
          v109 = v108;
        *v109 = 0;
        v105 = -2147024774;
        if ( v103 )
          v105 = 0;
      }
      ShouldSerialize = 0;
      if ( v105 != -2147024774 )
        ShouldSerialize = v105;
      if ( ShouldSerialize < 0 )
      {
        v110 = 50LL;
        goto LABEL_196;
      }
    }
    v141 = *((_QWORD *)v3 + 5);
    v142 = 0LL;
    v242 = v141;
    pv[0] = 0LL;
    pv[1] = 0LL;
    v247 = 0LL;
    v143 = CoTaskMemAlloc(8 * v141);
    pv[0] = v143;
    if ( v143 )
    {
      memset_0(v143, 0, 8 * v141);
      v144 = 0LL;
      pv[1] = (LPVOID)v141;
      v247 = v141;
      while ( v144 < v141 )
      {
        v145 = operator new(0x28uLL, (const struct std::nothrow_t *)&std::nothrow);
        v146 = v145;
        if ( v145 )
        {
          *v145 = &GridWorkspaceWorker::`vftable';
          v145[4] = L"%02d:(%03dx%03d)";
          v145[2] = 0LL;
        }
        else
        {
          v146 = 0LL;
        }
        *((_QWORD *)pv[0] + v144) = v146;
        if ( !*((_QWORD *)pv[0] + v144) )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x48,
            (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
            (const char *)0x8007000ELL);
          SimpleList<GridWorkspaceWorker>::Clear(pv);
          goto LABEL_330;
        }
        ++v144;
      }
      if ( v141 )
      {
        v147 = 0LL;
        v148 = (const char *)(v141 - 1);
        v241 = 0LL;
        v243 = (const char *)(v141 - 1);
        do
        {
          if ( (LPVOID)v147 >= pv[1] || v147 >= *((_QWORD *)v3 + 5) )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x52,
              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL);
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x17,
              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
              (const char *)0x80070057LL);
            v148 = (const char *)(v141 - 1);
          }
          else
          {
            v149 = *((_QWORD *)pv[0] + v147);
            v150 = *(_QWORD *)(*((_QWORD *)v3 + 4) + 8 * v147);
            v151 = v150 == -16;
            v152 = v150 + 24;
            if ( v151 )
              v152 = 0LL;
            *(_QWORD *)(v149 + 8) = *(_QWORD *)v152;
            *(_QWORD *)(v149 + 16) = *(_QWORD *)(v152 + 8);
            *(_DWORD *)(v149 + 24) = *(_DWORD *)(v152 + 16);
            if ( (const char *)v147 == v148 )
            {
              v153 = 13 * (__int64)pv[1];
              if ( 13 * (__int64)pv[1] == -1 )
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0xF72,
                  (unsigned int)"onecore\\internal\\sdk\\inc\\wil\\opensource\\wil\\resource.h",
                  v148);
              v154 = CoTaskMemAlloc(26 * (__int64)pv[1] + 2);
              v237 = v154;
              v155 = v154;
              if ( v154 )
              {
                v244 = (WorkspaceData *)v154;
                *v154 = 0;
                v154[v153] = 0;
                if ( pv[1] )
                {
                  for ( ii = 0LL; ; ii = (_WORD *)((char *)v238 + 1) )
                  {
                    v238 = ii;
                    if ( ii >= pv[1] )
                      break;
                    if ( ii )
                    {
                      if ( !v153 || v153 > 0x7FFFFFFF )
                        goto LABEL_328;
                      v171 = v153;
                      v172 = v155;
                      while ( *v172 )
                      {
                        ++v172;
                        if ( !--v171 )
                        {
                          v173 = 0LL;
                          v174 = v153;
                          goto LABEL_320;
                        }
                      }
                      v174 = v171;
                      v173 = v153 - v171;
LABEL_320:
                      if ( !v171 )
                        goto LABEL_328;
                      v175 = L"|";
                      v176 = 2147483646LL;
                      v177 = &v155[v173];
                      do
                      {
                        if ( !v176 )
                          break;
                        if ( !*v175 )
                          break;
                        *v177++ = *v175++;
                        --v176;
                        --v174;
                      }
                      while ( v174 );
                      v178 = v177 - 1;
                      if ( v174 )
                        v178 = v177;
                      *v178 = 0;
                      if ( !v174 )
                      {
LABEL_328:
                        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                          &v244,
                          0LL);
                        v155 = v244;
                        break;
                      }
                    }
                    if ( ii >= pv[1] )
                    {
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x52,
                        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                        (const char *)0x80070057LL);
                      wil::details::in1diag3::Return_Hr(
                        retaddr,
                        (void *)0x17,
                        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
                        (const char *)0x80070057LL);
                    }
                    else
                    {
                      v157 = *((_QWORD *)pv[0] + (_QWORD)ii);
                      v158 = *(_DWORD *)(v157 + 8);
                      v159 = *(_DWORD *)(v157 + 24);
                      v160 = *(const unsigned __int16 **)(v157 + 32);
                      lpMem = CoTaskMemAlloc(0x1CuLL);
                      v161 = (unsigned __int16 *)lpMem;
                      if ( !lpMem )
                        goto LABEL_328;
                      *(_WORD *)lpMem = 0;
                      v161[13] = 0;
                      v162 = StringCchPrintfW(v161, 0xDuLL, v160, v159);
                      if ( v162 < 0 )
                      {
                        wil::details::in1diag3::_Log_Hr(
                          retaddr,
                          (void *)0x4B,
                          (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\gridworkspaceworker.cpp",
                          (const char *)(unsigned int)v162,
                          v158);
                        wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
                          &lpMem,
                          0LL);
                        v161 = (unsigned __int16 *)lpMem;
                      }
                      if ( !v161 )
                        goto LABEL_328;
                      v155 = v237;
                      if ( v153 - 1 > 0x7FFFFFFE )
                        goto LABEL_307;
                      v163 = v153;
                      v164 = v237;
                      while ( *v164 )
                      {
                        ++v164;
                        if ( !--v163 )
                        {
                          v165 = 0LL;
                          v166 = v153;
                          goto LABEL_297;
                        }
                      }
                      v166 = v163;
                      v165 = v153 - v163;
LABEL_297:
                      if ( !v163 )
                        goto LABEL_307;
                      v167 = (char *)v237 + 2 * v165;
                      v168 = 2147483646LL;
                      for ( jj = v161; v166; --v166 )
                      {
                        if ( !v168 )
                          break;
                        if ( !*jj )
                          break;
                        *v167++ = *jj++;
                        --v168;
                      }
                      v170 = v167 - 1;
                      if ( v166 )
                        v170 = v167;
                      *v170 = 0;
                      if ( !v166 )
                      {
LABEL_307:
                        wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v155);
                        v155 = 0LL;
                        CoTaskMemFree(v161);
                        break;
                      }
                      CoTaskMemFree(v161);
                    }
                  }
                }
              }
              if ( v142 )
                wil::details::close_invoke_helper<1,void (*)(void *),&void CoTaskMemFree(void *),unsigned short *>::close_reset(v142);
              v147 = v241;
              v142 = v155;
              v141 = v242;
              v148 = v243;
              v3 = v240;
            }
          }
          v241 = ++v147;
        }
        while ( v147 < v141 );
        v98 = v250;
        v77 = v239;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3C,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
        (const char *)0x8007000ELL);
    }
LABEL_330:
    if ( pv[0] )
    {
      v179 = v247;
      v180 = 0LL;
      if ( v247 )
      {
        do
        {
          v181 = (_QWORD *)*((_QWORD *)pv[0] + v180);
          if ( v181 )
          {
            *v181 = &GridWorkspaceWorker::`vftable';
            operator delete(v181, (const struct std::nothrow_t *)0x28);
            v179 = v247;
          }
          ++v180;
        }
        while ( v180 < v179 );
        v3 = v240;
      }
      CoTaskMemFree(pv[0]);
    }
    v182 = StringCchPrintfW(v252, 0x100uLL, L"    This Key: \"%s\"\r\n", v142);
    v183 = 0;
    if ( v182 != -2147024774 )
      v183 = v182;
    if ( v183 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x382,
        (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
        (const char *)(unsigned int)v183);
      if ( v142 )
        goto LABEL_378;
    }
    else
    {
      v184 = L"<none>";
      if ( *((_QWORD *)v3 + 2) )
        v184 = (const wchar_t *)*((_QWORD *)v3 + 2);
      v185 = StringCchPrintfW(v251, 0x100uLL, L"%s    LinkedKey: \"%s\"", v252, v184);
      v183 = 0;
      if ( v185 != -2147024774 )
        v183 = v185;
      if ( v183 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x38A,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v183);
        if ( v142 )
          goto LABEL_378;
      }
      else
      {
        v186 = StreamHelper_WriteString((char *)v3 + 16, v77, v98, v251);
        v183 = v186;
        if ( v186 >= 0 )
        {
          if ( v142 )
            CoTaskMemFree(v142);
          v187 = (unsigned __int16 *)*((_QWORD *)v3 + 5);
          v250 = (struct IStream *)v187;
          if ( !v98 )
          {
LABEL_349:
            if ( v77 )
            {
              v188 = StringCchPrintfW(v251, 0x100uLL, L"    Workspace Count: %d");
              v57 = v188;
              if ( (int)(v188 + 0x80000000) >= 0 && v188 != -2147024774 )
              {
                v199 = 47LL;
LABEL_375:
                v200 = (unsigned int)v57;
LABEL_376:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v199,
                  (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
                  (const char *)v200);
                v60 = 920LL;
LABEL_90:
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)v60,
                  (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                  (const char *)(unsigned int)v57);
                wil::details::in1diag3::Return_Hr(
                  retaddr,
                  (void *)0x37,
                  (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                  (const char *)(unsigned int)v57);
                return (unsigned int)v57;
              }
              v189 = v77;
              v190 = 64000LL;
              do
              {
                if ( !*v189 )
                  break;
                ++v189;
                --v190;
              }
              while ( v190 );
              v191 = -2147024809;
              v192 = -2147024809;
              if ( v190 )
              {
                v187 = v251;
                v203 = 2147483646LL;
                v204 = &v77[64000 - v190];
                do
                {
                  if ( !v203 )
                    break;
                  if ( !*v187 )
                    break;
                  *v204++ = *v187++;
                  --v203;
                  --v190;
                }
                while ( v190 );
                v205 = v204 - 1;
                if ( v190 )
                  v205 = v204;
                *v205 = 0;
                v192 = -2147024774;
                if ( v190 )
                  v192 = 0;
              }
              v57 = 0;
              if ( v192 != -2147024774 )
                v57 = v192;
              if ( v57 < 0 )
              {
                v199 = 49LL;
                goto LABEL_375;
              }
              v193 = 64000LL;
              v194 = v77;
              do
              {
                if ( !*v194 )
                  break;
                ++v194;
                --v193;
              }
              while ( v193 );
              v195 = -2147024809;
              if ( v193 )
              {
                v187 = L"\r\n";
                v196 = 2147483646LL;
                v197 = &v77[64000 - v193];
                do
                {
                  if ( !v196 )
                    break;
                  if ( !*v187 )
                    break;
                  *v197++ = *v187++;
                  --v196;
                  --v193;
                }
                while ( v193 );
                v198 = v197 - 1;
                if ( v193 )
                  v198 = v197;
                *v198 = 0;
                v195 = -2147024774;
                if ( v193 )
                  v195 = 0;
              }
              v57 = 0;
              if ( v195 != -2147024774 )
                v57 = v195;
              if ( v57 < 0 )
              {
                v199 = 50LL;
                goto LABEL_375;
              }
            }
            else
            {
              v191 = -2147024809;
            }
            for ( kk = 0LL; kk < *((_QWORD *)v3 + 5); ++kk )
            {
              v207 = *(_QWORD *)(*((_QWORD *)v3 + 4) + 8 * kk);
              *(_QWORD *)(v207 + 8) = *((_QWORD *)v3 + 1);
              v57 = (**(__int64 (__fastcall ***)(__int64, struct IStream *, unsigned __int16 *, unsigned __int16 *))v207)(
                      v207,
                      v98,
                      v77,
                      v187);
              if ( v57 < 0 )
              {
                v60 = 928LL;
                goto LABEL_90;
              }
            }
            if ( DesktopData::IsLinked(v3) )
            {
              for ( mm = 0LL; ; ++mm )
              {
                if ( mm >= *((_QWORD *)v3 + 5) )
                  goto LABEL_405;
                LODWORD(v244) = *(_DWORD *)(*((_QWORD *)v3 + 8) + 4 * mm);
                if ( v98 )
                {
                  v139 = v98->lpVtbl;
                  LODWORD(lpMem) = 0;
                  v140 = ((__int64 (__fastcall *)(struct IStream *, WorkspaceData **, __int64, void **))v139->Write)(
                           v98,
                           &v244,
                           4LL,
                           &lpMem);
                  v57 = v140;
                  if ( v140 < 0 )
                    break;
                }
                if ( v77 )
                {
                  v57 = StringCchPrintfW(v251, 0x100uLL, L"    Source Link Index: %d");
                  if ( (int)(v57 + 0x80000000) >= 0 && v57 != -2147024774 )
                  {
                    v58 = 47LL;
LABEL_88:
                    v59 = (unsigned int)v57;
LABEL_89:
                    wil::details::in1diag3::Return_Hr(
                      retaddr,
                      (void *)v58,
                      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\DesktopIconLayoutHelpers.h",
                      (const char *)v59);
                    v60 = 934LL;
                    goto LABEL_90;
                  }
                  v127 = v77;
                  v128 = 64000LL;
                  do
                  {
                    if ( !*v127 )
                      break;
                    ++v127;
                    --v128;
                  }
                  while ( v128 );
                  v129 = -2147024809;
                  if ( v128 )
                  {
                    v135 = v251;
                    v136 = 2147483646LL;
                    v137 = &v77[64000 - v128];
                    do
                    {
                      if ( !v136 )
                        break;
                      if ( !*v135 )
                        break;
                      *v137++ = *v135++;
                      --v136;
                      --v128;
                    }
                    while ( v128 );
                    v138 = v137 - 1;
                    if ( v128 )
                      v138 = v137;
                    *v138 = 0;
                    v129 = -2147024774;
                    if ( v128 )
                      v129 = 0;
                  }
                  v57 = 0;
                  if ( v129 != -2147024774 )
                    v57 = v129;
                  if ( v57 < 0 )
                  {
                    v58 = 49LL;
                    goto LABEL_88;
                  }
                  v130 = 64000LL;
                  v131 = v77;
                  do
                  {
                    if ( !*v131 )
                      break;
                    ++v131;
                    --v130;
                  }
                  while ( v130 );
                  v56 = -2147024809;
                  if ( v130 )
                  {
                    v132 = L"\r\n";
                    v133 = 2147483646LL;
                    v134 = &v77[64000 - v130];
                    do
                    {
                      if ( !v133 )
                        break;
                      if ( !*v132 )
                        break;
                      *v134++ = *v132++;
                      --v133;
                      --v130;
                    }
                    while ( v130 );
                    v55 = v134 - 1;
                    if ( v130 )
                      v55 = v134;
                    *v55 = 0;
                    v56 = -2147024774;
                    if ( v130 )
                      v56 = 0;
                  }
                  v57 = 0;
                  if ( v56 != -2147024774 )
                    v57 = v56;
                  if ( v57 < 0 )
                  {
                    v58 = 50LL;
                    goto LABEL_88;
                  }
                }
              }
              v59 = (unsigned int)v140;
              v58 = 17LL;
              goto LABEL_89;
            }
LABEL_405:
            v249 = 0LL;
            *(_OWORD *)pv = 0LL;
            v248 = 0LL;
            DataForTracelog = DesktopData::GetDataForTracelog(v3, (struct DesktopDataForTracelog *)pv);
            v211 = DataForTracelog;
            if ( DataForTracelog < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x6D,
                (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                (const char *)(unsigned int)DataForTracelog);
              DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)pv);
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x39,
                (unsigned int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
                (const char *)v211,
                v234);
            }
            else
            {
              if ( DesktopIconLayoutTelemetry::IsEnabled(v210, v209) )
              {
                wil::details::static_lazy<DesktopIconLayoutTelemetry>::get(
                  v212,
                  _lambda_94155d05b4417a0d99e43922e5476814_::_lambda_invoker_cdecl_);
                DesktopIconLayoutTelemetry::LogPersistedDesktop_(v213, (const struct DesktopDataForTracelog *)pv);
              }
              DesktopDataForTracelog::~DesktopDataForTracelog((DesktopDataForTracelog *)pv);
            }
            if ( !v77 )
              return 0LL;
            v214 = v77;
            v215 = 64000LL;
            do
            {
              if ( !*v214 )
                break;
              ++v214;
              --v215;
            }
            while ( v215 );
            if ( v215 )
            {
              v216 = L"  Desktop Serialize End\r\n";
              v217 = 2147483646LL;
              v218 = &v77[64000 - v215];
              do
              {
                if ( !v217 )
                  break;
                if ( !*v216 )
                  break;
                *v218++ = *v216++;
                --v217;
                --v215;
              }
              while ( v215 );
              v219 = v218 - 1;
              v191 = -2147024774;
              if ( v215 )
              {
                v219 = v218;
                v191 = 0;
              }
              *v219 = 0;
            }
            v220 = 0;
            if ( v191 != -2147024774 )
              v220 = v191;
            if ( v220 >= 0 )
              return 0LL;
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x3E,
              (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
              (const char *)(unsigned int)v220);
            return (unsigned int)v220;
          }
          v201 = v98->lpVtbl;
          LODWORD(lpMem) = 0;
          v202 = ((__int64 (__fastcall *)(struct IStream *, struct IStream **, __int64, void **))v201->Write)(
                   v98,
                   &v250,
                   8LL,
                   &lpMem);
          v57 = v202;
          if ( v202 >= 0 )
          {
            v187 = (unsigned __int16 *)v250;
            goto LABEL_349;
          }
          v200 = (unsigned int)v202;
          v199 = 17LL;
          goto LABEL_376;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x392,
          (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
          (const char *)(unsigned int)v186);
        if ( v142 )
LABEL_378:
          CoTaskMemFree(v142);
      }
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x36,
      (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
      (const char *)(unsigned int)v183);
    return (unsigned int)v183;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x3C,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\SimpleList.h",
    (const char *)0x8007000ELL);
LABEL_212:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x21,
    (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp",
    (const char *)0x8007000ELL);
  SimpleList<GridWorkspaceWorker>::Clear(pv);
  CZeroInitNew::operator delete(v21);
  return 2147942414LL;
}
