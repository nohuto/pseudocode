/*
 * XREFs of ??0?$CCHSPinyinIMEBoolSettingBase@VCCallback@?$CSingletonHelper@UIMENotification@@@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAA@XZ @ 0x180128158
 * Callers:
 *     ??0CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801285B0 (--0CCHSPinyinIME_IsAutoExpansionEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801286E8 (--0CCHSPinyinIME_IsDynamicCandidateRankingEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128740 (--0CCHSPinyinIME_IsReadingAutoCorrectionEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128798 (--0CCHSPinyinIME_IsSelfLearningEnabled@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ @ 0x180003660 (--0CBoolSetting_False@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Register@?$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataModel@SystemSettings@@QEAAXPEAVCCallback@123@@Z @ 0x18013B250 (-Register@-$CSingletonHelper@W4ProfileHelperNotificationType@DataModel@SystemSettings@@@DataMode.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CBoolSetting_False *__fastcall SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>(
        SystemSettings::DataModel::CBoolSetting_False *a1)
{
  SystemSettings::DataModel::CBoolSetting_False::CBoolSetting_False(a1);
  *((_QWORD *)a1 + 23) = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)a1 + 26) = 0LL;
  *((_QWORD *)a1 + 25) = (char *)a1 + 192;
  *((_QWORD *)a1 + 24) = (char *)a1 + 192;
  *(_QWORD *)a1 = &SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)a1 + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)a1 + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)a1 + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)a1 + 23) = &SystemSettings::DataModel::CCHSPinyinIMEBoolSettingBase<SystemSettings::DataModel::CSingletonHelper<IMENotification>::CCallback>::`vftable';
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::ProfileHelperNotificationType>::Register(&g_CHSPinyinIMELogicSingleton);
  return a1;
}
