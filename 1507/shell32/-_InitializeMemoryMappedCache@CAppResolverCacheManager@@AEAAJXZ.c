/*
 * XREFs of ?_InitializeMemoryMappedCache@CAppResolverCacheManager@@AEAAJXZ @ 0x1800C7AEC
 * Callers:
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?GetNewCache@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAUIMemoryMappedCache@@PEAPEAUIMemoryMappedHeap@@@Z @ 0x180139BA4 (-GetNewCache@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAUIMemoryMappedCache@@PEAPEAUIMemory.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheManager::_InitializeMemoryMappedCache(CAppResolverCacheManager *this)
{
  LPVOID *v1; // rcx
  unsigned int v2; // ebx
  HRESULT Instance; // eax
  unsigned int v4; // edi
  int ppv; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (LPVOID *)((char *)this + 376);
  v2 = 0;
  if ( !*v1 )
  {
    Instance = CoCreateInstance(&CLSID_MemoryMappedCacheMgr, 0LL, 1u, &GUID_ecf31d61_e474_453c_bee7_de68e441c6d0, v1);
    v4 = Instance;
    if ( Instance < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3B1,
        (unsigned int)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)Instance,
        ppv);
    return v4;
  }
  return v2;
}
