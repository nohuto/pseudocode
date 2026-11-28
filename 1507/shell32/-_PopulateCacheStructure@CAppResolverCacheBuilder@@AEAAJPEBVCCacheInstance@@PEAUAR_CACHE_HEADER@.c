/*
 * XREFs of ?_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@@@Z @ 0x18013DEA8
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180140E34 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x18002EA40 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     DSA_GetItemPtr @ 0x1800A8CB0 (DSA_GetItemPtr.c)
 *     ??$SharedMemAllocArray@U?$OFFSET@VCCacheCategory@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU?$OFFSET_ARRAY@U?$OFFSET@VCCacheCategory@@@@@@PEAPEAU?$OFFSET@VCCacheCategory@@@@@Z @ 0x18013D230 (--$SharedMemAllocArray@U-$OFFSET@VCCacheCategory@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU-$OFFSET_AR.c)
 *     ??$SharedMemAllocArray@U?$OFFSET@VCCacheShortcut@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU?$OFFSET_ARRAY@U?$OFFSET@VCCacheShortcut@@@@@@PEAPEAU?$OFFSET@VCCacheShortcut@@@@@Z @ 0x18013D77C (--$SharedMemAllocArray@U-$OFFSET@VCCacheShortcut@@@@@@YAJPEAUIMemoryMappedHeap@@KPEAU-$OFFSET_AR.c)
 *     ?NewImpl@?$OFFSET@U?$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z @ 0x18013D810 (-NewImpl@-$OFFSET@U-$OFFSET@VCCacheDir@@@@@@SAPEAX_KPEAUIMemoryMappedHeap@@PEAU1@@Z.c)
 *     ?_CopyOrExtractCategories@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@AEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@@Z @ 0x18013DCE4 (-_CopyOrExtractCategories@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@AEAV-$CSimpleArray@.c)
 *     ?_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@@Z @ 0x18013E840 (-_SaveAppInfosAndShortcuts@CAppResolverCacheBuilder@@AEAAJPEAUAR_CACHE_HEADER@@AEAV-$CSimpleArra.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??A?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@QEBAAEAU?$OFFSET@VCCacheCategory@@@@H@Z @ 0x1805A3B94 (--A-$CSimpleArray@U-$OFFSET@VCCacheCategory@@@@@ATL@@QEBAAEAU-$OFFSET@VCCacheCategory@@@@H@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_PopulateCacheStructure(
        CAppResolverCacheBuilder *this,
        const struct CCacheInstance *a2,
        struct AR_CACHE_HEADER *a3)
{
  int Categories; // eax
  int v6; // eax
  int v7; // ebx
  unsigned __int64 v8; // rsi
  __int64 v9; // rcx
  int v10; // eax
  unsigned int v11; // ebx
  char *v12; // r14
  _DWORD *v13; // rax
  unsigned int *v14; // rax
  unsigned int v15; // esi
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  char *v18; // rbx
  __int64 v19; // rdx
  int v20; // ecx
  __int64 i; // r8
  __int64 v22; // rdx
  _DWORD *v23; // rax
  unsigned int *v24; // rax
  unsigned int v25; // r14d
  unsigned __int64 v26; // rax
  __int64 v27; // rdx
  char *v28; // rsi
  int v29; // r13d
  int v30; // r12d
  __int64 j; // r15
  _DWORD *ItemPtr; // rax
  __int64 v33; // r14
  _DWORD *v34; // rax
  __int64 v35; // rcx
  int v36; // eax
  __int64 v37; // r9
  __int64 v38; // r8
  __int64 v39; // r11
  int v40; // ecx
  __int64 v41; // rdx
  _DWORD *v42; // rax
  void *Block; // [rsp+20h] [rbp-50h] BYREF
  signed int v45; // [rsp+28h] [rbp-48h]
  int v46; // [rsp+2Ch] [rbp-44h]
  __int64 v47; // [rsp+30h] [rbp-40h] BYREF
  __int64 v48; // [rsp+38h] [rbp-38h]
  struct AR_CACHE_HEADER *v49; // [rsp+40h] [rbp-30h]
  __int64 v50; // [rsp+48h] [rbp-28h] BYREF
  __int64 v51; // [rsp+50h] [rbp-20h] BYREF
  __int64 v52; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+38h]

  Block = 0LL;
  v45 = 0;
  v46 = 0;
  v49 = a3;
  Categories = CAppResolverCacheBuilder::_CopyOrExtractCategories((__int64)this, a2, (__int64)&Block);
  if ( Categories < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6D3,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)Categories,
      (int)Block);
  v6 = CAppResolverCacheBuilder::_SaveAppInfosAndShortcuts(this, a3, &Block);
  v7 = v6;
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x6DB,
      (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)v6,
      (int)Block);
  if ( v7 >= 0 )
  {
    v8 = v45;
    v9 = *((_QWORD *)this + 5);
    v50 = 0xFFFFFFFFLL;
    v10 = SharedMemAllocArray<OFFSET<CCacheCategory>>(v9, v45, (__int64)&v50, (char **)&v52);
    v7 = v10;
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x6E2,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v10,
        (int)Block);
    if ( v7 >= 0 )
    {
      v11 = 0;
      if ( v8 )
      {
        v12 = (char *)v52;
        do
        {
          v13 = (_DWORD *)ATL::CSimpleArray<OFFSET<CCacheCategory>>::operator[](&Block, v11++);
          *(_DWORD *)v12 = *v13;
          v12 += 4;
        }
        while ( (int)v11 < v8 );
      }
      *(_QWORD *)((char *)a3 + 84) = v50;
      v14 = (unsigned int *)*((_QWORD *)this + 4);
      if ( v14 )
        v15 = *v14;
      else
        v15 = 0;
      LODWORD(v51) = -1;
      v16 = 4LL * v15;
      if ( !is_mul_ok(v15, 4uLL) )
        v16 = -1LL;
      if ( v16 >> 2 > 0xFFFFFFFF )
      {
        HIDWORD(v51) = -1;
        v18 = 0LL;
      }
      else
      {
        v17 = *((_QWORD *)this + 5);
        HIDWORD(v51) = v16 >> 2;
        v18 = (char *)OFFSET<OFFSET<CCacheDir>>::NewImpl(v16, v17, &v51);
      }
      if ( v18 )
      {
        `vector constructor iterator'(
          v18,
          4LL,
          v15,
          (void (__fastcall *)(char *))OFFSET<CCacheRoot>::OFFSET<CCacheRoot>);
        v20 = 0;
        for ( i = 0LL; i < (int)v15; *(_DWORD *)&v18[4 * i++] = *v23 )
        {
          v22 = *((_QWORD *)this + 4);
          v23 = 0LL;
          if ( v22 && v20 >= 0 && v20 < *(_DWORD *)v22 )
            v23 = (_DWORD *)(*(_QWORD *)(v22 + 8) + (unsigned int)(v20 * *(_DWORD *)(v22 + 20)));
          ++v20;
        }
        *(_QWORD *)((char *)a3 + 60) = v51;
        v24 = (unsigned int *)*((_QWORD *)this + 1);
        if ( v24 )
          v25 = *v24;
        else
          v25 = 0;
        LODWORD(v50) = -1;
        v26 = 4LL * v25;
        if ( !is_mul_ok(v25, 4uLL) )
          v26 = -1LL;
        if ( v26 >> 2 > 0xFFFFFFFF )
        {
          HIDWORD(v50) = -1;
          v28 = 0LL;
        }
        else
        {
          v27 = *((_QWORD *)this + 5);
          HIDWORD(v50) = v26 >> 2;
          v28 = (char *)OFFSET<OFFSET<CCacheDir>>::NewImpl(v26, v27, &v50);
        }
        if ( v28 )
        {
          `vector constructor iterator'(
            v28,
            4LL,
            v25,
            (void (__fastcall *)(char *))OFFSET<CCacheRoot>::OFFSET<CCacheRoot>);
          v7 = 0;
          v29 = 0;
          v48 = (int)v25;
          v30 = 0;
          for ( j = 0LL; j < v48; ++j )
          {
            if ( v7 < 0 )
              break;
            ItemPtr = DSA_GetItemPtr(*((HDSA *)this + 1), v30);
            *(_DWORD *)&v28[4 * j] = *ItemPtr;
            if ( *ItemPtr == -1 )
              v33 = 0LL;
            else
              v33 = *((_QWORD *)this + 6) + (unsigned int)*ItemPtr;
            v34 = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 3), v30);
            v35 = *((_QWORD *)this + 5);
            LODWORD(v51) = *v34 - v29;
            v52 = 0xFFFFFFFFLL;
            v36 = SharedMemAllocArray<OFFSET<CCacheShortcut>>(v35, v51, (__int64)&v52, &v47);
            v7 = v36;
            if ( v36 < 0 )
              wil::details::in1diag3::_Log_Hr(
                retaddr,
                (void *)0x715,
                (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
                (const char *)(unsigned int)v36,
                (int)Block);
            if ( v7 < 0 )
            {
              LODWORD(v37) = v51;
            }
            else
            {
              v37 = (int)v51;
              v38 = 0LL;
              if ( (int)v51 > 0 )
              {
                v39 = v47;
                v40 = v29;
                do
                {
                  v41 = *((_QWORD *)this + 2);
                  v42 = 0LL;
                  if ( v41 && v40 >= 0 && v40 < *(_DWORD *)v41 )
                    v42 = (_DWORD *)(*(_QWORD *)(v41 + 8) + (unsigned int)(v40 * *(_DWORD *)(v41 + 20)));
                  ++v40;
                  *(_DWORD *)(v39 + 4 * v38++) = *v42;
                }
                while ( v38 < v37 );
              }
              *(_QWORD *)(v33 + 12) = v52;
            }
            v29 += v37;
            ++v30;
          }
          *(_QWORD *)((char *)v49 + 52) = v50;
          goto LABEL_59;
        }
        v19 = 1798LL;
      }
      else
      {
        v19 = 1779LL;
      }
      v7 = -2147024882;
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v19,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)0x8007000ELL,
        (int)Block);
    }
  }
LABEL_59:
  if ( Block )
    free(Block);
  return (unsigned int)v7;
}
