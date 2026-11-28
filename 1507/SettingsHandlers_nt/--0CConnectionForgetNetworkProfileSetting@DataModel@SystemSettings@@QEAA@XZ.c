/*
 * XREFs of ??0CConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18008664C
 * Callers:
 *     ??$Make@VCConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@@12@XZ @ 0x180085264 (--$Make@VCConnectionForgetNetworkProfileSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180027C4C (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?GetNetworkProfileHelper@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@SAPEAV123@XZ @ 0x18008CD9C (-GetNetworkProfileHelper@CNetworkProfileHelperSingleton@DataModel@SystemSettings@@SAPEAV123@XZ.c)
 */

// Hidden C++ exception states: #wind=2
SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting *__fastcall SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting::CConnectionForgetNetworkProfileSetting(
        SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting *this)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CConnectionForgetNetworkProfileSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_WORD *)this + 100) = 0;
  *((_QWORD *)this + 26) = 0LL;
  *((_DWORD *)this + 44) = 4;
  *((_QWORD *)this + 24) = SystemSettings::DataModel::CNetworkProfileHelperSingleton::GetNetworkProfileHelper();
  return this;
}
