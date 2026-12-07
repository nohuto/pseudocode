/*
 * XREFs of ?IsSupported@WindowArrangement@@YA_NPEBUtagWND@@@Z
 * Callers:
 *     ?DragOperationFromMaximizedAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?MoveWithArrangementAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?SizeWithSnapAllowed@WindowArrangement@@YA_NPEBUtagWND@@@Z
 *     ?xxxArrangeWindow@@YAXPEAUtagWND@@W4_WINDOW_ARRANGEMENT_COMMAND@@@Z
 *     ?xxxInitializeMoveSizeData@@YAXPEAUtagWND@@PEAUMOVESIZEDATA@@IK@Z
 * Callees:
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::TestFeature
 *     IsNonImmersiveBand
 */

char __fastcall WindowArrangement::IsSupported(
        WindowArrangement *this,
        const struct tagWND *a2,
        __int64 a3,
        __int64 a4)
{
  char v5; // bl

  v5 = 1;
  if ( !anonymous_namespace_::TestFeature(1LL, (__int64)a2, a3, a4)
    || !IsNonImmersiveBand((__int64)this)
    || _bittest64((const signed __int64 *)PtiCurrent() + 85, 0x20u) )
  {
    return 0;
  }
  return v5;
}
