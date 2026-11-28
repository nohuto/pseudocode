/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAA@XZ @ 0x18033208C
 * Callers:
 *     _std::_Uninitialized_copy_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours___Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours___std::allocator_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours____::_1_::dtor$0 @ 0x1803C9164 (_std--_Uninitialized_copy_Windows--Internal--UI--WindowsTip--CreativeStepVisualDataForGuidedTour.c)
 * Callees:
 *     <none>
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>::~_Uninitialized_backout_al<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(
        Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **a1)
{
  std::_Destroy_range<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(
    *a1,
    a1[1]);
}
