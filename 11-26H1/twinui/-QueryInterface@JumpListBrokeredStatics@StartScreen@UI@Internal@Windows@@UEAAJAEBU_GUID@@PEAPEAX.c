/*
 * XREFs of ?QueryInterface@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180105010
 * Callers:
 *     ?QueryInterface@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x18024BF60 (-QueryInterface@JumpListBrokeredStatics@StartScreen@UI@Internal@Windows@@W7EAAJAEBU_GUID@@PEAPEA.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::QueryInterface(
        __int64 this,
        _DWORD *a2,
        _QWORD *a3)
{
  return Microsoft::WRL::Details::RuntimeClassBaseT<13>::AsIID<Microsoft::WRL::ActivationFactory<Microsoft::WRL::Implements<Windows::Internal::UI::StartScreen::IJumpListBrokeredStatics,>,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>>(
           this,
           a2,
           a3);
}
