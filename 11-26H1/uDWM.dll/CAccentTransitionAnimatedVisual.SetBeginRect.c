/*
 * XREFs of ?SetBeginRect@CAccentTransitionAnimatedVisual@@QEAAXPEAUtagRECT@@@Z
 * Callers:
 *     ?StartAnimation@CAccentTransition@@QEAAJPEBUACCENT_POLICY@@PEAVCAccent@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CAccentTransitionAnimatedVisual::SetBeginRect(
        CAccentTransitionAnimatedVisual *this,
        struct tagRECT *a2)
{
  *(struct tagRECT *)((char *)this + 40) = *a2;
}
