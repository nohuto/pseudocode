/*
 * XREFs of ??1CSwitchUserDataEntry@@UEAA@XZ @ 0x180307260
 * Callers:
 *     ??_ECSwitchUserDataEntry@@UEAAPEAXI@Z @ 0x180307290 (--_ECSwitchUserDataEntry@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 */

void __fastcall CSwitchUserDataEntry::~CSwitchUserDataEntry(CSwitchUserDataEntry *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 1);
  DirectUI::IDataEntry::~IDataEntry(this);
}
