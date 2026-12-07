/*
 * XREFs of ?GetInactiveFrame@CTopLevelWindow@@CAPEAUWindowFrame@1@XZ
 * Callers:
 *     ?_UpdateBorderShadowForAccent@CAccent@@IEAAJXZ
 *     ?_UpdateBorderShadowParts@CAccent@@IEAAJXZ
 * Callees:
 *     <none>
 */

struct CTopLevelWindow::WindowFrame *CTopLevelWindow::GetInactiveFrame(void)
{
  return *(struct CTopLevelWindow::WindowFrame **)(CTopLevelWindow::s_rgpwfWindowFrames[0] + 8LL);
}
