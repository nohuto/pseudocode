/*
 * XREFs of ??0CDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180067200
 * Callers:
 *     ??$Make@VCDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@@12@XZ @ 0x18006709C (--$Make@VCDirectAccessSiteOverrideSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-A.c)
 * Callees:
 *     ??0CListSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18001DCEC (--0CListSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *__fastcall SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::CDirectAccessSiteOverrideSetting(
        SystemSettings::DataModel::CDirectAccessSiteOverrideSetting *this)
{
  SystemSettings::DataModel::CListSetting::CListSetting(this);
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 25) = (char *)this + 192;
  *((_QWORD *)this + 24) = (char *)this + 192;
  *((_BYTE *)this + 216) = 0;
  *(_QWORD *)this = &SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 23) = &SystemSettings::DataModel::CDirectAccessSiteOverrideSetting::`vftable';
  return this;
}
