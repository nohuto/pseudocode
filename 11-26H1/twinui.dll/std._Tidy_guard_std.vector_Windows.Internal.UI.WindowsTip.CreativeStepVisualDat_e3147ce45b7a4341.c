/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??0?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAA@AEBV01@@Z
 *     _std::vector_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours_std::allocator_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours___::vector_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours_std::allocator_Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours____::_1_::dtor$0
 * Callees:
 *     ?_Tidy@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAXXZ
 */

void __fastcall std::_Tidy_guard<std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>::~_Tidy_guard<std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(
        __int64 *a1)
{
  __int64 v1; // rcx

  v1 = *a1;
  if ( v1 )
  {
    std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Tidy(v1);
  }
}
