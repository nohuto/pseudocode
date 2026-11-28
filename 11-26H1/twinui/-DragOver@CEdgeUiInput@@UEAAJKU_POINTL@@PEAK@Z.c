/*
 * XREFs of ?DragOver@CEdgeUiInput@@UEAAJKU_POINTL@@PEAK@Z @ 0x1801D10D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x1800CABA0 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 */

__int64 __fastcall CEdgeUiInput::DragOver(HWND *this, __int64 a2, struct _POINTL a3, unsigned int *a4)
{
  CEdgeUiInput *v4; // rbx
  __int64 result; // rax
  struct tagPOINT v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = (struct tagPOINT)a3;
  v4 = (CEdgeUiInput *)(this - 5);
  ScreenToClient(this[13], &v7);
  CEdgeUiInput::_OnMouseMove(v4, v7);
  result = 0LL;
  *a4 = 0;
  return result;
}
