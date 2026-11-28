/*
 * XREFs of ??$MakeAndInitialize@VAppsFolderManager@@UIAppsFolderManager@@@Details@WRL@Microsoft@@YAJPEAPEAUIAppsFolderManager@@@Z @ 0x1801551A0
 * Callers:
 *     ?EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ @ 0x1801392C0 (-EnsureTiledataLayerAdapter@CAppResolverCacheManager@@QEAAJXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0AppsFolderManager@@QEAA@XZ @ 0x1801552A8 (--0AppsFolderManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<AppsFolderManager,IAppsFolderManager>(_QWORD *a1)
{
  AppsFolderManager *v2; // rax
  AppsFolderManager *v3; // rdi
  unsigned int v4; // esi

  *a1 = 0LL;
  v2 = (AppsFolderManager *)operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v2 )
  {
    v3 = AppsFolderManager::AppsFolderManager(v2);
    v4 = (**(__int64 (__fastcall ***)(AppsFolderManager *, GUID *, _QWORD *))v3)(
           v3,
           &GUID_24672a4c_fcb7_4e1f_8c9d_925509a9f8dc,
           a1);
    (*(void (__fastcall **)(AppsFolderManager *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v4;
}
