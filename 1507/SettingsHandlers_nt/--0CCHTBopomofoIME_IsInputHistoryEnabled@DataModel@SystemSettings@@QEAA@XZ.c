/*
 * XREFs of ??0CCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@QEAA@XZ @ 0x180128E70
 * Callers:
 *     ??$Make@VCCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@@12@XZ @ 0x18012629C (--$Make@VCCHTBopomofoIME_IsInputHistoryEnabled@DataModel@SystemSettings@@@Details@WRL@Microsoft@.c)
 * Callees:
 *     ??0CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ @ 0x180128BD0 (--0CCHTBopomofoIMEBoolSettingBase@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled *__fastcall SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::CCHTBopomofoIME_IsInputHistoryEnabled(
        SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled *this)
{
  SystemSettings::DataModel::CCHTBopomofoIMEBoolSettingBase::CCHTBopomofoIMEBoolSettingBase(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCHTBopomofoIME_IsInputHistoryEnabled::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CMouseCursorSetting::`vftable';
  return this;
}
