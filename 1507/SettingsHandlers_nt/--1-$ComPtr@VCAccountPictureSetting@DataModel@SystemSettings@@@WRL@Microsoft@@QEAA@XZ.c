/*
 * XREFs of ??1?$ComPtr@VCAccountPictureSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800EE6D8
 * Callers:
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting__::_1_::dtor$0 @ 0x1800EC49E (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CLanguageInstalledProfilesCollectionSe.c)
 *     _SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting::CreateInstance_::_1_::dtor$0 @ 0x1800F1F5C (_SystemSettings--DataModel--CLanguageInstalledProfilesCollectionSetting--CreateInstance_--_1_--d.c)
 *     _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CAccountPictureSetting__::_1_::dtor$0 @ 0x1801AF6F2 (_Microsoft--WRL--Details--Make_SystemSettings--DataModel--CAccountPictureSetting__--_1_--dtor$0.c)
 *     _SystemSettings::DataModel::CAccountPictureSetting::CreateInstance_::_1_::dtor$0 @ 0x1801B21BC (_SystemSettings--DataModel--CAccountPictureSetting--CreateInstance_--_1_--dtor$0.c)
 * Callees:
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<SystemSettings::DataModel::CAccountPictureSetting>::~ComPtr<SystemSettings::DataModel::CAccountPictureSetting>(
        __int64 *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *a1;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v1 + 64) + 16LL))(v1 + 64);
  }
  return result;
}
