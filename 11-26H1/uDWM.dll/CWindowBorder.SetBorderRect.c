/*
 * XREFs of ?SetBorderRect@CWindowBorder@@QEAAXAEBUtagRECT@@@Z
 * Callers:
 *     ?OnWindowSizeUpdated@CTopLevelWindow@@QEAAJXZ
 *     ?SetBorderParameters@CWindowBorder@@QEAAJAEBUtagRECT@@MHAEBU_D3DCOLORVALUE@@W4BorderStyle@1@W4ShadowStyle@1@@Z
 *     ?UpdateRectInternal@CAcrylicSheet@@AEAAJAEBUtagRECT@@@Z
 * Callees:
 *     ?SetClipRectangle@CWindowBorder@@AEAAXPEAVCRectangleGeometryProxy@@AEBUtagRECT@@@Z
 *     ?SetOffset@CVisual@@QEAAXPEBUtagPOINT@@@Z
 *     ?SetSize@CVisual@@QEAAXHH@Z
 */

void __fastcall CWindowBorder::SetBorderRect(CWindowBorder *this, const struct tagRECT *a2)
{
  LONG v3; // esi
  struct tagPOINT *v5; // rcx
  LONG v6; // r8d
  struct tagPOINT v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = 0;
  *(struct tagRECT *)((char *)this + 232) = *a2;
  v5 = (struct tagPOINT *)*((_QWORD *)this + 26);
  if ( v5 )
  {
    v7.x = a2->left;
    v7.y = a2->top;
    CVisual::SetOffset(v5, &v7);
    v6 = 0;
    if ( a2->bottom - a2->top >= 0 )
    {
      v6 = a2->bottom - a2->top;
    }
    if ( a2->right - a2->left >= 0 )
    {
      v3 = a2->right - a2->left;
    }
    CVisual::SetSize(*((CVisual **)this + 26), v3, v6);
    CWindowBorder::SetClipRectangle(this, *((struct CRectangleGeometryProxy **)this + 28), a2);
  }
}
