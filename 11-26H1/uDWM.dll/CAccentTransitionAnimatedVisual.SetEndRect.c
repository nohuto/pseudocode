/*
 * XREFs of ?SetEndRect@CAccentTransitionAnimatedVisual@@QEAAXPEAUtagRECT@@@Z
 * Callers:
 *     ?StartAnimation@CAccentTransition@@QEAAJPEBUACCENT_POLICY@@PEAVCAccent@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CAccentTransitionAnimatedVisual::SetEndRect(CAccentTransitionAnimatedVisual *this, struct tagRECT *a2)
{
  *(struct tagRECT *)((char *)this + 56) = *a2;
}
