/*
 * XREFs of ?_HasCacheChanged@CAppResolverCacheBuilder@@AEAA_NPEBVCCacheInstance@@PEAUIMemoryMappedHeap@@@Z @ 0x18013E24C
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180140E34 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18016592A (memcmp_0.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall CAppResolverCacheBuilder::_HasCacheChanged(
        CAppResolverCacheBuilder *this,
        const void **a2,
        struct IMemoryMappedHeap *a3)
{
  char v5; // di
  int v6; // eax
  void *Buf1; // [rsp+20h] [rbp-28h] BYREF
  size_t Size; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v5 = 1;
  if ( (*(int (__fastcall **)(struct IMemoryMappedHeap *, size_t *))(*(_QWORD *)a3 + 32LL))(a3, &Size) >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(struct IMemoryMappedHeap *, void **))(*(_QWORD *)a3 + 40LL))(a3, &Buf1);
    if ( v6 >= 0 )
    {
      if ( (_DWORD)Size == *((_DWORD *)a2 + 6) )
        return memcmp_0(Buf1, a2[2], (unsigned int)Size) != 0;
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x55D,
        (unsigned int)"shell\\shell32\\appresolvercachebuilder.cpp",
        (const char *)(unsigned int)v6,
        (int)Buf1);
    }
  }
  return v5;
}
