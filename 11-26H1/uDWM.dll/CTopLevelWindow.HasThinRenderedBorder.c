/*
 * XREFs of ?HasThinRenderedBorder@CTopLevelWindow@@SA_NI@Z
 * Callers:
 *     ?GetButtonHeightAndOffset@CTopLevelWindow@@AEBAXPEAH0@Z
 *     ?GetEffectiveCornerStyle@CTopLevelWindow@@AEAA?AW4CORNER_STYLE@@XZ
 *     ?GetTitlebarHeight@CTopLevelWindow@@AEBAHXZ
 *     ?s_ChooseWindowFrameFromStyle@CTopLevelWindow@@CAPEAUWindowFrame@1@I_N0@Z
 *     ?UpdateNCAreaButton@CTopLevelWindow@@AEAAJW4ButtonType@1@HHPEAH@Z
 *     ?UpdateNCAreaPositionsAndSizes@CTopLevelWindow@@AEAAJXZ
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTopLevelWindow::HasThinRenderedBorder(char a1)
{
  return (a1 & 2) != 0;
}
