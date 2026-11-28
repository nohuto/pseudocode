/*
 * XREFs of ??0CCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@QEAA@XZ @ 0x18012945C
 * Callers:
 *     ??$Make@VCCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@@12@XZ @ 0x180126C24 (--$Make@VCCHTQuickIME_DefaultInputMode@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$.c)
 * Callees:
 *     ??0CLanguageIMEListSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x180129EBC (--0CLanguageIMEListSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013B250 (-Register@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataMode.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode *__fastcall SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode::CCHTQuickIME_DefaultInputMode(
        SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode *this)
{
  SystemSettings::DataModel::CLanguageIMEListSettingBase::CLanguageIMEListSettingBase(this);
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 32) = (char *)this + 248;
  *((_QWORD *)this + 31) = (char *)this + 248;
  *(_QWORD *)this = &SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CCHTQuickIME_DefaultInputMode::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::Register(&g_CHTQuickIMELogicSingleton);
  return this;
}
