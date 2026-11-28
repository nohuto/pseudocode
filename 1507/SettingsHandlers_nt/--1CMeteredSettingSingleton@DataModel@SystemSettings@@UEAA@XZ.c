/*
 * XREFs of ??1CMeteredSettingSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18000AA8C
 * Callers:
 *     SystemSettings::DataModel::_dynamic_atexit_destructor_for__g_CMeteredSettingSingleton__ @ 0x1800172E0 (SystemSettings--DataModel--_dynamic_atexit_destructor_for__g_CMeteredSettingSingleton__.c)
 *     ??_ECMeteredSettingSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180176FC0 (--_ECMeteredSettingSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall SystemSettings::DataModel::CMeteredSettingSingleton::~CMeteredSettingSingleton(
        SystemSettings::DataModel::CMeteredSettingSingleton *this)
{
  *(_QWORD *)this = &SystemSettings::DataModel::CMeteredSettingSingleton::`vftable';
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((char *)this + 168);
  SystemSettings::DataModel::CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>::~CSingletonHelper<enum SystemSettings::DataModel::FlightingSettingsChangePropagationSource>(this);
}
