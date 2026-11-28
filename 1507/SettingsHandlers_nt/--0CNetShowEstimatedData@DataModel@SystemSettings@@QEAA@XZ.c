/*
 * XREFs of ??0CNetShowEstimatedData@DataModel@SystemSettings@@QEAA@XZ @ 0x180069D58
 * Callers:
 *     ??$Make@VCNetShowEstimatedData@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCNetShowEstimatedData@DataModel@SystemSettings@@@12@XZ @ 0x180069B50 (--$Make@VCNetShowEstimatedData@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@V.c)
 * Callees:
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800180A4 (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CNetShowEstimatedData *__fastcall SystemSettings::DataModel::CNetShowEstimatedData::CNetShowEstimatedData(
        SystemSettings::DataModel::CNetShowEstimatedData *this)
{
  SystemSettings::DataModel::CNetShowEstimatedData *result; // rax

  *(_QWORD *)this = &SystemSettings::DataModel::CSingletonHelper<_LanguageSettingNotificationItem &>::CCallback::`vftable';
  *((_QWORD *)this + 3) = 0LL;
  *((_QWORD *)this + 2) = (char *)this + 8;
  *((_QWORD *)this + 1) = (char *)this + 8;
  SystemSettings::DataModel::CBoolSetting::CBoolSetting((SystemSettings::DataModel::CNetShowEstimatedData *)((char *)this + 32));
  *(_QWORD *)this = &SystemSettings::DataModel::CNetShowEstimatedData::`vftable';
  *((_QWORD *)this + 4) = &SystemSettings::DataModel::CNetShowEstimatedData::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 5) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 6) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 7) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 28) = &SystemSettings::DataModel::CConnectionWcmListener::s_connectionListener;
  result = this;
  *((_WORD *)this + 108) = 0;
  *((_BYTE *)this + 218) = 0;
  *((_QWORD *)this + 102) = 0LL;
  *((_QWORD *)this + 103) = 0LL;
  return result;
}
