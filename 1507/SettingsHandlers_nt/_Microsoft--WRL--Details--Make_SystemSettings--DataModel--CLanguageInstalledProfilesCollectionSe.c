/*
 * XREFs of _Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting__::_1_::dtor$0 @ 0x1800EC49E
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VCAccountPictureSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ @ 0x1800EE6D8 (--1-$ComPtr@VCAccountPictureSetting@DataModel@SystemSettings@@@WRL@Microsoft@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::Make_SystemSettings::DataModel::CLanguageInstalledProfilesCollectionSetting__::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  result = *(_DWORD *)(a2 + 32) & 1;
  if ( (_DWORD)result )
  {
    *(_DWORD *)(a2 + 32) &= ~1u;
    return Microsoft::WRL::ComPtr<SystemSettings::DataModel::CAccountPictureSetting>::~ComPtr<SystemSettings::DataModel::CAccountPictureSetting>(*(_QWORD *)(a2 + 96));
  }
  return result;
}
