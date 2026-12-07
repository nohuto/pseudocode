/*
 * XREFs of ?s_ChooseWindowFrameFromStyle@CTopLevelWindow@@CAPEAUWindowFrame@1@I_N0@Z
 * Callers:
 *     ?ChooseWindowFrame@CTopLevelWindow@@AEBAPEAUWindowFrame@1@I_N@Z
 * Callees:
 *     ?HasRenderedBorder@CTopLevelWindow@@SA_NI@Z
 *     ?HasThinRenderedBorder@CTopLevelWindow@@SA_NI@Z
 */

struct CTopLevelWindow::WindowFrame *__fastcall CTopLevelWindow::s_ChooseWindowFrameFromStyle(
        char a1,
        char a2,
        char a3)
{
  _BOOL8 HasThinRenderedBorder; // rdi
  __int64 v7; // rcx

  HasThinRenderedBorder = CTopLevelWindow::HasThinRenderedBorder(a1);
  if ( !CTopLevelWindow::HasRenderedBorder(a1) && !a2 )
  {
    return 0LL;
  }
  if ( (a1 & 0x20) != 0 )
  {
    if ( a3 || (a1 & 0x40) != 0 )
    {
      return *(struct CTopLevelWindow::WindowFrame **)(CTopLevelWindow::s_rgpwfWindowFrames[0] + 16LL);
    }
    else
    {
      return *(struct CTopLevelWindow::WindowFrame **)(CTopLevelWindow::s_rgpwfWindowFrames[0] + 24LL);
    }
  }
  else
  {
    if ( a3 || (a1 & 0x40) != 0 )
    {
      v7 = HasThinRenderedBorder ? 4 : 0;
    }
    else
    {
      v7 = 4 * HasThinRenderedBorder + 1;
    }
    return *(struct CTopLevelWindow::WindowFrame **)(CTopLevelWindow::s_rgpwfWindowFrames[0] + 8 * v7);
  }
}
