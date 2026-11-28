/*
 * XREFs of ??0CCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@QEAA@XZ @ 0x180128484
 * Callers:
 *     ??$Make@VCCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@@12@XZ @ 0x180125174 (--$Make@VCCHSPinyinIME_FloatingIconTime@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-.c)
 * Callees:
 *     ??0CLanguageIMEListSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x180129EBC (--0CLanguageIMEListSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013B250 (-Register@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataMode.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime *__fastcall SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime::CCHSPinyinIME_FloatingIconTime(
        SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime *this)
{
  SystemSettings::DataModel::CLanguageIMEListSettingBase::CLanguageIMEListSettingBase(this);
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 32) = (char *)this + 248;
  *((_QWORD *)this + 31) = (char *)this + 248;
  *(_QWORD *)this = &SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHSPinyinIME_FloatingIconTime::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 30) = &SystemSettings::DataModel::CCHSPinyinIME_ModeKeyAssign::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::Register(&g_CHSPinyinIMELogicSingleton);
  return this;
}
