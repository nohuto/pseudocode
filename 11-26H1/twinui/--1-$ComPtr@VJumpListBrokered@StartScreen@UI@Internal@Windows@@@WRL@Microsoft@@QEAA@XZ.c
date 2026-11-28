/*
 * XREFs of ??1?$ComPtr@VJumpListBrokered@StartScreen@UI@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ @ 0x180105534
 * Callers:
 *     _Windows::Internal::UI::StartScreen::JumpListBrokeredStatics::LoadCurrent_::_1_::dtor$0 @ 0x1803BFD11 (_Windows--Internal--UI--StartScreen--JumpListBrokeredStatics--LoadCurrent_--_1_--dtor$0.c)
 *     _Microsoft::WRL::Details::MakeAndInitialize_Windows::Internal::UI::StartScreen::JumpListBrokered_Windows::Internal::UI::StartScreen::JumpListBrokered__::_1_::dtor$1 @ 0x1803BFD23 (_Microsoft--WRL--Details--MakeAndInitialize_Windows--Internal--UI--StartScreen--JumpListBrokered.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall Microsoft::WRL::ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>::~ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>(
        __int64 *a1)
{
  return Microsoft::WRL::ComPtr<Windows::Internal::UI::StartScreen::JumpListBrokered>::InternalRelease(a1);
}
