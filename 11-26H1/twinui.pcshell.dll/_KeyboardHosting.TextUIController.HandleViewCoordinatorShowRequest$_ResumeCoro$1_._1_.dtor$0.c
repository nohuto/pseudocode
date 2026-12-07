/*
 * XREFs of _KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest$_ResumeCoro$1_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VTextUIController@KeyboardHosting@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall KeyboardHosting::TextUIController::HandleViewCoordinatorShowRequest__ResumeCoro_1_::_1_::dtor_0(
        __int64 a1,
        __int64 a2)
{
  *(_QWORD *)(a2 + 88) = *(_QWORD *)(a2 + 192) + 16LL;
  return Microsoft::WRL::ComPtr<KeyboardHosting::TextUIController>::~ComPtr<KeyboardHosting::TextUIController>(*(__int64 **)(a2 + 88));
}
