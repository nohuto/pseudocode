/*
 * XREFs of ?DragEnter@CEdgeUiInput@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z @ 0x18024C140
 * Callers:
 *     <none>
 * Callees:
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18024C7B8 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 */

__int64 __fastcall CEdgeUiInput::DragEnter(
        HWND *this,
        struct IDataObject *a2,
        __int64 a3,
        struct _POINTL a4,
        unsigned int *a5)
{
  tagPOINT Point; // [rsp+30h] [rbp+8h] BYREF

  Point = (tagPOINT)a4;
  ScreenToClient(this[12], &Point);
  CEdgeUiInput::_OnMouseMove((CEdgeUiInput *)(this - 3), Point, 0);
  *a5 = 0;
  return 0LL;
}
