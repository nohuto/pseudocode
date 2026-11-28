/*
 * XREFs of ?GetNewCache@CAppResolverCacheManager@@QEAAJAEBU_GUID@@PEAPEAUIMemoryMappedCache@@PEAPEAUIMemoryMappedHeap@@@Z @ 0x180139BA4
 * Callers:
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180140E34 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     ?_InitializeMemoryMappedCache@CAppResolverCacheManager@@AEAAJXZ @ 0x1800C7AEC (-_InitializeMemoryMappedCache@CAppResolverCacheManager@@AEAAJXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheManager::GetNewCache(
        CAppResolverCacheManager *this,
        const struct _GUID *a2,
        struct IMemoryMappedCache **a3,
        struct IMemoryMappedHeap **a4)
{
  int v7; // eax
  int v8; // ebx
  int v9; // eax
  int v10; // eax
  int v12; // [rsp+20h] [rbp-48h]
  int v13; // [rsp+20h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  *a4 = 0LL;
  *a3 = 0LL;
  v7 = CAppResolverCacheManager::_InitializeMemoryMappedCache(this);
  v8 = v7;
  if ( v7 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x3BC,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)(unsigned int)v7,
      v12);
  if ( v8 >= 0 )
  {
    v13 = 0;
    v9 = (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64))(**((_QWORD **)this + 47) + 24LL))(
           *((_QWORD *)this + 47),
           &GUID_AppResolverCache,
           1LL);
    v8 = v9;
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3C0,
        (unsigned int)"shell\\shell32\\appresolvercache.cpp",
        (const char *)(unsigned int)v9,
        0);
    if ( v8 >= 0 )
    {
      v10 = (*(__int64 (__fastcall **)(_QWORD, __int64, struct IMemoryMappedHeap **))(*(_QWORD *)*a3 + 40LL))(
              *a3,
              10485760LL,
              a4);
      v8 = v10;
      if ( v10 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3C3,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v10,
          v13);
    }
  }
  return (unsigned int)v8;
}
