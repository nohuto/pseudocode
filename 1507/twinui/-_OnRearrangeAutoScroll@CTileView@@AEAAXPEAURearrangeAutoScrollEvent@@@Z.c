/*
 * XREFs of ?_OnRearrangeAutoScroll@CTileView@@AEAAXPEAURearrangeAutoScrollEvent@@@Z @ 0x1802D7FC0
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_BeginAutoScroll@CTileView@@AEAAJ_N@Z @ 0x1802D3A94 (-_BeginAutoScroll@CTileView@@AEAAJ_N@Z.c)
 *     ?EndAutoScroll@CAutoScroll@@QEAAJXZ @ 0x1802F0508 (-EndAutoScroll@CAutoScroll@@QEAAJXZ.c)
 *     ?DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z @ 0x180513E90 (-DUI_GetElementScreenBounds@@YAJPEAVElement@DirectUI@@PEAUtagRECT@@@Z.c)
 */

void __fastcall CTileView::_OnRearrangeAutoScroll(CTileView *this, struct RearrangeAutoScrollEvent *a2)
{
  __int64 v2; // rdi
  DirectUI::Element *CurrentContent; // rax
  struct DirectUI::Element *TopLevel; // rax
  LONG v7; // ebx
  DirectUI::Element *v8; // rax
  LONG v9; // ebx
  DirectUI::Element *v10; // rax
  int v11; // esi
  tagPOINT Points[2]; // [rsp+20h] [rbp-38h] BYREF

  v2 = *((_QWORD *)this + 36);
  if ( v2 )
    (*(void (__fastcall **)(_QWORD, __int64, __int64))(*(_QWORD *)v2 + 64LL))(*((_QWORD *)this + 36), 16LL, 1LL);
  if ( !*((_BYTE *)a2 + 37) || !CTileView::_GetCurrentContent(this) )
  {
    CAutoScroll::EndAutoScroll((CTileView *)((char *)this + 472));
    goto LABEL_13;
  }
  *(_OWORD *)&Points[0].x = 0LL;
  CurrentContent = CTileView::_GetCurrentContent(this);
  TopLevel = DirectUI::Element::GetTopLevel(CurrentContent);
  if ( (int)DUI_GetElementScreenBounds(TopLevel, Points) >= 0 )
  {
    v7 = Points[1].x - Points[0].x;
    v8 = CTileView::_GetCurrentContent(this);
    if ( DirectUI::Element::GetWidth(v8) > v7 )
    {
      if ( *((_BYTE *)a2 + 36) )
      {
        if ( (*(int (__fastcall **)(char *))(*((_QWORD *)this + 1) + 128LL))((char *)this + 8) > 0 )
        {
LABEL_11:
          CTileView::_BeginAutoScroll(this, *((_BYTE *)a2 + 36));
LABEL_13:
          *((_BYTE *)a2 + 16) = 1;
          return;
        }
        if ( *((_BYTE *)a2 + 36) )
          return;
      }
      v9 = Points[1].x - Points[0].x;
      v10 = CTileView::_GetCurrentContent(this);
      v11 = DirectUI::Element::GetWidth(v10) - v9;
      if ( (*(int (__fastcall **)(char *))(*((_QWORD *)this + 1) + 128LL))((char *)this + 8) >= v11 )
        return;
      goto LABEL_11;
    }
  }
}
