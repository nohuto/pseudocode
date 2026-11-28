/*
 * XREFs of ??0CUserTile@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BBEF4
 * Callers:
 *     ??$Make@VCUserTile@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCUserTile@DataModel@SystemSettings@@@12@XZ @ 0x1801B9FD8 (--$Make@VCUserTile@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCUserTile@Da.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800180EC (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x1801987CC (-Register@-$CSingletonHelper@W4UserManagerUpdate@DataModel@SystemSettings@@@DataModel@SystemSett.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CUserTile *__fastcall SystemSettings::DataModel::CUserTile::CUserTile(
        SystemSettings::DataModel::CUserTile *this)
{
  __int64 v2; // rcx

  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = (char *)this + 192;
  *((_QWORD *)this + 24) = (char *)this + 192;
  *(_QWORD *)this = &SystemSettings::DataModel::CUserTile::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CUserTile::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::UserManagerUpdate>::Register(
    v2,
    (__int64)this + 184);
  return this;
}
