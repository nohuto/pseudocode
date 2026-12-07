/*
 * XREFs of ??1AppCrashUI@@UEAA@XZ
 * Callers:
 *     ??_EAppCrashUI@@UEAAPEAXI@Z
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall AppCrashUI::~AppCrashUI(AppCrashUI *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 32);
  DirectUI::HWNDElement::~HWNDElement(this);
}
