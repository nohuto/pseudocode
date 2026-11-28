/*
 * XREFs of ??0CCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x1801291A4
 * Callers:
 *     ??$Make@VCCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@@12@XZ @ 0x180126760 (--$Make@VCCHTChangjieIME_IsAssociatedPhraseEnabled@DataModel@SystemSettings@@@Details@WRL@Micros.c)
 * Callees:
 *     ??0CCHTChangjieIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x180128FE8 (--0CCHTChangjieIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled *__fastcall SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled::CCHTChangjieIME_IsAssociatedPhraseEnabled(
        SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled *this)
{
  SystemSettings::DataModel::CCHTChangjieIMEBoolSettingBase::CCHTChangjieIMEBoolSettingBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHTChangjieIME_IsAssociatedPhraseEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  return this;
}
