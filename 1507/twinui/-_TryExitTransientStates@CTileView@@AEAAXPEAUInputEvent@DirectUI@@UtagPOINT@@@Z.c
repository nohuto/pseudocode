/*
 * XREFs of ?_TryExitTransientStates@CTileView@@AEAAXPEAUInputEvent@DirectUI@@UtagPOINT@@@Z @ 0x1802DA0B0
 * Callers:
 *     ?FrameMousePreEvent@CTileView@@UEAAXPEAUMouseEvent@DirectUI@@@Z @ 0x1802CDCB0 (-FrameMousePreEvent@CTileView@@UEAAXPEAUMouseEvent@DirectUI@@@Z.c)
 *     ?FramePointerPreEvent@CTileView@@UEAAXPEAUPointerEvent@DirectUI@@@Z @ 0x1802CDE40 (-FramePointerPreEvent@CTileView@@UEAAXPEAUPointerEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?_GetCurrentScrollBar@CTileView@@AEBAPEAVScrollBar@DirectUI@@XZ @ 0x18011D08C (-_GetCurrentScrollBar@CTileView@@AEBAPEAVScrollBar@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_TryLightDismissEditMode@CTileView@@AEAA_N_N0PEAVElement@DirectUI@@@Z @ 0x1802DA2D8 (-_TryLightDismissEditMode@CTileView@@AEAA_N_N0PEAVElement@DirectUI@@@Z.c)
 *     ?_ZoomInOnMouseClick@CTileView@@AEAA_NUCPoint@Geometry@@@Z @ 0x1802DBE04 (-_ZoomInOnMouseClick@CTileView@@AEAA_NUCPoint@Geometry@@@Z.c)
 *     ?SetKeyFocus@CSubView@@UEAAXXZ @ 0x1802DCDD0 (-SetKeyFocus@CSubView@@UEAAXXZ.c)
 *     ?MapInputToZoomTarget@CZoom@@QEAAXPEAVElement@DirectUI@@AEBUCPoint@Geometry@@PEAM2@Z @ 0x1802DFCC0 (-MapInputToZoomTarget@CZoom@@QEAAXPEAVElement@DirectUI@@AEBUCPoint@Geometry@@PEAM2@Z.c)
 */

void __fastcall CTileView::_TryExitTransientStates(
        DirectUI::Element **this,
        struct DirectUI::Element **a2,
        struct tagPOINT a3)
{
  bool IsDescendent; // al
  bool v6; // r13
  char v7; // r14
  bool v8; // r12
  bool v9; // dl
  bool v10; // r15
  DirectUI::Element *v11; // r14
  DirectUI::Element *CurrentScrollBar; // rax
  DirectUI::Element *Parent; // rax
  __int64 v14; // rdx
  DirectUI::Element *v15; // rcx
  struct DirectUI::Element *v16; // rdx
  __int64 v17; // [rsp+80h] [rbp+48h] BYREF
  float v18; // [rsp+88h] [rbp+50h] BYREF
  struct tagPOINT v19; // [rsp+90h] [rbp+58h]
  struct tagPOINT v20; // [rsp+98h] [rbp+60h] BYREF

  v19 = a3;
  IsDescendent = DirectUI::Element::IsDescendent(this[2 * *((int *)this + 254) + 40], *a2);
  v6 = IsDescendent;
  if ( *((_DWORD *)a2 + 3) != 2 || *((_BYTE *)a2 + 8) )
  {
    v7 = 0;
    *((_BYTE *)this + 1364) = 0;
  }
  else
  {
    v7 = 1;
  }
  if ( !IsDescendent || v7 )
  {
    v8 = *((_DWORD *)a2 + 4) == 3;
    v10 = (*((unsigned __int8 (__fastcall **)(char *))this[1] + 44))((char *)this + 8)
       && (!v6 || !v8 || !*((_BYTE *)this + 1363));
    if ( v7 && !*((_BYTE *)this + 1364) && (!v8 || !*((_BYTE *)this + 1363)) && !v10 )
      *((_BYTE *)a2 + 8) = CTileView::_TryLightDismissEditMode((CTileView *)this, v9, v8, *a2);
    v11 = this[23];
    if ( (!v11 || !(*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v11 + 32LL))(this[23]))
      && !*((_BYTE *)this + 1345) )
    {
      if ( v6 && !DirectUI::Element::GetKeyWithin(this[2 * *((int *)this + 254) + 40]) )
        CSubView::SetKeyFocus(this[2 * *((int *)this + 254) + 40]);
      if ( v10 )
      {
        CurrentScrollBar = CTileView::_GetCurrentScrollBar(this);
        Parent = DirectUI::Element::GetParent(CurrentScrollBar);
        if ( !DirectUI::Element::IsDescendent(Parent, *a2) )
        {
          v15 = this[2 * *((int *)this + 254) + 40];
          if ( *((_QWORD *)v15 + 51) )
          {
            LOBYTE(v14) = 1;
            (*((void (__fastcall **)(char *, __int64))this[1] + 65))((char *)this + 8, v14);
          }
          else
          {
            v16 = *a2;
            LODWORD(v17) = 0;
            v18 = 0.0;
            v20 = v19;
            CZoom::MapInputToZoomTarget(
              (DirectUI::Element *)((char *)v15 + 344),
              v16,
              (const struct Geometry::CPoint *)&v20,
              (float *)&v17,
              &v18);
            LODWORD(v17) = (int)*(float *)&v17;
            HIDWORD(v17) = (int)v18;
            CTileView::_ZoomInOnMouseClick(this, v17);
          }
          if ( !v6 && *((_DWORD *)a2 + 3) == 1 )
            *((_BYTE *)this + 1364) = 1;
        }
      }
    }
  }
}
