/*
 * XREFs of ?_CopyOrExtractCategories@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@AEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@@Z @ 0x18013DCE4
 * Callers:
 *     ?_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@@@Z @ 0x18013DEA8 (-_PopulateCacheStructure@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@PEAUAR_CACHE_HEADER@.c)
 * Callees:
 *     ?GetCategoryCount@CCacheInstance@@QEBAHXZ @ 0x18013D764 (-GetCategoryCount@CCacheInstance@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_AddCategory@CAppResolverCacheBuilder@@AEAAJAEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@IPEBG@Z @ 0x1805A3BF4 (-_AddCategory@CAppResolverCacheBuilder@@AEAAJAEAV-$CSimpleArray@U-$OFFSET@VCCacheCategory@@@@@AT.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_CopyOrExtractCategories(__int64 a1, CCacheInstance *a2, __int64 a3)
{
  int v6; // ebx
  int CategoryCount; // eax
  int v8; // ebp
  __int64 v9; // r14
  __int64 v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // r9
  int v15; // eax
  int v16; // esi
  PCWSTR *v17; // rdi
  HRESULT v18; // eax
  int v19; // eax
  int pszOutBuf[132]; // [rsp+20h] [rbp-258h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+278h] [rbp+0h]

  v6 = 0;
  CategoryCount = CCacheInstance::GetCategoryCount(a2);
  if ( CategoryCount <= 0 )
  {
    v16 = 0;
    v17 = (PCWSTR *)&CAppResolverCacheBuilder::c_rgCategoryInfo;
    do
    {
      if ( (unsigned __int64)v16 >= 0x14 )
        break;
      v18 = SHLoadIndirectString(v17[1], (PWSTR)pszOutBuf, 0x104u, 0LL);
      v6 = v18;
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6C4,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)(unsigned int)v18,
          pszOutBuf[0]);
      if ( v6 >= 0 )
      {
        v19 = CAppResolverCacheBuilder::_AddCategory(a1, a3, *(unsigned int *)v17, pszOutBuf);
        v6 = v19;
        if ( v19 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6C7,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v19,
            pszOutBuf[0]);
      }
      ++v16;
      v17 += 2;
    }
    while ( v6 >= 0 );
  }
  else
  {
    v8 = 0;
    v9 = CategoryCount;
    v10 = 0LL;
    do
    {
      if ( v10 >= v9 )
        break;
      if ( v10 < 0
        || v8 >= (int)CCacheInstance::GetCategoryCount(a2)
        || ((v11 = *(unsigned int *)(*((_QWORD *)a2 + 4) + 84LL), (_DWORD)v11 != -1)
          ? (v12 = *((_QWORD *)a2 + 2) + v11)
          : (v12 = 0LL),
            *(_DWORD *)(v12 + 4 * v10) == -1 || (v13 = *((_QWORD *)a2 + 2) + *(unsigned int *)(v12 + 4 * v10)) == 0) )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x6B7,
          (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)0x80004003LL,
          pszOutBuf[0]);
        v6 = -2147467261;
      }
      else
      {
        v14 = *(_DWORD *)(v13 + 12) == -1 ? 0LL : *((_QWORD *)a2 + 2) + *(unsigned int *)(v13 + 12);
        v15 = CAppResolverCacheBuilder::_AddCategory(a1, a3, *(unsigned int *)(v13 + 8), v14);
        v6 = v15;
        if ( v15 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x6BA,
            (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
            (const char *)(unsigned int)v15,
            pszOutBuf[0]);
      }
      ++v8;
      ++v10;
    }
    while ( v6 >= 0 );
  }
  return (unsigned int)v6;
}
