/*
 * XREFs of ?GetSettingsCollection@CLanguageInstalledProfilesCollectionSetting@DataModel@SystemSettings@@MEAAJXZ @ 0x1800F5BD0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::GetSettingsCollection(
        unsigned __int64 this)
{
  (*(void (__fastcall **)(unsigned __int64, unsigned __int64))(*(_QWORD *)this + 272LL))(
    this,
    this & -(__int64)(this != 64));
  return 0LL;
}
