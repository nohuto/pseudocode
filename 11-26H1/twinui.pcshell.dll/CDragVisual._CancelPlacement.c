/*
 * XREFs of ?_CancelPlacement@CDragVisual@@AEAAXXZ
 * Callers:
 *     ?_OnKeyDown@CDragVisual@@AEAAX_K@Z
 *     ?_OnPressDown@CDragVisual@@AEAAJUtagPOINT@@@Z
 * Callees:
 *     ?_ClearVisualFeedback@CDragVisual@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall CDragVisual::_CancelPlacement(CDragVisual *this)
{
  CDragVisual::_ClearVisualFeedback(this);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 17) + 48LL))(*((_QWORD *)this + 17));
}
