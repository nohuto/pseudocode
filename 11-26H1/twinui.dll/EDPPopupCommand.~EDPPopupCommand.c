/*
 * XREFs of ??1EDPPopupCommand@@UEAA@XZ
 * Callers:
 *     ??_ECAppCrusherPopupCommand@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall EDPPopupCommand::~EDPPopupCommand(EDPPopupCommand *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 3);
  *((_DWORD *)this + 3) = -1073741823;
}
