/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::_Uninitialized_copy_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours___Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours___std::allocator_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours____::_1_::dtor$0
 * Callees:
 *     ??$_Destroy_range@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAXPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAU12345@AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>::~_Uninitialized_backout_al<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(
        __int64 a1)
{
  std::_Destroy_range<std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(
    *(volatile signed __int32 ***)a1,
    *(Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **)(a1 + 8));
}
