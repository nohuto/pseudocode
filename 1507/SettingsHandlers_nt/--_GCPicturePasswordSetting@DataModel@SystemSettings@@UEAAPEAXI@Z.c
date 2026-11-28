/*
 * XREFs of ??_GCPicturePasswordSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801BE0D0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@23@@DataModel@SystemSettings@@UEAA@XZ @ 0x1801BC128 (--1-$CPasswordSetting@VCSetupPicturePassword@DataModel@SystemSettings@@VCRemovePicturePassword@2.c)
 */

// Hidden C++ exception states: #wind=1
SystemSettings::DataModel::CPicturePasswordSetting *__fastcall SystemSettings::DataModel::CPicturePasswordSetting::`scalar deleting destructor'(
        SystemSettings::DataModel::CPicturePasswordSetting *this,
        char a2)
{
  HKEY v4; // rcx

  *(_QWORD *)this = &SystemSettings::DataModel::CPicturePasswordSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = &SystemSettings::DataModel::CPicturePasswordSetting::`vftable';
  v4 = (HKEY)*((_QWORD *)this + 31);
  if ( v4 )
  {
    RegCloseKey(v4);
    *((_QWORD *)this + 31) = 0LL;
  }
  SystemSettings::DataModel::CPasswordSetting<SystemSettings::DataModel::CSetupPicturePassword,SystemSettings::DataModel::CRemovePicturePassword>::~CPasswordSetting<SystemSettings::DataModel::CSetupPicturePassword,SystemSettings::DataModel::CRemovePicturePassword>(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
