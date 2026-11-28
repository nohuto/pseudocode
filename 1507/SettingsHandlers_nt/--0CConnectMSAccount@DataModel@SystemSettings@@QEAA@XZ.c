/*
 * XREFs of ??0CConnectMSAccount@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BB4B0
 * Callers:
 *     ??$Make@VCConnectMSAccount@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCConnectMSAccount@DataModel@SystemSettings@@@12@XZ @ 0x1801B94B4 (--$Make@VCConnectMSAccount@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCCon.c)
 * Callees:
 *     ?Register@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801987CC (-Register@-$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 *     ??0?$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BAEA0 (--0-$FlightReadySetting@VCActionSetting@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEA.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CConnectMSAccount *__fastcall SystemSettings::DataModel::CConnectMSAccount::CConnectMSAccount(
        SystemSettings::DataModel::CConnectMSAccount *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::FlightReadySetting<SystemSettings::DataModel::CActionSetting>::FlightReadySetting<SystemSettings::DataModel::CActionSetting>((__int64)this);
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 27) = (char *)this + 208;
  *((_QWORD *)this + 26) = (char *)this + 208;
  *(_QWORD *)this = &SystemSettings::DataModel::CConnectMSAccount::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 25) = &SystemSettings::DataModel::CConnectMSAccount::`vftable';
  *((_DWORD *)this + 58) = 8;
  *((_BYTE *)this + 236) = 1;
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::Register(
    v2,
    (__int64)this + 200);
  *((_DWORD *)this + 44) = 2;
  return this;
}
