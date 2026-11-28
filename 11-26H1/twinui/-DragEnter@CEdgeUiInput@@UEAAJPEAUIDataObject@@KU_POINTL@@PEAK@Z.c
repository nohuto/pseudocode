/*
 * XREFs of ?DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x1801D1070
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z @ 0x1800CABA0 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N1@Z.c)
 */

__int64 __fastcall CEdgeUiInput::DragEnter(
        HWND *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  CEdgeUiInput *v5; // rbx
  tagPOINT Point; // [rsp+30h] [rbp+8h] BYREF

  Point = (tagPOINT)a4;
  v5 = (CEdgeUiInput *)(this - 5);
  ScreenToClient(this[13], &Point);
  CEdgeUiInput::_OnMouseMove(v5, Point);
  *a5 = 0;
  return 0LL;
}
