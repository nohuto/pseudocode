/*
 * XREFs of ?_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@@Z @ 0x18013E840
 * Callers:
 *     ?_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@@@Z @ 0x18013DEA8 (-_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18002EA40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     DSA_Create @ 0x1800390C0 (DSA_Create.c)
 *     DSA_DeleteAllItems @ 0x180039130 (DSA_DeleteAllItems.c)
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     DPA_InsertPtr @ 0x1800A5B10 (DPA_InsertPtr.c)
 *     DPA_Sort @ 0x1800A8580 (DPA_Sort.c)
 *     DSA_InsertItem @ 0x1800A8D60 (DSA_InsertItem.c)
 *     DPA_GetPtr @ 0x1800AD390 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Grow @ 0x18013D2E0 (DPA_Grow.c)
 *     ?Create@?$CDPA_Base@U?$OFFSET@VCCacheShortcut@@@@V?$CTContainer_PolicyUnOwned@U?$OFFSET@VCCacheShortcut@@@@@@@@QEAAHH@Z @ 0x18013D3D8 (-Create@-$CDPA_Base@U-$OFFSET@VCCacheShortcut@@@@V-$CTContainer_PolicyUnOwned@U-$OFFSET@VCCacheS.c)
 *     ?DeleteAllPtrs@?$CDPA_Base@U?$OFFSET@VCCacheShortcut@@@@V?$CTContainer_PolicyUnOwned@U?$OFFSET@VCCacheShortcut@@@@@@@@QEAAHXZ @ 0x18013D408 (-DeleteAllPtrs@-$CDPA_Base@U-$OFFSET@VCCacheShortcut@@@@V-$CTContainer_PolicyUnOwned@U-$OFFSET@V.c)
 *     ?Destroy@?$CDPA_Base@U?$OFFSET@VCCacheShortcut@@@@V?$CTContainer_PolicyUnOwned@U?$OFFSET@VCCacheShortcut@@@@@@@@QEAAHXZ @ 0x18013D428 (-Destroy@-$CDPA_Base@U-$OFFSET@VCCacheShortcut@@@@V-$CTContainer_PolicyUnOwned@U-$OFFSET@VCCache.c)
 *     ??$SharedMemAllocArray@U?$OFFSET@VCCacheShortcut@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU?$OFFSET_ARRAY@U?$OFFSET@VCCacheShortcut@@@@@@PEAPEAU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x18013D77C (--$SharedMemAllocArray@U-$OFFSET@VCCacheShortcut@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU-$OFFSET_AR.c)
 *     ?NewImpl@?$OFFSET@U?$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z @ 0x18013D810 (-NewImpl@-$OFFSET@U-$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z.c)
 *     ?_CreateAppInfoFromShortcuts@CAppResolverCacheBuilder@@AEAAJAEBV?$CDPAWeak@U?$OFFSET@VCCacheShortcut@@@@@@HHPEAU?$OFFSET@VCCacheAppInfo@@@@PEAPEBU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x18013E320 (-_CreateAppInfoFromShortcuts@CAppResolverCacheBuilder@@AEAAJAEBV-$CDPAWeak@U-$OFFSET@VCCacheShor.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@QEBAAEAU?$OFFSET@VCCacheCategory@@@@H@Z @ 0x1805A3B94 (--A-$CSimpleArray@U-$OFFSET@VCCacheCategory@@@@@ATL@@QEBAAEAU-$OFFSET@VCCacheCategory@@@@H@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_SaveAppInfosAndShortcuts(__int64 a1, __int64 a2, __int64 a3)
{
  int *v3; // rax
  LPARAM v4; // r12
  int v5; // r15d
  int v6; // edi
  int v7; // r12d
  struct _DSA *v8; // r14
  HDPA v9; // rbx
  struct _DPA *v10; // rsi
  int v11; // r13d
  LPARAM v12; // r14
  unsigned int *v13; // r12
  __int64 v14; // rcx
  unsigned int v15; // eax
  int v16; // edi
  unsigned int v17; // edx
  int v18; // eax
  __int64 v19; // rax
  LPARAM v20; // rax
  __int64 v21; // rax
  HDPA v22; // rdi
  int v23; // ecx
  int v24; // r12d
  __int64 v25; // r13
  __int64 v26; // rsi
  unsigned int *v27; // rdx
  unsigned int *v28; // rcx
  __int64 v29; // rax
  LPARAM v30; // rcx
  __int64 v31; // rax
  LPARAM v32; // rax
  __int64 v33; // rdx
  const WCHAR *v34; // r8
  __int64 v35; // rax
  const WCHAR *v36; // rcx
  int v37; // eax
  unsigned int *v38; // rsi
  unsigned int v39; // eax
  int v40; // ebx
  unsigned int v41; // edx
  int v42; // eax
  __int64 v43; // rax
  LPARAM v44; // r12
  LPARAM v45; // rax
  unsigned int v46; // ecx
  LPARAM v47; // rsi
  __int64 v48; // rax
  unsigned int v49; // ebx
  _DWORD *v50; // rdx
  __int64 v51; // rcx
  LPARAM v52; // rcx
  int v53; // eax
  __int64 v54; // r13
  unsigned __int64 v55; // r15
  unsigned __int64 v56; // rax
  char *v57; // rax
  char *v58; // r12
  int v59; // ecx
  __int64 v60; // rdx
  _DWORD *v61; // rax
  signed int v62; // r14d
  __int64 v63; // r13
  int v64; // eax
  __int64 v65; // rdx
  _DWORD *v66; // rcx
  __int64 v67; // r14
  signed int v68; // ebx
  __int64 v69; // rcx
  int v70; // eax
  __int64 v71; // rdx
  _DWORD *v72; // rcx
  signed int v73; // edi
  __int64 v74; // rcx
  int v75; // eax
  __int64 v76; // rbx
  __int64 v77; // r14
  _DWORD *Ptr; // rax
  int bIgnoreCase; // [rsp+28h] [rbp-89h]
  int v81; // [rsp+38h] [rbp-79h]
  int v82; // [rsp+38h] [rbp-79h]
  int v83; // [rsp+3Ch] [rbp-75h]
  HDPA v84; // [rsp+40h] [rbp-71h] BYREF
  HDPA pdpa; // [rsp+48h] [rbp-69h] BYREF
  HDPA hdpa; // [rsp+50h] [rbp-61h] BYREF
  __int64 v87; // [rsp+58h] [rbp-59h]
  __int64 v88; // [rsp+60h] [rbp-51h]
  LPARAM v89; // [rsp+68h] [rbp-49h]
  HDSA v90; // [rsp+70h] [rbp-41h] BYREF
  __int64 v91; // [rsp+78h] [rbp-39h]
  __int64 v92; // [rsp+80h] [rbp-31h]
  __int64 v93; // [rsp+88h] [rbp-29h] BYREF
  __int64 v94; // [rsp+90h] [rbp-21h] BYREF
  __int64 v95; // [rsp+98h] [rbp-19h] BYREF
  int pitem; // [rsp+A8h] [rbp-9h] BYREF
  __int64 v97; // [rsp+B0h] [rbp-1h] BYREF
  __int64 v98; // [rsp+B8h] [rbp+7h] BYREF
  __int64 v99; // [rsp+C0h] [rbp+Fh] BYREF
  __int64 v100; // [rsp+C8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v3 = *(int **)(a1 + 16);
  v4 = *(_QWORD *)(a1 + 48);
  v5 = 0;
  v91 = a3;
  v87 = a2;
  v88 = a1;
  v89 = v4;
  pdpa = 0LL;
  v84 = 0LL;
  hdpa = 0LL;
  if ( v3 )
    v6 = *v3;
  else
    v6 = 0;
  v81 = v6;
  if ( !CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Create(&pdpa, v6) )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5E9,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)0x8007000ELL,
      bIgnoreCase);
    v7 = -2147024882;
    goto LABEL_163;
  }
  v90 = DSA_Create(4, v6);
  v8 = v90;
  if ( !v90 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x5EC,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)0x8007000ELL,
      bIgnoreCase);
    v7 = -2147024882;
    goto LABEL_163;
  }
  if ( CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Create(&v84, v6) )
  {
    if ( !CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Create(&hdpa, v6) )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x5F6,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)0x8007000ELL,
        bIgnoreCase);
      v7 = -2147024882;
LABEL_157:
      if ( hdpa && !IsProcessShutdownInProgress() )
        CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Destroy(&hdpa);
      goto LABEL_160;
    }
    v9 = pdpa;
    v10 = hdpa;
    v11 = 0;
    v83 = 0;
    if ( v6 > 0 )
    {
      v12 = v4;
      do
      {
        v13 = 0LL;
        v14 = *(_QWORD *)(v88 + 16);
        if ( v14 && v11 >= 0 && v11 < *(_DWORD *)v14 )
          v13 = (unsigned int *)(*(_QWORD *)(v14 + 8) + (unsigned int)(v11 * *(_DWORD *)(v14 + 20)));
        if ( !v9 )
          goto LABEL_27;
        v15 = *(_DWORD *)v9;
        v16 = 0x7FFFFFFF;
        if ( *(_DWORD *)v9 != 0x7FFFFFFF )
          v16 = *(_DWORD *)v9;
        v17 = v15 + 1;
        if ( v15 + 1 < v15 )
          goto LABEL_27;
        v18 = *((_DWORD *)v9 + 6);
        if ( v18 < 0 || v17 > v18 && !DPA_Grow(v9, v17) )
          goto LABEL_27;
        if ( v16 < *(_DWORD *)v9 )
          memmove(
            (void *)(*((_QWORD *)v9 + 1) + 8LL * (v16 + 1)),
            (const void *)(*((_QWORD *)v9 + 1) + 8LL * v16),
            8LL * (*(_DWORD *)v9 - v16));
        *(_QWORD *)(*((_QWORD *)v9 + 1) + 8LL * v16) = v13;
        ++*(_DWORD *)v9;
        if ( v16 == -1 )
LABEL_27:
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x600,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)0x8007000ELL,
            bIgnoreCase);
        v19 = *v13;
        if ( (_DWORD)v19 != -1 )
        {
          v20 = v12 + v19;
          if ( v20 )
          {
            if ( (*(_DWORD *)(v20 + 76) & 0x40000) != 0 )
              DPA_InsertPtr(v10, 0x7FFFFFFF, v13);
          }
        }
        ++v11;
      }
      while ( v11 < v81 );
      v8 = v90;
      v4 = v89;
    }
    if ( v9 )
    {
      DPA_Sort(v9, CAppResolverCacheBuilder::s_SortByAppIDCallback, v4);
      LODWORD(v21) = *(_DWORD *)v9;
    }
    else
    {
      LODWORD(v21) = 0;
    }
    v22 = v84;
    v23 = 1;
    v21 = (int)v21;
    v82 = 1;
    v24 = 0;
    v92 = v21;
    v25 = 1LL;
    if ( (int)v21 >= 1LL )
    {
      v26 = 0LL;
      while ( v83 >= 0 )
      {
        if ( v25 == v21 )
          goto LABEL_61;
        if ( v9 && v25 >= 0 && v25 < *(int *)v9 )
        {
          _mm_lfence();
          v9 = pdpa;
          v22 = v84;
          v27 = *(unsigned int **)(*((_QWORD *)pdpa + 1) + 8 * v25);
        }
        else
        {
          v27 = 0LL;
        }
        if ( v9 && v26 >= 0 && v26 < *(int *)v9 )
        {
          _mm_lfence();
          v9 = pdpa;
          v22 = v84;
          v28 = *(unsigned int **)(*((_QWORD *)pdpa + 1) + 8 * v26);
        }
        else
        {
          v28 = 0LL;
        }
        v29 = *v28;
        v30 = 0LL;
        if ( (_DWORD)v29 != -1 )
          v30 = v89 + v29;
        v31 = *v27;
        if ( (_DWORD)v31 == -1 )
          v32 = 0LL;
        else
          v32 = v89 + v31;
        v33 = *(unsigned int *)(v32 + 44);
        v34 = 0LL;
        if ( (_DWORD)v33 != -1 )
          v34 = (const WCHAR *)(v89 + v33);
        v35 = *(unsigned int *)(v30 + 44);
        v36 = 0LL;
        if ( (_DWORD)v35 != -1 )
          v36 = (const WCHAR *)(v89 + v35);
        v37 = CompareStringOrdinal(v36, -1, v34, -1, 1);
        v23 = v82;
        if ( v37 != 2 )
        {
LABEL_61:
          v90 = 0LL;
          pitem = -1;
          v83 = CAppResolverCacheBuilder::_CreateAppInfoFromShortcuts(v88, (FILETIME)&pdpa, v24, v23 - 1, &pitem, &v90);
          if ( v83 >= 0 )
          {
            DSA_InsertItem(v8, 0x7FFFFFFF, &pitem);
            v38 = (unsigned int *)v90;
            if ( v90 )
            {
              if ( v22 )
              {
                v39 = *(_DWORD *)v22;
                v40 = 0x7FFFFFFF;
                if ( *(_DWORD *)v22 != 0x7FFFFFFF )
                  v40 = *(_DWORD *)v22;
                v41 = v39 + 1;
                if ( v39 + 1 >= v39 )
                {
                  v42 = *((_DWORD *)v22 + 6);
                  if ( v42 >= 0 && (v41 <= v42 || DPA_Grow(v22, v41)) )
                  {
                    if ( v40 < *(_DWORD *)v22 )
                      memmove(
                        (void *)(*((_QWORD *)v22 + 1) + 8LL * (v40 + 1)),
                        (const void *)(*((_QWORD *)v22 + 1) + 8LL * v40),
                        8LL * (*(_DWORD *)v22 - v40));
                    *(_QWORD *)(*((_QWORD *)v22 + 1) + 8LL * v40) = v38;
                    ++*(_DWORD *)v22;
                  }
                }
              }
              v43 = *v38;
              if ( (_DWORD)v43 != -1 )
              {
                v44 = v89;
                v45 = v89 + v43;
                if ( v45 )
                {
                  v46 = *(_DWORD *)(v45 + 20);
                  if ( v46 != -1 )
                  {
                    v47 = v89 + v46;
                    if ( v47 )
                    {
                      if ( *(_DWORD *)(v47 + 24) )
                      {
                        v48 = v91;
                        v49 = 0;
                        if ( *(int *)(v91 + 8) > 0 )
                        {
                          while ( 1 )
                          {
                            v50 = (_DWORD *)ATL::CSimpleArray<OFFSET<CCacheCategory>>::operator[](v48, v49);
                            v51 = (unsigned int)*v50;
                            v52 = (_DWORD)v51 == -1 ? 0LL : v44 + v51;
                            if ( *(_DWORD *)(v47 + 24) == *(_DWORD *)(v52 + 8) )
                              break;
                            v48 = v91;
                            if ( (signed int)++v49 >= *(_DWORD *)(v91 + 8) )
                              goto LABEL_86;
                          }
                          *(_DWORD *)(v47 + 36) = *v50;
                        }
                      }
                    }
                  }
                }
              }
            }
          }
LABEL_86:
          v23 = v82;
          v26 = v25;
          v9 = pdpa;
          v24 = v82;
        }
        v21 = v92;
        ++v23;
        ++v25;
        v82 = v23;
        if ( v25 > v92 )
        {
          v10 = hdpa;
          goto LABEL_89;
        }
      }
      v10 = hdpa;
      v7 = v83;
LABEL_110:
      DSA_DeleteAllItems(v8);
      DSA_Destroy(v8);
      if ( v7 < 0 )
      {
        v63 = v88;
      }
      else
      {
        if ( v9 )
          v62 = *(_DWORD *)v9;
        else
          v62 = 0;
        v63 = v88;
        v100 = 0xFFFFFFFFLL;
        v64 = SharedMemAllocArray<OFFSET<CCacheShortcut>>(*(_QWORD *)(v88 + 40), v62, (__int64)&v100, &v93);
        v7 = v64;
        if ( v64 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x664,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v64,
            bIgnoreCase);
        if ( v7 >= 0 )
        {
          v65 = 0LL;
          if ( v62 > 0 )
          {
            do
            {
              if ( v9 && v65 >= 0 && v65 < *(int *)v9 )
              {
                _mm_lfence();
                v9 = pdpa;
                v66 = *(_DWORD **)(*((_QWORD *)pdpa + 1) + 8 * v65);
              }
              else
              {
                v66 = 0LL;
              }
              *(_DWORD *)(v93 + 4 * v65++) = *v66;
            }
            while ( v65 < v62 );
            v22 = v84;
            v10 = hdpa;
          }
          v67 = v87;
          *(_QWORD *)(v87 + 44) = v100;
          goto LABEL_128;
        }
      }
      v67 = v87;
LABEL_128:
      CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::DeleteAllPtrs(&pdpa);
      CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Destroy(&pdpa);
      if ( v7 >= 0 )
      {
        if ( v22 )
          v68 = *(_DWORD *)v22;
        else
          v68 = 0;
        v69 = *(_QWORD *)(v63 + 40);
        v99 = 0xFFFFFFFFLL;
        v70 = SharedMemAllocArray<OFFSET<CCacheShortcut>>(v69, v68, (__int64)&v99, &v95);
        v7 = v70;
        if ( v70 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x678,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v70,
            bIgnoreCase);
        if ( v7 >= 0 )
        {
          v71 = 0LL;
          if ( v68 > 0 )
          {
            do
            {
              if ( v22 && v71 >= 0 && v71 < *(int *)v22 )
              {
                _mm_lfence();
                v22 = v84;
                v72 = *(_DWORD **)(*((_QWORD *)v84 + 1) + 8 * v71);
              }
              else
              {
                v72 = 0LL;
              }
              *(_DWORD *)(v95 + 4 * v71++) = *v72;
            }
            while ( v71 < v68 );
            v10 = hdpa;
          }
          *(_QWORD *)(v67 + 68) = v99;
        }
      }
      CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::DeleteAllPtrs(&v84);
      CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Destroy(&v84);
      if ( v7 >= 0 )
      {
        if ( v10 )
          v73 = *(_DWORD *)v10;
        else
          v73 = 0;
        v74 = *(_QWORD *)(v63 + 40);
        v98 = 0xFFFFFFFFLL;
        v75 = SharedMemAllocArray<OFFSET<CCacheShortcut>>(v74, v73, (__int64)&v98, &v94);
        v7 = v75;
        if ( v75 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x68C,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v75,
            bIgnoreCase);
        if ( v7 >= 0 )
        {
          v76 = 0LL;
          if ( v73 > 0 )
          {
            v77 = v94;
            do
            {
              Ptr = DPA_GetPtr(v10, v5++);
              *(_DWORD *)(v77 + 4 * v76++) = *Ptr;
            }
            while ( v76 < v73 );
          }
          *(_QWORD *)(v87 + 76) = v98;
        }
      }
      CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::DeleteAllPtrs(&hdpa);
      CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Destroy(&hdpa);
      goto LABEL_157;
    }
LABEL_89:
    v7 = v83;
    if ( v83 < 0 )
      goto LABEL_110;
    v53 = (*(__int64 (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v88 + 40) + 32LL))(*(_QWORD *)(v88 + 40), v87 + 16);
    v7 = v53;
    if ( v53 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x647,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v53,
        bIgnoreCase);
    if ( v7 < 0 )
    {
      v5 = 0;
      goto LABEL_110;
    }
    v54 = *(int *)v8;
    v55 = *(unsigned int *)v8;
    LODWORD(v97) = -1;
    v56 = 4 * v55;
    if ( !is_mul_ok(v55, 4uLL) )
      v56 = -1LL;
    if ( v56 >> 2 > 0xFFFFFFFF )
    {
      HIDWORD(v97) = -1;
    }
    else
    {
      HIDWORD(v97) = v56 >> 2;
      v57 = (char *)OFFSET<OFFSET<CCacheDir>>::NewImpl(v56, *(_QWORD *)(v88 + 40), &v97);
      v58 = v57;
      if ( v57 )
      {
        `vector constructor iterator'(
          v57,
          4LL,
          v55,
          (void (__fastcall *)(char *))OFFSET<CCacheRoot>::OFFSET<CCacheRoot>);
        v5 = 0;
        goto LABEL_101;
      }
    }
    v5 = 0;
    v58 = 0LL;
LABEL_101:
    if ( v58 )
    {
      v59 = 0;
      v60 = 0LL;
      if ( (int)v54 > 0 )
      {
        do
        {
          v61 = 0LL;
          if ( v59 >= 0 && v59 < *(_DWORD *)v8 )
            v61 = (_DWORD *)(*((_QWORD *)v8 + 1) + (unsigned int)(v59 * *((_DWORD *)v8 + 5)));
          ++v59;
          *(_DWORD *)&v58[4 * v60++] = *v61;
        }
        while ( v60 < v54 );
      }
      v7 = 0;
      *(_QWORD *)(v87 + 36) = v97;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x650,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)0x8007000ELL,
        bIgnoreCase);
      v7 = -2147024882;
    }
    goto LABEL_110;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x5F1,
    (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
    (const char *)0x8007000ELL,
    bIgnoreCase);
  v7 = -2147024882;
LABEL_160:
  if ( v84 && !IsProcessShutdownInProgress() )
    CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Destroy(&v84);
LABEL_163:
  if ( pdpa && !IsProcessShutdownInProgress() )
    CDPA_Base<OFFSET<CCacheShortcut>,CTContainer_PolicyUnOwned<OFFSET<CCacheShortcut>>>::Destroy(&pdpa);
  return (unsigned int)v7;
}
