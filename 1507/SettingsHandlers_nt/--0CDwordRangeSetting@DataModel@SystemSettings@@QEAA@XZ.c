/*
 * XREFs of ??0CDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18001DCA4
 * Callers:
 *     ??$Make@VCCursorThicknessSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCursorThicknessSetting@DataModel@SystemSettings@@@12@XZ @ 0x18001CF64 (--$Make@VCCursorThicknessSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr.c)
 *     ??0CNarratorDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180032790 (--0CNarratorDwordRangeSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??$Make@VCTextToSpeechSpeedSetting@Speech@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTextToSpeechSpeedSetting@Speech@SystemSettings@@@12@XZ @ 0x1800E20D4 (--$Make@VCTextToSpeechSpeedSetting@Speech@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@.c)
 *     ??0CInputMouseSetScrollLines@DataModel@SystemSettings@@QEAA@XZ @ 0x180177D4C (--0CInputMouseSetScrollLines@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CInputTouchPadSetCursorSpeed@Input@SystemSettings@@QEAA@XZ @ 0x180179FD0 (--0CInputTouchPadSetCursorSpeed@Input@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800180EC (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CDwordRangeSetting *__fastcall SystemSettings::DataModel::CDwordRangeSetting::CDwordRangeSetting(
        SystemSettings::DataModel::CDwordRangeSetting *this)
{
  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CDwordRangeSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  return this;
}
