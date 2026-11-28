/*
 * XREFs of ??0CAccSPIBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002EACC
 * Callers:
 *     ??0CMouseKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18002EBA0 (--0CMouseKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CFilterKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x18003006C (--0CFilterKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CStickyKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180030260 (--0CStickyKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ??0CToggleKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800302E0 (--0CToggleKeyBooleanSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?CreateInstance@CAccSPIBooleanSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUISettingItem@23@@Z @ 0x180030890 (-CreateInstance@CAccSPIBooleanSetting@DataModel@SystemSettings@@SAJPEBUSettingDBItem@23@PEAPEAUI.c)
 * Callees:
 *     memset_0 @ 0x18000D464 (memset_0.c)
 *     ??0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1800180A4 (--0CBoolSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CAccSPIBooleanSetting *__fastcall SystemSettings::DataModel::CAccSPIBooleanSetting::CAccSPIBooleanSetting(
        SystemSettings::DataModel::CAccSPIBooleanSetting *this)
{
  SystemSettings::DataModel::CBoolSetting::CBoolSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CAccSPIBooleanSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::ShellMode::ShellModeToggle::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CBoolSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CRegistryBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  memset_0((char *)this + 184, 0, 0x3CuLL);
  return this;
}
