/*
 * XREFs of ?HandleKeyPress@KeyboardPaneResizer@@SA_NPEAUtagMSG@@PEAVCDUIViewFrame@@PEA_N2@Z @ 0x1804CBF04
 * Callers:
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800A8BC0 (-TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 * Callees:
 *     ?IsResizeKeyCombo@KeyboardPaneResizer@@SA_NAEBUtagMSG@@_N@Z @ 0x180245EAC (-IsResizeKeyCombo@KeyboardPaneResizer@@SA_NAEBUtagMSG@@_N@Z.c)
 *     ?ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z @ 0x1804CC024 (-ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804CC0F0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAA_NW4R.c)
 */

bool __fastcall KeyboardPaneResizer::HandleKeyPress(struct tagMSG *a1, struct CDUIViewFrame *a2, bool *a3, bool *a4)
{
  SHORT KeyState; // ax
  __int64 v9; // rcx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58305402>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58305402>::GetImpl'::`2'::impl);
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  KeyState = GetKeyState(16);
  if ( KeyboardPaneResizer::IsResizeKeyCombo(a1, KeyState < 0) )
  {
    if ( a1->wParam == 37 )
    {
      v9 = 0LL;
      return KeyboardPaneResizer::ResizePane(v9, a2, a3, a4);
    }
    if ( a1->wParam == 39 )
    {
      v9 = 1LL;
      return KeyboardPaneResizer::ResizePane(v9, a2, a3, a4);
    }
  }
  return 0;
}
