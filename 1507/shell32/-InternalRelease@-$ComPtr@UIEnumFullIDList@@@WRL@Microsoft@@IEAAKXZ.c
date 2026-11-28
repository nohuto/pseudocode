/*
 * XREFs of ?InternalRelease@?$ComPtr@UIEnumFullIDList@@@WRL@Microsoft@@IEAAKXZ @ 0x1800EF488
 * Callers:
 *     ?Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z @ 0x1800EF560 (-Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z.c)
 *     ??$_EnumeratePinnedList@V_lambda_cb384a4b8492c64442f490516193e6d2_@@@CAppResolverCacheBuilder@@AEAAJAEBU_GUID@@V_lambda_cb384a4b8492c64442f490516193e6d2_@@@Z @ 0x1800F86F0 (--$_EnumeratePinnedList@V_lambda_cb384a4b8492c64442f490516193e6d2_@@@CAppResolverCacheBuilder@@A.c)
 *     ??$s_EnumeratePinnedList@V_lambda_857f39ba87d321760a1869d4d2c75342_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_857f39ba87d321760a1869d4d2c75342_@@@Z @ 0x1800FA484 (--$s_EnumeratePinnedList@V_lambda_857f39ba87d321760a1869d4d2c75342_@@@CAppEnumerator@@SAJPEAUIPi.c)
 *     ??$s_EnumeratePinnedList@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@Z @ 0x1800FA9DC (--$s_EnumeratePinnedList@V_lambda_bf694bc6db41d2b7acf83936aae133ba_@@@CAppEnumerator@@SAJPEAUIPi.c)
 *     ??$s_EnumeratePinnedList@V_lambda_3cca616d4161df3e3f92566853356197_@@@CAppEnumerator@@SAJPEAUIPinnedList@@V_lambda_3cca616d4161df3e3f92566853356197_@@@Z @ 0x1800FBA50 (--$s_EnumeratePinnedList@V_lambda_3cca616d4161df3e3f92566853356197_@@@CAppEnumerator@@SAJPEAUIPi.c)
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180139698 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     ?Release@CPinnedListEnum@@UEAAKXZ @ 0x1800EF9B0 (-Release@CPinnedListEnum@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

unsigned int __fastcall Microsoft::WRL::ComPtr<IEnumFullIDList>::InternalRelease(CPinnedListEnum **a1)
{
  CPinnedListEnum *v1; // rbx
  unsigned int result; // eax
  unsigned int (__fastcall *v3)(CPinnedListEnum *__hidden); // rdi

  v1 = *a1;
  result = 0;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(unsigned int (__fastcall **)(CPinnedListEnum *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v3 == CPinnedListEnum::Release )
      return CPinnedListEnum::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
