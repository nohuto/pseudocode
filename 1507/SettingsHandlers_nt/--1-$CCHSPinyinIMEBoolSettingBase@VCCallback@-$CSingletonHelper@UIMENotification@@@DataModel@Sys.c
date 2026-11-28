/*
 * XREFs of ??1?$CCHSPinyinIMEBoolSettingBase@VCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAA@XZ @ 0x180129F28
 * Callers:
 *     ??1CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18012A940 (--1CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_IsAutoExpansionEnabled::_CCHSPinyinIME_IsAutoExpansionEnabled_::_1_::dtor$0 @ 0x18012AAAD (_SystemSettings--DataModel--CCHSPinyinIME_IsAutoExpansionEnabled--_CCHSPinyinIME_IsAutoExpansion.c)
 *     ??1CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18012AC70 (--1CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_IsDynamicCandidateRankingEnabled::_CCHSPinyinIME_IsDynamicCandidateRankingEnabled_::_1_::dtor$0 @ 0x18012ADDD (_SystemSettings--DataModel--CCHSPinyinIME_IsDynamicCandidateRankingEnabled--_CCHSPinyinIME_IsDyn.c)
 *     ??1CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18012AE08 (--1CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_IsReadingAutoCorrectionEnabled::_CCHSPinyinIME_IsReadingAutoCorrectionEnabled_::_1_::dtor$0 @ 0x18012AF75 (_SystemSettings--DataModel--CCHSPinyinIME_IsReadingAutoCorrectionEnabled--_CCHSPinyinIME_IsReadi.c)
 *     ??1CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@UEAA@XZ @ 0x18012AFA0 (--1CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@UEAA@XZ.c)
 *     _SystemSettings::DataModel::CCHSPinyinIME_IsSelfLearningEnabled::_CCHSPinyinIME_IsSelfLearningEnabled_::_1_::dtor$0 @ 0x18012B10D (_SystemSettings--DataModel--CCHSPinyinIME_IsSelfLearningEnabled--_CCHSPinyinIME_IsSelfLearningEn.c)
 *     ??_G?$CCHSPinyinIMEBoolSettingBase@VCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801307A0 (--_G-$CCHSPinyinIMEBoolSettingBase@VCCallback@-$CSingletonHelper@UIMENotification@@@DataModel@Sy.c)
 * Callees:
 *     ?Unregister@?$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18009346C (-Unregister@-$CSingletonHelper@W4WiFiSenseNotificationType@DataModel@SystemSettings@@@DataModel@.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>::~CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>(
        RTL_SRWLOCK *this)
{
  this->Ptr = &SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  this[1].Ptr = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  this[2].Ptr = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  this[3].Ptr = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  this[23].Ptr = &SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::WiFiSenseNotificationType>::Unregister(
    (__int64)&g_CHSPinyinIMELogicSingleton,
    this + 23);
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting((SystemSettings::DataModel::CBoolSetting *)this);
}
