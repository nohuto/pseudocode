/*
 * XREFs of ?TouchEdgeGripperPressed@CEdgeUiInput@@UEAAJIUtagPOINT@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z
 *     ?_OnMouseUp@CEdgeUiInput@@AEAAXUtagPOINT@@@Z
 */

__int64 __fastcall CEdgeUiInput::TouchEdgeGripperPressed(CEdgeUiInput *this, __int64 a2, struct tagPOINT a3)
{
  CEdgeUiInput *v4; // rdi

  v4 = (CEdgeUiInput *)((char *)this - 80);
  CEdgeUiInput::_OnMouseDown((CEdgeUiInput *)((char *)this - 80), a3, 1);
  CEdgeUiInput::_OnMouseUp(v4, a3);
  return 0LL;
}
