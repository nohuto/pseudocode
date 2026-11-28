/*
 * XREFs of ?_AddCategory@CAppResolverCacheBuilder@@AEAAJAEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@IPEBG@Z @ 0x1805A3BF4
 * Callers:
 *     ?_CopyOrExtractCategories@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@AEAV?$CSimpleArray@U?$OFFSET@VCCacheCategory@@@@@ATL@@@Z @ 0x18013DCE4 (-_CopyOrExtractCategories@CAppResolverCacheBuilder@@AEAAJPEBVCCacheInstance@@AEAV-$CSimpleArray@.c)
 * Callees:
 *     ?AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z @ 0x18014CDCC (-AllocationDone@CACHE_BASE_INFO@@QEAAJPEAUIMemoryMappedHeap@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Add@?$CSimpleArray@I@ATL@@QEAAHAEAI@Z @ 0x180246270 (-Add@-$CSimpleArray@I@ATL@@QEAAHAEAI@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SharedMemAllocObject@VCCacheCategory@@@@YAJPEAUIMemoryMappedHeap@@PEAU?$OFFSET@VCCacheCategory@@@@PEAPEAVCCacheCategory@@@Z @ 0x1805A3ADC (--$SharedMemAllocObject@VCCacheCategory@@@@YAJPEAUIMemoryMappedHeap@@PEAU-$OFFSET@VCCacheCategor.c)
 *     ?AllocString@OWSTR@@SAJPEAUIMemoryMappedHeap@@PEBGPEAU1@PEAPEAG@Z @ 0x1805A3BCC (-AllocString@OWSTR@@SAJPEAUIMemoryMappedHeap@@PEBGPEAU1@PEAPEAG@Z.c)
 */

__int64 __fastcall CAppResolverCacheBuilder::_AddCategory(__int64 a1, char **a2, int a3, const unsigned __int16 *a4)
{
  int v8; // eax
  unsigned __int16 **v9; // r9
  int v10; // ebx
  struct IMemoryMappedHeap *v11; // rsi
  CACHE_BASE_INFO *v12; // rdi
  struct OWSTR *v13; // r8
  CACHE_BASE_INFO *v15; // [rsp+20h] [rbp-48h] BYREF
  int v16; // [rsp+28h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v16 = -1;
  v8 = SharedMemAllocObject<CCacheCategory>(*(_QWORD *)(a1 + 40), &v16, &v15);
  v10 = v8;
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1697LL,
      (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
      (const char *)(unsigned int)v8);
  if ( v10 >= 0 )
  {
    v11 = *(struct IMemoryMappedHeap **)(a1 + 40);
    v12 = v15;
    v13 = (CACHE_BASE_INFO *)((char *)v15 + 12);
    *((_DWORD *)v15 + 2) = a3;
    v10 = OWSTR::AllocString(v11, a4, v13, v9);
    if ( v10 < 0 || (v10 = CACHE_BASE_INFO::AllocationDone(v12, v11), v10 < 0) )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        1700LL,
        (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v10);
    if ( v10 >= 0 )
    {
      if ( (unsigned int)ATL::CSimpleArray<unsigned int>::Add(a2, &v16) )
      {
        return 0;
      }
      else
      {
        v10 = -2147024882;
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1703LL,
          (__int64)"shell\\shell32\\appresolvercachebuilder.cpp",
          (const char *)0x8007000ELL);
      }
    }
  }
  return (unsigned int)v10;
}
