/*
 * XREFs of ??1LockScreenStatusApp@Personalization@SystemSettings@@UEAA@XZ @ 0x18015265C
 * Callers:
 *     ??_GLockScreenStatusApp@Personalization@SystemSettings@@UEAAPEAXI@Z @ 0x1801527C0 (--_GLockScreenStatusApp@Personalization@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall SystemSettings::Personalization::LockScreenStatusApp::~LockScreenStatusApp(
        SystemSettings::Personalization::LockScreenStatusApp *this)
{
  *(_QWORD *)this = &SystemSettings::Personalization::LockScreenStatusApp::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CStickyKeyBooleanSetting::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CCursorThicknessSetting::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::Personalization::CLockScreenPreview::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  WindowsDeleteString(*((HSTRING *)this + 26));
  *((_QWORD *)this + 26) = 0LL;
  WindowsDeleteString(*((HSTRING *)this + 25));
  *((_QWORD *)this + 25) = 0LL;
  SystemSettings::DataModel::CDataSetting::~CDataSetting(this);
}
