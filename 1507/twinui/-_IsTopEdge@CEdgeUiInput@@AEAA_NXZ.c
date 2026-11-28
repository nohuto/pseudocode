/*
 * XREFs of ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x1801B9168
 * Callers:
 *     ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x18024C634 (-_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@@Z.c)
 *     ?_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z @ 0x18024CDDC (-_OnPointerUpdate@CEdgeUiInput@@AEAAXIUtagPOINT@@@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CEdgeUiInput::_IsTopEdge(CEdgeUiInput *this)
{
  return *((_DWORD *)this + 28) == 2 || *((_DWORD *)this + 28) == 8;
}
