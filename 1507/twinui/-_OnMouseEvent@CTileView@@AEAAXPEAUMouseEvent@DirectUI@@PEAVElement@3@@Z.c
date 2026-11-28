/*
 * XREFs of ?_OnMouseEvent@CTileView@@AEAAXPEAUMouseEvent@DirectUI@@PEAVElement@3@@Z @ 0x1802D7BF4
 * Callers:
 *     ?OnListenedInput@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z @ 0x1802CFDF0 (-OnListenedInput@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUInputEvent@3@@Z.c)
 * Callees:
 *     ?_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ @ 0x18011BF70 (-_LockModelFromPreventableChangesOnInput@CTileView@@AEAAXXZ.c)
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 *     ?_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ @ 0x18011D0AC (-_GetCurrentScrollViewer@CTileView@@AEBAPEAVTouchScrollViewer@DirectUI@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InvokeContextMenuAsync@CTileView@@AEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z @ 0x1802CF22C (-InvokeContextMenuAsync@CTileView@@AEAAXW4GRID_HOW_SELECTED_FLAGS@@@Z.c)
 *     ?_CancelAutoScroll@CTileView@@AEAAJXZ @ 0x1802D3E24 (-_CancelAutoScroll@CTileView@@AEAAJXZ.c)
 *     ?_IsAnyRearrangeActive@CTileView@@AEBA_NXZ @ 0x1802D5F10 (-_IsAnyRearrangeActive@CTileView@@AEBA_NXZ.c)
 *     ?DUI_IsDragDelta@@YAHPEAUMouseDragEvent@DirectUI@@@Z @ 0x180546FEC (-DUI_IsDragDelta@@YAHPEAUMouseDragEvent@DirectUI@@@Z.c)
 */

void __fastcall CTileView::_OnMouseEvent(
        CTileView *this,
        struct DirectUI::MouseEvent *a2,
        struct DirectUI::Element *a3)
{
  __int64 v5; // rax
  struct DirectUI::TouchScrollViewer *CurrentScrollViewer; // rdi

  if ( *((_DWORD *)a2 + 5) == 1 )
  {
    *((_BYTE *)this + 1345) = 0;
  }
  else if ( *((_DWORD *)a2 + 5) == 6 || *((_DWORD *)a2 + 5) == 3 && (unsigned int)DUI_IsDragDelta(a2) )
  {
    *((_BYTE *)this + 1345) = 1;
  }
  if ( *((_DWORD *)a2 + 3) <= 1u )
  {
    if ( !*((_DWORD *)a2 + 5) )
    {
      v5 = *((_QWORD *)a2 + 4);
      if ( *(_QWORD *)((char *)this + 1284) != v5 )
      {
        *(_QWORD *)((char *)this + 1284) = v5;
        CTileView::_LockModelFromPreventableChangesOnInput(this);
      }
    }
    if ( *((_DWORD *)a2 + 5) == 2 )
    {
      CurrentScrollViewer = CTileView::_GetCurrentScrollViewer(this);
      if ( (*(unsigned __int8 (__fastcall **)(struct DirectUI::TouchScrollViewer *))(*(_QWORD *)CurrentScrollViewer
                                                                                   + 272LL))(CurrentScrollViewer) )
        (*(void (__fastcall **)(char *))(*((_QWORD *)this + 2) + 88LL))((char *)this + 16);
    }
    if ( (unsigned int)(*((_DWORD *)a2 + 5) - 1) <= 1 )
      (*(void (__fastcall **)(char *, struct DirectUI::MouseEvent *, struct DirectUI::Element *))(*((_QWORD *)this + 1)
                                                                                                + 304LL))(
        (char *)this + 8,
        a2,
        a3);
    if ( *((_DWORD *)a2 + 5) == 1 )
      CTileView::_CancelAutoScroll(this);
  }
  if ( *((_DWORD *)a2 + 3) == 2 && *((_DWORD *)a2 + 5) == 2 )
  {
    if ( *((_BYTE *)a2 + 40) == 2
      && !(*(unsigned __int8 (__fastcall **)(char *, struct DirectUI::MouseEvent *, struct DirectUI::Element *))(*((_QWORD *)this + 1) + 352LL))(
            (char *)this + 8,
            a2,
            a3)
      && !CTileView::_IsAnyRearrangeActive(this) )
    {
      if ( *((_QWORD *)this + 51) )
      {
        if ( (*((_DWORD *)this + 52) & 0x10000) != 0 )
        {
          if ( (*((_BYTE *)a2 + 24) & 3) != 0 || (CTileView::_DeselectItems((HWND *)this), !*((_DWORD *)this + 254)) )
            CTileView::InvokeContextMenuAsync((__int64)this);
          *((_BYTE *)a2 + 8) = 1;
        }
      }
      else
      {
        (*(void (__fastcall **)(CTileView *, struct DirectUI::MouseEvent *))(*(_QWORD *)this + 40LL))(this, a2);
      }
    }
    if ( *((_BYTE *)a2 + 40) == 1
      && (*((_BYTE *)a2 + 24) & 3) == 0
      && !*((_BYTE *)this + 1362)
      && (*((_DWORD *)this + 52) & 0x10000) != 0 )
    {
      CTileView::_DeselectItems((HWND *)this);
    }
  }
}
