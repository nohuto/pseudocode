/*
 * XREFs of ?GetEnumFilter@CAppResolverCacheManager@@UEAAJPEAPEAUIAppResolverEnumFilter@@@Z @ 0x180139F30
 * Callers:
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180138A14 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CAppResolverCacheManager::GetEnumFilter(
        CAppResolverCacheManager *this,
        struct IAppResolverEnumFilter **a2)
{
  __int64 v2; // rsi

  v2 = *((_QWORD *)this + 2);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 8LL))(*((_QWORD *)this + 2));
  *a2 = (struct IAppResolverEnumFilter *)*((_QWORD *)this + 2);
  return 0LL;
}
