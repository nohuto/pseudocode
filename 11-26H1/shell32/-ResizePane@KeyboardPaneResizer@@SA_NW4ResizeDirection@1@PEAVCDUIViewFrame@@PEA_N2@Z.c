/*
 * XREFs of ?ResizePane@KeyboardPaneResizer@@SA_NW4ResizeDirection@1@PEAVCDUIViewFrame@@PEA_N2@Z @ 0x1804CC024
 * Callers:
 *     ?HandleKeyPress@KeyboardPaneResizer@@SA_NPEAUtagMSG@@PEAVCDUIViewFrame@@PEA_N2@Z @ 0x1804CBF04 (-HandleKeyPress@KeyboardPaneResizer@@SA_NPEAUtagMSG@@PEAVCDUIViewFrame@@PEA_N2@Z.c)
 * Callees:
 *     ?DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z @ 0x1800C7790 (-DUI_GetElementRootHWND@@YAJPEAVElement@DirectUI@@PEAPEAUHWND__@@@Z.c)
 *     ?DetectFocusedPane@KeyboardPaneResizer@@SA?AW4FocusedPane@1@PEAVCDUIViewFrame@@@Z @ 0x1804CBCE4 (-DetectFocusedPane@KeyboardPaneResizer@@SA-AW4FocusedPane@1@PEAVCDUIViewFrame@@@Z.c)
 *     ?FindSizerForPane@KeyboardPaneResizer@@SAPEAVCDUISizerElement@@W4FocusedPane@1@PEAVElement@DirectUI@@@Z @ 0x1804CBE00 (-FindSizerForPane@KeyboardPaneResizer@@SAPEAVCDUISizerElement@@W4FocusedPane@1@PEAVElement@Direc.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804CC0F0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58305402@@@details@wil@@QEAA_NW4R.c)
 *     ?ResizeByDelta@CDUISizerElement@@QEAAJH@Z @ 0x18057F934 (-ResizeByDelta@CDUISizerElement@@QEAAJH@Z.c)
 */

char __fastcall KeyboardPaneResizer::ResizePane(int a1, __int64 a2, _BYTE *a3, _BYTE *a4)
{
  int v8; // eax
  CDUISizerElement *SizerForPane; // rax
  struct DirectUI::Element *v11; // rdi
  int v12; // edx
  HWND hwnd; // [rsp+60h] [rbp+18h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58305402>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58305402>::GetImpl'::`2'::impl);
  if ( a3 )
    *a3 = 0;
  if ( a4 )
    *a4 = 0;
  v8 = KeyboardPaneResizer::DetectFocusedPane(a2);
  if ( !v8 )
  {
    if ( a3 )
      *a3 = 1;
    return 0;
  }
  SizerForPane = KeyboardPaneResizer::FindSizerForPane(v8, *(DirectUI::Element **)(a2 + 128));
  v11 = SizerForPane;
  if ( !SizerForPane )
  {
    if ( a4 )
      *a4 = 1;
    return 0;
  }
  v12 = 10;
  if ( a1 != 1 )
    v12 = -10;
  if ( (int)CDUISizerElement::ResizeByDelta(SizerForPane, v12) < 0 )
    return 0;
  hwnd = 0LL;
  DUI_GetElementRootHWND(v11, &hwnd);
  if ( hwnd )
    NotifyWinEvent(0x800Au, hwnd, -4, 0);
  return 1;
}
