/*
 * XREFs of ?IsAppRestricted@CAppEnumFilter@@UEAA_NI@Z @ 0x180138E50
 * Callers:
 *     ?_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo@@AEBU_GUID@@PEAPEAX@Z @ 0x180138A14 (-_CreatePropStoreForLauncherItem@CAppResolver@@AEAAJPEAUIAppResolverDataLayer@@PEAUIShortcutInfo.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?IsNoRunEnabled@CAppEnumFilter@@SA_NXZ @ 0x18012C440 (-IsNoRunEnabled@CAppEnumFilter@@SA_NXZ.c)
 */

bool __fastcall CAppEnumFilter::IsAppRestricted(CAppEnumFilter *this, unsigned int a2)
{
  bool v2; // r8
  __int64 v5; // rdi
  int v6; // edx

  v2 = 0;
  if ( a2 < 3 )
  {
    v5 = a2;
    v6 = *((_DWORD *)this + a2 + 4);
    if ( v6 )
    {
      return v6 == 1;
    }
    else
    {
      v2 = (*((bool (**)(void))&CAppEnumFilter::c_rgAppRestrictionItems + 3 * v5))();
      *((_DWORD *)this + v5 + 4) = 2 - v2;
    }
  }
  return v2;
}
