/*
 * XREFs of ??0CConnectionVPNItemSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800630E4
 * Callers:
 *     ??$Make@VCConnectionVPNItemSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectionVPNItemSetting@DataModel@SystemSettings@@@12@XZ @ 0x180062E74 (--$Make@VCConnectionVPNItemSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComP.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180027C4C (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@AEAUVPNSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x180065280 (-Register@-$CSingletonHelper@AEAUVPNSettingNotificationItem@@@DataModel@SystemSettings@@QEAAXPEA.c)
 */

// Hidden C++ exception states: #wind=4
SystemSettings::DataModel::CConnectionVPNItemSetting *__fastcall SystemSettings::DataModel::CConnectionVPNItemSetting::CConnectionVPNItemSetting(
        SystemSettings::DataModel::CConnectionVPNItemSetting *this)
{
  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 26) = (char *)this + 200;
  *((_QWORD *)this + 25) = (char *)this + 200;
  *(_QWORD *)this = &SystemSettings::DataModel::CConnectionVPNItemSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CConnectionVPNItemSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CConnectionVPNItemSetting::`vftable';
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_BYTE *)this + 289) = 1;
  *((_QWORD *)this + 37) = 0LL;
  SystemSettings::DataModel::CSingletonHelper<VPNSettingNotificationItem &>::Register(0LL);
  return this;
}
