/*
 * XREFs of ??0CImageWithHistorySetting@@QEAA@XZ @ 0x1801D9E70
 * Callers:
 *     ??0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ @ 0x18014AF08 (--0BackgroundHistory@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ @ 0x18015424C (--0CLockScreenBackground@Personalization@SystemSettings@@QEAA@XZ.c)
 *     ??0CAccountPictureSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801B05B0 (--0CAccountPictureSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 * Callees:
 *     ??0CDataSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800180EC (--0CDataSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

CImageWithHistorySetting *__fastcall CImageWithHistorySetting::CImageWithHistorySetting(CImageWithHistorySetting *this)
{
  CImageWithHistorySetting *result; // rax

  SystemSettings::DataModel::CDataSetting::CDataSetting(this);
  *((_BYTE *)this + 184) = 0;
  *(_QWORD *)this = &CImageWithHistorySetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  result = this;
  *((_QWORD *)this + 24) = 0LL;
  return result;
}
