/*
 * XREFs of ??1PRESENTED_WINDOW_CALLBACK_TRIGGER@CAppViewManager@@QEAA@XZ
 * Callers:
 *     ?Release@?$CRefCountedObject@UPRESENTED_WINDOW_CALLBACK_TRIGGER@CAppViewManager@@@@UEAAKXZ
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall CAppViewManager::PRESENTED_WINDOW_CALLBACK_TRIGGER::~PRESENTED_WINDOW_CALLBACK_TRIGGER(
        CAppViewManager::PRESENTED_WINDOW_CALLBACK_TRIGGER *this)
{
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 2);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 1);
}
