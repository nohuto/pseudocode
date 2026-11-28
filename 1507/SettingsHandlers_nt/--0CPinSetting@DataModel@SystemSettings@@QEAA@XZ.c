/*
 * XREFs of ??0CPinSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x1801BB7AC
 * Callers:
 *     ??$Make@VCPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCPinSetting@DataModel@SystemSettings@@@12@XZ @ 0x1801B980C (--$Make@VCPinSetting@DataModel@SystemSettings@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCPinSettin.c)
 * Callees:
 *     ??0CActionSetting@DataModel@SystemSettings@@QEAA@XZ @ 0x180027C4C (--0CActionSetting@DataModel@SystemSettings@@QEAA@XZ.c)
 */

SystemSettings::DataModel::CPinSetting *__fastcall SystemSettings::DataModel::CPinSetting::CPinSetting(
        SystemSettings::DataModel::CPinSetting *this)
{
  SystemSettings::DataModel::CPinSetting *result; // rax

  SystemSettings::DataModel::CActionSetting::CActionSetting(this);
  *(_QWORD *)this = &SystemSettings::DataModel::CPinSetting::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CDisplayDialogLauncher::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_QWORD *)this + 24) = 0LL;
  *((_QWORD *)this + 25) = 0LL;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_QWORD *)this + 28) = 0LL;
  *((_QWORD *)this + 29) = 0LL;
  *((_QWORD *)this + 30) = 0LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  *((_QWORD *)this + 35) = 0LL;
  *((_DWORD *)this + 72) = 0;
  *((_WORD *)this + 146) = 0;
  *((_BYTE *)this + 294) = 0;
  *((_QWORD *)this + 37) = 0LL;
  result = this;
  *((_DWORD *)this + 44) = 3;
  return result;
}
