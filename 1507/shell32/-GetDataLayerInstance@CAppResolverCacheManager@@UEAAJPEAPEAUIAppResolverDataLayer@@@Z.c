/*
 * XREFs of ?GetDataLayerInstance@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverDataLayer@@@Z @ 0x1800C7EF0
 * Callers:
 *     ?GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800D5AB0 (-GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z @ 0x1800D8A80 (-GetItem@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@PEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z @ 0x1800F8E80 (-EnumItems@CAppResolver@@UEAAJW4START_MENU_APP_ITEMS_FLAGS@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBUROOTSCANINFO@@W4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180140E34 (-ScanFoldersAndCreateNewCache@CAppResolverCacheBuilder@@QEAAJPEAVCAppResolverCacheManager@@IPEBU.c)
 * Callees:
 *     ??_GCCacheInstance@@AEAAPEAXI@Z @ 0x1800A5FC4 (--_GCCacheInstance@@AEAAPEAXI@Z.c)
 *     ?Release@CCacheInstance@@QEAAJXZ @ 0x1800A5FF0 (-Release@CCacheInstance@@QEAAJXZ.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1?$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801E7F40 (--1-$MakeAllocator@VCCellArray@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolverCacheManager::GetDataLayerInstance(
        CAppResolverCacheManager *this,
        struct IAppResolverDataLayer **a2)
{
  volatile signed __int32 *CacheInstance; // rdi
  unsigned int v4; // ebp
  _QWORD *v5; // rax
  _QWORD *v6; // rbx
  struct Microsoft::WRL::Details::ModuleBase *v7; // r14
  CCacheInstance *v8; // rcx
  BOOL SecuritySet[14]; // [rsp+20h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  CacheInstance = (volatile signed __int32 *)CAppResolverCacheManager::GetCacheInstance(this);
  if ( !CacheInstance )
  {
    v4 = -2147024882;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x73,
      (unsigned int)"shell\\shell32\\appresolvercache.cpp",
      (const char *)0x8007000ELL,
      SecuritySet[0]);
    return v4;
  }
  *a2 = 0LL;
  v5 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  *(_QWORD *)SecuritySet = v5;
  v6 = v5;
  if ( v5 )
  {
    v7 = Microsoft::WRL::Details::ModuleBase::module_;
    *((_DWORD *)v5 + 3) = 1;
    *v5 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IAppResolverDataLayer,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
    if ( v7 )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v7 + 8LL))(v7);
    *v6 = &CAppResolverDataLayer::`vftable';
    v6[2] = 0LL;
    v8 = (CCacheInstance *)v6[2];
    v6[2] = 0LL;
    if ( v8 )
      CCacheInstance::Release(v8);
    v6[2] = CacheInstance;
    _InterlockedIncrement(CacheInstance);
    v4 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IAppResolverDataLayer **))SecuritySet)(
           *(_QWORD *)SecuritySet,
           &GUID_31805342_4401_4f82_a414_f0147e6197ab,
           a2);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
    if ( (v4 & 0x80000000) == 0 )
      goto LABEL_11;
  }
  else
  {
    Microsoft::WRL::Details::MakeAllocator<CCellArray>::~MakeAllocator<CCellArray>(SecuritySet);
    v4 = -2147024882;
  }
  wil::details::in1diag3::_Log_Hr(
    retaddr,
    (void *)0x76,
    (unsigned int)"shell\\shell32\\appresolvercache.cpp",
    (const char *)v4,
    SecuritySet[0]);
LABEL_11:
  if ( _InterlockedExchangeAdd(CacheInstance, 0xFFFFFFFF) == 1 )
    CCacheInstance::`scalar deleting destructor'((CCacheInstance *)CacheInstance);
  return v4;
}
