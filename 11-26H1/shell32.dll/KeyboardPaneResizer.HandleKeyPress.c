/*
 * XREFs of ?HandleKeyPress@KeyboardPaneResizer@@SA_NPEAUtagMSG@@PEAVCDUIViewFrame@@PEA_N2@Z
 * Callers:
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?IsResizeKeyCombo@KeyboardPaneResizer@@SA_NAEBUtagMSG@@_N@Z
 *     ?ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z
 */

char __fastcall KeyboardPaneResizer::HandleKeyPress(struct tagMSG *a1, struct CDUIViewFrame *a2, bool *a3, bool *a4)
{
  SHORT KeyState; // ax
  int v9; // ecx

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58305402>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_58305402>::GetImpl'::`2'::impl);
  if ( a3 )
  {
    *a3 = 0;
  }
  if ( a4 )
  {
    *a4 = 0;
  }
  KeyState = GetKeyState(16);
  if ( KeyboardPaneResizer::IsResizeKeyCombo(a1, KeyState < 0) )
  {
    if ( a1->wParam == 37 )
    {
      v9 = 0;
      return KeyboardPaneResizer::ResizePane(v9, (__int64)a2, a3, a4);
    }
    if ( a1->wParam == 39 )
    {
      v9 = 1;
      return KeyboardPaneResizer::ResizePane(v9, (__int64)a2, a3, a4);
    }
  }
  return 0;
}
