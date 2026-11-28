/*
 * XREFs of ?_OnTouchEvent@CTileView@@AEAAXPEAUInputEvent@DirectUI@@PEAVElement@3@@Z @ 0x1802D8CC0
 * Callers:
 *     ?OnListenedInput@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802CFDF0 (-OnListenedInput@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ @ 0x18011BF70 (-_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ.c)
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_CancelAutoScroll@CTileView@@AEAAJXZ @ 0x1802D3E24 (-_CancelAutoScroll@CTileView@@AEAAJXZ.c)
 *     ?MapInputToZoomTarget@CZoom@@QEAAXPEAVElement@DirectUI@@AEBUCPoint@Geometry@@PEAM2@Z @ 0x1802DFCC0 (-MapInputToZoomTarget@CZoom@@QEAAXPEAVElement@DirectUI@@AEBUCPoint@Geometry@@PEAM2@Z.c)
 *     ?ZoomCenteredAtPoint@CZoom@@QEAAJHMMM_N@Z @ 0x1802E1044 (-ZoomCenteredAtPoint@CZoom@@QEAAJHMMM_N@Z.c)
 */

void __fastcall CTileView::_OnTouchEvent(
        CTileView *this,
        struct DirectUI::InputEvent *a2,
        struct DirectUI::Element *a3)
{
  DirectUI::Element *CurrentContent; // rax
  __int64 v6; // rcx
  int v7; // eax
  struct DirectUI::Element *v8; // rdx
  unsigned int v9; // eax
  int v10; // ecx
  bool v11; // [rsp+28h] [rbp-20h]
  float v12; // [rsp+58h] [rbp+10h] BYREF
  struct DirectUI::Element *v13; // [rsp+60h] [rbp+18h] BYREF
  int v14; // [rsp+68h] [rbp+20h] BYREF
  int v15; // [rsp+6Ch] [rbp+24h]

  v13 = a3;
  if ( (*((_DWORD *)a2 + 3) & 0xFFFFFFFD) != 0 )
    goto LABEL_18;
  CTileView::_LockModelFromPreventableChangesOnInput(this);
  if ( !CTileView::_GetCurrentContent(this) )
    goto LABEL_11;
  if ( *((_DWORD *)a2 + 5) == 4 )
  {
    if ( !*(_QWORD *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 408LL) && *((_DWORD *)a2 + 3) == 2 )
    {
      CurrentContent = CTileView::_GetCurrentContent(this);
      if ( DirectUI::Element::IsDescendent(CurrentContent, *(struct DirectUI::Element **)a2) )
      {
        if ( (*(unsigned __int8 (__fastcall **)(char *))(*((_QWORD *)this + 1) + 352LL))((char *)this + 8) )
        {
          v6 = *((_QWORD *)this + 2 * *((int *)this + 254) + 40);
          if ( *(float *)(v6 + 380) != 1.0 && !*((_DWORD *)a2 + 16) )
          {
            v7 = *((_DWORD *)a2 + 8);
            v8 = *(struct DirectUI::Element **)a2;
            v12 = 0.0;
            LODWORD(v13) = 0;
            v14 = v7;
            v15 = *((_DWORD *)a2 + 9);
            CZoom::MapInputToZoomTarget(
              (CZoom *)(v6 + 344),
              v8,
              (const struct Geometry::CPoint *)&v14,
              &v12,
              (float *)&v13);
            CZoom::ZoomCenteredAtPoint(
              (CZoom *)(*((_QWORD *)this + 2 * *((int *)this + 254) + 40) + 344LL),
              *((_DWORD *)this + 94),
              v12,
              *(float *)&v13,
              1.0,
              v11);
            *((_BYTE *)a2 + 8) = 1;
          }
        }
      }
    }
LABEL_11:
    if ( *((_DWORD *)a2 + 5) == 4 && !*((_BYTE *)this + 1362) && (*((_DWORD *)this + 52) & 0x10000) != 0 )
      CTileView::_DeselectItems((HWND *)this);
  }
  v9 = *((_DWORD *)a2 + 5);
  if ( v9 <= 8 )
  {
    v10 = 278;
    if ( _bittest(&v10, v9) )
      (*(void (__fastcall **)(char *))(*((_QWORD *)this + 1) + 304LL))((char *)this + 8);
  }
LABEL_18:
  if ( *((_DWORD *)a2 + 3) <= 1u && *((_DWORD *)a2 + 5) == 1 )
    CTileView::_CancelAutoScroll(this);
}
