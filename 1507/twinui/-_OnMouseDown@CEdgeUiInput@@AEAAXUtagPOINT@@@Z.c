/*
 * XREFs of ?_OnMouseDown@CEdgeUiInput@@AEAAXUtagPOINT@@@Z @ 0x18024C634
 * Callers:
 *     ?_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z @ 0x180045F50 (-_WndProc@CEdgeUiInput@@AEAA_JI_K_J@Z.c)
 * Callees:
 *     ?_OnMouseLeave@CEdgeUiInput@@AEAAXXZ @ 0x180008AE8 (-_OnMouseLeave@CEdgeUiInput@@AEAAXXZ.c)
 *     ?_IsTopEdge@CEdgeUiInput@@AEAA_NXZ @ 0x1801B9168 (-_IsTopEdge@CEdgeUiInput@@AEAA_NXZ.c)
 *     ?_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z @ 0x18024C7B8 (-_OnMouseMove@CEdgeUiInput@@AEAAXUtagPOINT@@_N@Z.c)
 */

void __fastcall CEdgeUiInput::_OnMouseDown(CEdgeUiInput *this, struct tagPOINT a2)
{
  CEdgeUiInput *v3; // rcx
  struct tagPOINT v4; // rdx
  CEdgeUiInput *v5; // rcx
  HWND v6; // rcx

  if ( !*((_WORD *)this + 64) )
  {
    if ( *((_QWORD *)this + 11) && CEdgeUiInput::_IsTopEdge(this) )
      CEdgeUiInput::_OnMouseLeave(v3);
    if ( CEdgeUiInput::_IsTopEdge(this) )
    {
      v6 = (HWND)*((_QWORD *)this + 15);
      *((_BYTE *)this + 128) = 1;
      SetCapture(v6);
      *((struct tagPOINT *)this + 20) = a2;
    }
    else
    {
      *((_BYTE *)this + 131) = 0;
      CEdgeUiInput::_OnMouseMove(v5, v4, 1);
    }
  }
}
