/*
 * XREFs of ??1CRadioInstance@DataModel@SystemSettings@@UEAA@XZ @ 0x18018EE10
 * Callers:
 *     ??_GCRadioInstance@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18018F190 (--_GCRadioInstance@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x18001E508 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ?Release@?$CTSmartObj@PEAVCDataDeployment@@V?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMem@@@@@@QEAAXXZ @ 0x180113DF0 (-Release@-$CTSmartObj@PEAVCDataDeployment@@V-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyNewMe.c)
 */

// Hidden C++ exception states: #wind=7
void __fastcall SystemSettings::DataModel::CRadioInstance::~CRadioInstance(
        SystemSettings::DataModel::CRadioInstance *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CRadioInstance::`vftable'{for `SystemSettings::DataModel::ISettingItem'};
  *((_QWORD *)this + 1) = &SystemSettings::DataModel::CCHTQuickIME_CJKUIExtension::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<IWeakReferenceSource,Microsoft::WRL::Details::InterfaceList<SystemSettings::DataModel::ISettingItemTelemetry,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>>,1,0>'};
  *((_QWORD *)this + 2) = &SystemSettings::DataModel::CRadioInstance::`vftable'{for `SystemSettings::DataModel::ISettingItemTelemetry'};
  *((_QWORD *)this + 3) = &SystemSettings::DataModel::CBatterySaverBackgroundPageLink::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<1>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  CTSmartObj<CDataDeployment *,CTSmartPtr_PolicyComplete<CTContainer_PolicyNewMem>>::Release((__int64 (__fastcall ****)(_QWORD, __int64))this + 28);
  Windows::Internal::String::~String((HSTRING *)this + 27);
  Windows::Internal::String::~String((HSTRING *)this + 26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 23);
  SystemSettings::DataModel::CBoolSetting::~CBoolSetting(this);
}
