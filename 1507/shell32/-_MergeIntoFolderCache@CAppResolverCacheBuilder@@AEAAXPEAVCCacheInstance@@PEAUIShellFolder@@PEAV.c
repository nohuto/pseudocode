/*
 * XREFs of ?_MergeIntoFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAVCCacheRoot@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAV?$CDPA@U_ITEMID_CHILD@@V?$CTContainer_PolicyUnOwned@U_ITEMID_CHILD@@@@@@@Z @ 0x18013F670
 * Callers:
 *     ?_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU?$OFFSET@VCCacheDir@@@@PEAVCCacheRoot@@PEBUROOTSCANINFO@@PEBGH@Z @ 0x18013F1F8 (-_FillFolderCache@CAppResolverCacheBuilder@@AEAAXPEAVCCacheInstance@@PEAUIShellFolder@@PEAU-$OFF.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     ILGetSizeAndDepth @ 0x1800C67A4 (ILGetSizeAndDepth.c)
 *     SHBindToObject @ 0x1800C9360 (SHBindToObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_NextFromCacheInDir@CAppResolverCacheBuilder@@AEAAPEBVCCacheShortcut@@PEAVCCacheInstance@@PEBVCCacheRoot@@PEBVCCacheDir@@@Z @ 0x18013F148 (-_NextFromCacheInDir@CAppResolverCacheBuilder@@AEAAPEBVCCacheShortcut@@PEAVCCacheInstance@@PEBVC.c)
 *     ?_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU?$OFFSET@VCCacheDir@@@@W4ShortcutInfoRootType@@PEBGPEAUIShellFolder@@PEBU_ITEMID_CHILD@@PEBVCCacheShortcut@@@Z @ 0x18014021C (-_AddShortcutToCache@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAU-$OFFSET@VCCacheDir@.c)
 *     ?CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheDir@@@@@Z @ 0x180142130 (-CopyFromAnotherInstance@CCacheShortcut@@QEAAJPEBV1@PEBXPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCa.c)
 *     ?GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z @ 0x180144720 (-GetCacheDirFolder@AppResolverCacheHelpers@@YAJPEBVCCacheDir@@PEBXPEAPEAUIShellFolder@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z @ 0x18059F6CC (-GetInstallPathFromDarwinID@CAppResolverLinkParse@@SAJPEBGPEAPEAG@Z.c)
 *     ?RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z @ 0x1805A1CC0 (-RegisterDarwinLink@AppResolverCacheHelpers@@YAXPEBVCCacheShortcut@@PEBX_N@Z.c)
 */

void __fastcall CAppResolverCacheBuilder::_MergeIntoFolderCache(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        unsigned int *a5,
        int a6,
        __int64 a7,
        __int64 a8)
{
  __int64 v8; // r14
  unsigned __int16 *v9; // r15
  __int64 v11; // r13
  __int64 v12; // rdi
  const WCHAR *v13; // r12
  char *v14; // rsi
  __int64 v15; // rax
  unsigned int v16; // eax
  const ITEMIDLIST *v17; // rdx
  HRESULT v18; // eax
  __int64 v19; // rax
  __int64 v20; // rax
  struct CCacheRoot *v21; // rcx
  __int64 v22; // rcx
  _DWORD *v23; // r12
  __int64 v24; // rdx
  bool v25; // zf
  unsigned int v26; // ecx
  __int64 v27; // r13
  __int64 v28; // rax
  unsigned __int16 *v29; // rsi
  int v30; // eax
  __int64 v31; // r14
  int v32; // edi
  __int64 v33; // r12
  unsigned __int16 *v34; // rcx
  int v35; // r11d
  __int64 v36; // r9
  unsigned __int16 v37; // dx
  unsigned __int16 *v38; // rcx
  int v39; // r10d
  int v40; // r8d
  unsigned __int16 v41; // dx
  int v42; // eax
  __int64 v43; // rax
  char v44; // r15
  __int64 v45; // rdx
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rcx
  __int64 v49; // rdx
  __int64 v50; // rcx
  const struct CCacheDir *v51; // rdi
  unsigned int v52; // eax
  const ITEMIDLIST *v53; // rdx
  HRESULT v54; // eax
  __int64 v55; // rax
  char *v56; // r14
  __int64 v57; // rax
  __int64 v58; // rsi
  int v59; // eax
  int v60; // ebx
  const struct CCacheRoot *v61; // rsi
  void *v62; // rdi
  __int64 v63; // rdi
  const struct CCacheDir *v64; // r9
  unsigned int *v65; // r12
  int v66; // edx
  __int64 i; // r8
  __int64 v68; // rax
  int v69; // ecx
  __int64 v70; // r15
  void *v71; // r13
  __int64 v72; // rax
  __int64 v73; // rsi
  int v74; // eax
  const void *v75; // r8
  bool v76; // r9
  int v77; // r14d
  int v78; // eax
  __int64 v79; // r8
  const struct CCacheShortcut *v80; // r14
  bool v81; // si
  __int64 v82; // rax
  __int64 v83; // rax
  const WCHAR *v84; // rbx
  __int64 v85; // rax
  const WCHAR *v86; // rcx
  WCHAR *v87; // rdi
  struct IShellFolder **v88; // r9
  int v89; // ebx
  __int64 v90; // r15
  AppResolverCacheHelpers *v91; // rcx
  __int64 v92; // rax
  const struct CCacheDir *v93; // rdx
  int CacheDirFolder; // eax
  int v95; // esi
  __int64 v96; // rax
  __int64 v97; // rax
  __int64 v98; // rcx
  __int64 v99; // rcx
  int v100; // eax
  __int64 v101; // rdi
  __int64 v102; // rcx
  __int64 v103; // rax
  int v104; // eax
  unsigned __int8 v105; // bl
  __int64 v106; // rax
  __int64 v107; // rdx
  __int64 v108; // rcx
  __int64 v109; // rcx
  unsigned int v110; // r8d
  unsigned int *v111; // r13
  __int64 v112; // rax
  _WORD *v113; // r15
  __int64 v114; // rax
  __int64 v115; // rax
  __int64 v116; // rcx
  _WORD *v117; // rsi
  int v118; // eax
  LPCWCH v119; // r14
  int v120; // edi
  __int64 v121; // r12
  unsigned int v122; // ebx
  int v123; // eax
  int v124; // eax
  int ppv; // [rsp+20h] [rbp-E0h]
  struct CCacheRoot *v127; // [rsp+48h] [rbp-B8h]
  unsigned int *v129; // [rsp+58h] [rbp-A8h]
  _DWORD *v130; // [rsp+60h] [rbp-A0h]
  int v131; // [rsp+60h] [rbp-A0h]
  void *v133; // [rsp+68h] [rbp-98h]
  char *v134; // [rsp+70h] [rbp-90h] BYREF
  __int64 v135; // [rsp+78h] [rbp-88h]
  __int64 v136; // [rsp+80h] [rbp-80h] BYREF
  int v137[2]; // [rsp+88h] [rbp-78h]
  unsigned int *v138; // [rsp+90h] [rbp-70h]
  __int64 v139; // [rsp+98h] [rbp-68h]
  int v140[2]; // [rsp+A0h] [rbp-60h]
  __int64 v141; // [rsp+A8h] [rbp-58h] BYREF
  void *v142; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v143; // [rsp+B8h] [rbp-48h] BYREF
  void *v144; // [rsp+C0h] [rbp-40h] BYREF
  __int64 v145; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v146; // [rsp+D0h] [rbp-30h] BYREF
  LPCWCH lpString2; // [rsp+D8h] [rbp-28h] BYREF
  unsigned int pitem; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v149; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v8 = a1;
  *(_QWORD *)v140 = a7;
  v9 = 0LL;
  v139 = a8;
  v11 = a3;
  v12 = a2;
  v13 = *(const WCHAR **)(a1 + 48);
  v14 = 0LL;
  v135 = *(_QWORD *)(a2 + 16);
  v15 = *a5;
  *(_QWORD *)v137 = a5;
  lpString2 = v13;
  if ( (_DWORD)v15 != -1 )
    v14 = (char *)v13 + v15;
  v16 = *((_DWORD *)v14 + 2);
  v134 = v14;
  if ( v16 == -1 || (v17 = (const ITEMIDLIST *)((char *)v13 + v16)) == 0LL )
    v18 = STORAGE_SHGetDesktopFolderWorker(&v142);
  else
    v18 = SHBindToObject(0LL, v17, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v142);
  if ( v18 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x311,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)v18,
      ppv);
    return;
  }
  v19 = *(unsigned int *)(a4 + 8);
  v129 = 0LL;
  if ( (_DWORD)v19 != -1 )
    v9 = (unsigned __int16 *)((char *)v13 + v19);
  v20 = *(_QWORD *)(v12 + 32);
  v21 = 0LL;
  v127 = 0LL;
  if ( v20 )
  {
    v22 = *(unsigned int *)(v20 + 52);
    v23 = 0LL;
    v24 = *(_QWORD *)(v12 + 16);
    v143 = v24;
    if ( (_DWORD)v22 != -1 )
      v23 = (_DWORD *)(v24 + v22);
    v25 = *(_DWORD *)(v20 + 56) == 0;
    v26 = 0;
    v130 = v23;
    pitem = 0;
    if ( !v25 )
    {
      while ( 1 )
      {
        if ( *v23 != -1 )
        {
          v27 = v24 + (unsigned int)*v23;
          if ( v27 )
          {
            v28 = *(unsigned int *)(v27 + 8);
            v29 = 0LL;
            if ( (_DWORD)v28 != -1 )
              v29 = (unsigned __int16 *)(v24 + v28);
            v149 = 0LL;
            v30 = STORAGE_SHGetDesktopFolderWorker(&v149);
            v31 = v149;
            v32 = v30;
            if ( v30 >= 0 )
            {
              v33 = 0x10000000LL;
              if ( v29 == v9 )
              {
                v32 = 0;
              }
              else
              {
                v34 = v29;
                v35 = 0;
                v36 = 0LL;
                if ( v29 )
                {
                  v36 = 2LL;
                  do
                  {
                    v37 = *v34;
                    if ( !*v34 )
                      break;
                    ++v35;
                    v36 = v37 + (unsigned int)v36;
                    v34 = (unsigned __int16 *)((char *)v34 + v37);
                  }
                  while ( v34 );
                }
                v38 = v9;
                v39 = 0;
                v40 = 0;
                if ( v9 )
                {
                  v40 = 2;
                  do
                  {
                    v41 = *v38;
                    if ( !*v38 )
                      break;
                    ++v39;
                    v40 += v41;
                    v38 = (unsigned __int16 *)((char *)v38 + v41);
                  }
                  while ( v38 );
                }
                if ( v35 == v39 && (_DWORD)v36 == v40 && !memcmp_0(v29, v9, (unsigned int)v36) )
                {
                  v32 = 0;
                }
                else
                {
                  if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *, __int64))v31)(
                         v31,
                         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                         &v136,
                         v36) < 0 )
                    v33 = 0LL;
                  else
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v136 + 16LL))(v136);
                  v42 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 *, unsigned __int16 *))(*(_QWORD *)v31 + 56LL))(
                          v31,
                          v33,
                          v29,
                          v9);
                  v31 = v149;
                  v32 = v42;
                }
              }
              v23 = v130;
            }
            if ( v31 )
            {
              v149 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v31 + 16LL))(v31);
            }
            if ( !v32 )
            {
              v14 = v134;
              v21 = (struct CCacheRoot *)v27;
              v11 = a3;
              v8 = a1;
              v127 = v21;
              goto LABEL_47;
            }
            v26 = pitem;
            v24 = v143;
            v12 = a2;
          }
        }
        v43 = *(_QWORD *)(v12 + 32);
        ++v26;
        ++v23;
        pitem = v26;
        v130 = v23;
        if ( v26 >= *(_DWORD *)(v43 + 56) )
        {
          v14 = v134;
          v11 = a3;
          v8 = a1;
          v21 = 0LL;
          goto LABEL_47;
        }
      }
    }
    v21 = 0LL;
LABEL_47:
    v13 = lpString2;
  }
  v44 = 1;
  while ( v21 )
  {
    v45 = *(int *)(v8 + 56);
    if ( (int)v45 >= *((_DWORD *)v21 + 4) )
      break;
    v46 = 0LL;
    if ( (int)v45 >= 0 )
    {
      v47 = *((unsigned int *)v21 + 3);
      v48 = 0LL;
      if ( (_DWORD)v47 != -1 )
        v48 = v135 + v47;
      v49 = *(unsigned int *)(v48 + 4 * v45);
      v46 = 0LL;
      if ( (_DWORD)v49 != -1 )
        v46 = v135 + v49;
    }
    v50 = *(unsigned int *)(v46 + 8);
    v51 = 0LL;
    if ( (_DWORD)v50 != -1 )
      v51 = (const struct CCacheDir *)(v135 + v50);
    v52 = *((_DWORD *)v51 + 2);
    if ( v52 == -1 || (v53 = (const ITEMIDLIST *)(v135 + v52)) == 0LL )
      v54 = STORAGE_SHGetDesktopFolderWorker(&v144);
    else
      v54 = SHBindToObject(0LL, v53, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, &v144);
    if ( v54 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x31D,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v54,
        ppv);
      break;
    }
    v55 = *((unsigned int *)v14 + 2);
    v56 = 0LL;
    if ( (_DWORD)v55 != -1 )
      v56 = (char *)v13 + v55;
    v57 = *((unsigned int *)v51 + 2);
    v58 = 0LL;
    if ( (_DWORD)v57 != -1 )
      v58 = v135 + v57;
    v59 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, char *))(*(_QWORD *)v11 + 56LL))(
            v11,
            0x10000000LL,
            v58,
            v56);
    v60 = v59;
    if ( v59 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x320,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v59,
        ppv);
    if ( v60 )
    {
      if ( v60 < 0 || (v60 & 0x8000u) != 0 )
      {
        v8 = a1;
        v61 = v127;
        while ( CAppResolverCacheBuilder::_NextFromCacheInDir(
                  (CAppResolverCacheBuilder *)a1,
                  (struct CCacheInstance *)a2,
                  v127,
                  v51) )
          ;
        v13 = lpString2;
      }
      else
      {
        v8 = a1;
        v44 = 0;
        v61 = v127;
      }
    }
    else
    {
      v8 = a1;
      v44 = 0;
      v61 = v127;
      v129 = (unsigned int *)v51;
    }
    v62 = v144;
    v144 = 0LL;
    if ( v62 )
      (*(void (__fastcall **)(void *))(*(_QWORD *)v62 + 16LL))(v62);
    if ( !v44 )
      goto LABEL_83;
    v14 = v134;
    v21 = v127;
  }
  v61 = v127;
LABEL_83:
  if ( (**(int (__fastcall ***)(void *, GUID *, __int64 *))v142)(
         v142,
         &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
         &v145) < 0 )
  {
    v64 = 0LL;
    v129 = 0LL;
  }
  else
  {
    v63 = v145;
    v145 = 0LL;
    if ( v63 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v63 + 16LL))(v63);
    v64 = (const struct CCacheDir *)v129;
  }
  v65 = (unsigned int *)CAppResolverCacheBuilder::_NextFromCacheInDir(
                          (CAppResolverCacheBuilder *)v8,
                          (struct CCacheInstance *)a2,
                          v61,
                          v64);
  v66 = 0;
  for ( i = 0LL; ; i = v79 + 1 )
  {
    v136 = i;
    v131 = v66;
    v68 = *(_QWORD *)v139;
    v69 = *(_QWORD *)v139 ? *(_DWORD *)v68 : 0;
    if ( v66 >= v69 )
      break;
    v70 = 0LL;
    v71 = *(void **)(*(_QWORD *)(v68 + 8) + 8 * i);
    v133 = v71;
    if ( !v65 )
      goto LABEL_107;
    do
    {
      v72 = v65[3];
      v73 = (_DWORD)v72 == -1 ? 0LL : v135 + v72;
      v74 = (*(__int64 (__fastcall **)(void *, __int64, __int64, void *))(*(_QWORD *)v142 + 56LL))(
              v142,
              0x80000000LL,
              v73,
              v71);
      v77 = v74;
      if ( v74 >= 0 && (v74 & 0x8000u) == 0 )
        break;
      if ( !(*(unsigned int (__fastcall **)(void *, __int64, __int64, void *))(*(_QWORD *)v142 + 56LL))(
              v142,
              0x10000000LL,
              v73,
              v71) )
      {
        v70 = (__int64)v65;
        break;
      }
      v65 = (unsigned int *)CAppResolverCacheBuilder::_NextFromCacheInDir(
                              (CAppResolverCacheBuilder *)a1,
                              (struct CCacheInstance *)a2,
                              v127,
                              (const struct CCacheDir *)v129);
      v76 = 0;
    }
    while ( v65 );
    if ( v77 )
      goto LABEL_106;
    if ( *(_BYTE *)(a2 + 28) )
    {
      v70 = (__int64)v65;
LABEL_106:
      v8 = a1;
LABEL_107:
      v78 = CAppResolverCacheBuilder::_AddShortcutToCache(
              v8,
              a2,
              v137[0],
              a6,
              *(__int64 *)v140,
              (__int64)v142,
              (__int64)v71,
              v70);
      if ( v78 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x38C,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v78,
          ppv);
      if ( (a6 & 2) != 0 )
        *(_BYTE *)(v8 + 73) = 1;
      goto LABEL_111;
    }
    v80 = *(const struct CCacheShortcut **)(a2 + 16);
    v81 = 0;
    v82 = v65[10];
    if ( (_DWORD)v82 == -1 || !(const struct CCacheShortcut *)((char *)v80 + v82) )
      goto LABEL_138;
    v83 = v65[13];
    v84 = 0LL;
    if ( (_DWORD)v83 != -1 )
      v84 = (const WCHAR *)((char *)v80 + v83);
    LOBYTE(v75) = 1;
    lpString2 = 0LL;
    AppResolverCacheHelpers::RegisterDarwinLink((AppResolverCacheHelpers *)v65, v80, v75, v76);
    v85 = v65[10];
    v86 = 0LL;
    if ( (_DWORD)v85 != -1 )
      v86 = (const WCHAR *)((char *)v80 + v85);
    CAppResolverLinkParse::GetInstallPathFromDarwinID(v86, (unsigned __int16 **)&lpString2);
    v87 = (WCHAR *)lpString2;
    if ( (lpString2 == 0LL) == (v84 == 0LL) )
    {
      if ( lpString2 && v84 )
        v81 = CompareStringOrdinal(v84, -1, lpString2, -1, 1) != 2;
    }
    else
    {
      v81 = 1;
    }
    CoTaskMemFree(v87);
    if ( v81 )
    {
      v89 = v137[0];
      v90 = a1;
      v91 = 0LL;
      v92 = (unsigned int)**(_DWORD **)v137;
      v93 = *(const struct CCacheDir **)(a1 + 48);
      if ( (_DWORD)v92 != -1 )
        v91 = (const struct CCacheDir *)((char *)v93 + v92);
      CacheDirFolder = AppResolverCacheHelpers::GetCacheDirFolder(v91, v93, &v143, v88);
      v95 = CacheDirFolder;
      if ( CacheDirFolder < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x53B,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)CacheDirFolder,
          ppv);
      if ( v95 < 0 )
        goto LABEL_152;
      v96 = v65[3];
      if ( (_DWORD)v96 == -1 )
        v97 = 0LL;
      else
        v97 = (__int64)v80 + v96;
      v98 = v65[15];
      if ( (_DWORD)v98 == -1 )
        v99 = 0LL;
      else
        v99 = (__int64)v80 + v98;
      v100 = CAppResolverCacheBuilder::_AddShortcutToCache(a1, a2, v89, a6, v99, v143, v97, (__int64)v65);
      v95 = v100;
      if ( v100 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x53F,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v100,
          ppv);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v143 + 16LL))(v143);
    }
    else
    {
LABEL_138:
      v90 = a1;
      pitem = -1;
      v101 = *(_QWORD *)(a1 + 40);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v101 + 40LL))(v101, &v146) < 0
        || (*(int (__fastcall **)(__int64, __int64, unsigned int *))(*(_QWORD *)v101 + 24LL))(v101, 112LL, &pitem) < 0
        || pitem == -1
        || (v102 = v146 + pitem) == 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x547,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)0x8007000ELL,
          ppv);
        v95 = -2147024882;
LABEL_152:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x383,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v95,
          ppv);
        goto LABEL_153;
      }
      *(_QWORD *)(v102 + 8) = -1LL;
      *(_QWORD *)(v102 + 16) = -1LL;
      *(_QWORD *)(v102 + 24) = -1LL;
      *(_QWORD *)(v102 + 32) = -1LL;
      *(_QWORD *)(v102 + 40) = -1LL;
      *(_QWORD *)(v102 + 48) = -1LL;
      *(_QWORD *)(v102 + 56) = -1LL;
      *(_DWORD *)(v102 + 64) = -1;
      *(_WORD *)(v102 + 68) = 0;
      *(_DWORD *)(v102 + 76) = 0;
      *(_QWORD *)(v102 + 80) = 0LL;
      v103 = *(_QWORD *)v137;
      *(_DWORD *)(v102 + 72) = -1;
      *(_DWORD *)v102 = 11316229;
      *(GUID *)(v102 + 96) = GUID_NULL;
      v104 = CCacheShortcut::CopyFromAnotherInstance(v102, (_DWORD)v65, (_DWORD)v80, *(_QWORD *)(a1 + 40), v103);
      v95 = v104;
      if ( v104 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x54A,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v104,
          ppv);
      if ( v95 < 0 )
        goto LABEL_152;
      if ( DSA_InsertItem(*(HDSA *)(a1 + 16), 0x7FFFFFFF, &pitem) == -1 )
      {
        v105 = 1;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x54F,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)0x8007000ELL,
          ppv);
      }
      else
      {
        v105 = 0;
      }
      v95 = v105;
    }
    if ( v95 < 0 )
      goto LABEL_152;
LABEL_153:
    v138 = 0LL;
    v65 = 0LL;
    if ( !v129 )
      goto LABEL_186;
    v106 = *(int *)(v90 + 56);
    if ( (int)v106 >= *((_DWORD *)v127 + 4) )
      goto LABEL_186;
    v107 = *(_QWORD *)(a2 + 16);
    if ( (int)v106 < 0 )
      goto LABEL_186;
    v108 = *((unsigned int *)v127 + 3);
    v109 = (_DWORD)v108 == -1 ? 0LL : v107 + v108;
    v110 = *(_DWORD *)(v109 + 4 * v106);
    if ( v110 == -1 )
      goto LABEL_186;
    v111 = (unsigned int *)(v107 + v110);
    if ( !v111 )
    {
      v71 = v133;
LABEL_186:
      v8 = a1;
      goto LABEL_111;
    }
    v112 = v129[2];
    v113 = 0LL;
    if ( (_DWORD)v112 != -1 )
      v113 = (_WORD *)(v107 + v112);
    v114 = v111[2];
    if ( (_DWORD)v114 == -1 )
      v115 = 0LL;
    else
      v115 = v107 + v114;
    v116 = *(unsigned int *)(v115 + 8);
    v117 = 0LL;
    if ( (_DWORD)v116 != -1 )
      v117 = (_WORD *)(v107 + v116);
    lpString2 = 0LL;
    v118 = STORAGE_SHGetDesktopFolderWorker(&lpString2);
    v119 = lpString2;
    v120 = v118;
    if ( v118 >= 0 )
    {
      v121 = 0x10000000LL;
      if ( v117 == v113 )
      {
        v120 = 0;
      }
      else
      {
        v122 = ILGetSizeAndDepth(v117, &v149);
        v123 = ILGetSizeAndDepth(v113, &v134);
        if ( (_DWORD)v149 == (_DWORD)v134 && v122 == v123 && !memcmp_0(v117, v113, v122) )
        {
          v120 = 0;
        }
        else
        {
          if ( (**(int (__fastcall ***)(LPCWCH, GUID *, __int64 *))v119)(
                 v119,
                 &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
                 &v141) < 0 )
            v121 = 0LL;
          else
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v141 + 16LL))(v141);
          v124 = (*(__int64 (__fastcall **)(LPCWCH, __int64, _WORD *, _WORD *))(*(_QWORD *)v119 + 56LL))(
                   v119,
                   v121,
                   v117,
                   v113);
          v119 = lpString2;
          v120 = v124;
        }
      }
      v65 = v138;
    }
    if ( v119 )
    {
      lpString2 = 0LL;
      (*(void (__fastcall **)(LPCWCH))(*(_QWORD *)v119 + 16LL))(v119);
    }
    v8 = a1;
    if ( !v120 )
    {
      ++*(_DWORD *)(a1 + 56);
      v65 = v111;
    }
    v71 = v133;
LABEL_111:
    CoTaskMemFree(v71);
    v79 = v136;
    v66 = v131 + 1;
    *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v139 + 8LL) + 8 * v136) = 0LL;
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)v142 + 16LL))(v142);
}
