/*
 * XREFs of ?IsResizeKeyCombo@KeyboardPaneResizer@@SA_NAEBUtagMSG@@_N@Z @ 0x180245EAC
 * Callers:
 *     ?TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z @ 0x1800A8BC0 (-TranslateAcceleratorGlobalVF@CDUIViewFrame@@UEAAJPEAUtagMSG@@@Z.c)
 *     ?HandleKeyPress@KeyboardPaneResizer@@SA_NPEAUtagMSG@@PEAVCDUIViewFrame@@PEA_N2@Z @ 0x1804CBF04 (-HandleKeyPress@KeyboardPaneResizer@@SA_NPEAUtagMSG@@PEAVCDUIViewFrame@@PEA_N2@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall KeyboardPaneResizer::IsResizeKeyCombo(const struct tagMSG *a1, bool a2)
{
  bool result; // al

  if ( a1->message != 260 )
    return 0;
  if ( a1->wParam == 37 )
    return a2;
  result = a2;
  if ( a1->wParam != 39 )
    return 0;
  return result;
}
