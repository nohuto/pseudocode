/*
 * XREFs of ??0?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@QEAA@AEBV01@@Z
 * Callers:
 *     ??0CreativeVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@QEAA@AEBU01234@@Z
 * Callees:
 *     ??$_Uninitialized_copy@PEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@PEAU12345@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@YAPEAUCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@PEAU12345@00AEAV?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@0@@Z
 *     ??1?$_Tidy_guard@V?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@@std@@QEAA@XZ
 *     ?_Buy_raw@?$vector@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@V?$allocator@UCreativeStepVisualDataForGuidedTours@WindowsTip@UI@Internal@Windows@@@std@@@std@@AEAAX_K@Z
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=1
Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **__fastcall std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>(
        Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **a1,
        winrt::impl ***a2)
{
  unsigned __int64 v4; // rdx
  Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours **v6; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  v4 = 0x6DB6DB6DB6DB6DB7LL * (((char *)a2[1] - (char *)*a2) >> 4);
  if ( v4 )
  {
    if ( v4 > 0x249249249249249LL )
    {
      std::vector<ShellExperienceView>::_Xlength();
    }
    std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>::_Buy_raw(a1, v4);
    v6 = a1;
    a1[1] = std::_Uninitialized_copy<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *,Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours *,std::allocator<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>(
              *a2,
              a2[1],
              *a1);
    v6 = 0LL;
    std::_Tidy_guard<std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>::~_Tidy_guard<std::vector<Windows::Internal::UI::WindowsTip::CreativeStepVisualDataForGuidedTours>>((__int64 *)&v6);
  }
  return a1;
}
