/*
 * XREFs of ??1PublicShellFeedbackBroker@@UEAA@XZ
 * Callers:
 *     ??_EPublicShellFeedbackBroker@@UEAAPEAXI@Z
 * Callees:
 *     ??1?$unique_ptr@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@U?$default_delete@VIStringFeedbackEngineExternal@Feedback@Internal@Windows@@@std@@@std@@QEAA@XZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall PublicShellFeedbackBroker::~PublicShellFeedbackBroker(PublicShellFeedbackBroker *this)
{
  std::unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal>::~unique_ptr<Windows::Internal::Feedback::IStringFeedbackEngineExternal>((__int64 (__fastcall ****)(_QWORD, __int64))this + 10);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 9);
  *((_DWORD *)this + 17) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 7);
}
