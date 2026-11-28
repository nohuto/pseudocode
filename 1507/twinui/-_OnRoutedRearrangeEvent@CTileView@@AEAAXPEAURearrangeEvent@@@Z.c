/*
 * XREFs of ?_OnRoutedRearrangeEvent@CTileView@@AEAAXPEAURearrangeEvent@@@Z @ 0x1802D8128
 * Callers:
 *     ?OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z @ 0x18011B920 (-OnListenedEvent@CTileView@@UEAAXPEAVElement@DirectUI@@PEAUEvent@3@@Z.c)
 * Callees:
 *     ?_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ @ 0x18011BE04 (-_GetCurrentContent@CTileView@@AEBAPEAVCGridContent@@XZ.c)
 *     ?_DeselectItems@CTileView@@AEAAXXZ @ 0x18011C490 (-_DeselectItems@CTileView@@AEAAXXZ.c)
 *     ?_GetCurrentContentContainer@CTileView@@AEBAPEAVElement@DirectUI@@XZ @ 0x18011D0E8 (-_GetCurrentContentContainer@CTileView@@AEBAPEAVElement@DirectUI@@XZ.c)
 *     ?SetGridTileAnimationFlags@CTickle@@QEAAJW4GRID_TILE_ANIMATION_STATE@@_N@Z @ 0x18011F38C (-SetGridTileAnimationFlags@CTickle@@QEAAJW4GRID_TILE_ANIMATION_STATE@@_N@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?MapPointBetweenZoomLevels@CZoom@@QEAAXAEBUCPoint@Geometry@@MPEAU23@@Z @ 0x1802DFDC4 (-MapPointBetweenZoomLevels@CZoom@@QEAAXAEBUCPoint@Geometry@@MPEAU23@@Z.c)
 *     ?DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z @ 0x180547070 (-DUI_MapElementPoint@@YAXPEAVElement@DirectUI@@0W4DUI_COORDINATES_SYSTEM@@PEBUtagPOINT@@PEAU4@@Z.c)
 */

void __fastcall CTileView::_OnRoutedRearrangeEvent(CTileView *this, struct RearrangeEvent *a2)
{
  int v2; // eax
  struct RearrangeEvent *v3; // r15
  int v5; // esi
  __int64 v6; // rax
  int v7; // ecx
  struct DirectUI::Element *CurrentContentContainer; // rbx
  DirectUI::Element *v9; // rax
  struct DirectUI::Element *TopLevel; // rax
  __int64 v11; // rax
  __int64 v12; // [rsp+68h] [rbp+38h] BYREF
  int v13; // [rsp+70h] [rbp+40h] BYREF
  int v14; // [rsp+74h] [rbp+44h]
  int v15; // [rsp+78h] [rbp+48h] BYREF

  v2 = *((_DWORD *)a2 + 16);
  v3 = a2;
  if ( v2 )
  {
    if ( v2 == 3 )
    {
      (*(void (__fastcall **)(char *, _QWORD))(*((_QWORD *)this + 4) + 264LL))((char *)this + 32, 0LL);
      CTickle::SetGridTileAnimationFlags((_DWORD *)this + 160, 4, 1);
      (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 25) + 104LL))(
        *((_QWORD *)this + 25),
        (char *)this + 400);
      CTileView::_DeselectItems((HWND *)this);
    }
    else if ( v2 == 5 && *((_BYTE *)a2 + 48) && CTileView::_GetCurrentContent(this) )
    {
      (*(void (__fastcall **)(char *, int *))(*((_QWORD *)this + 1) + 112LL))((char *)this + 8, &v15);
      v5 = *((_DWORD *)v3 + 8);
      HIDWORD(v12) = *((_DWORD *)v3 + 9);
      v6 = *((_QWORD *)this + 4);
      LODWORD(v12) = v5;
      if ( (*(unsigned __int8 (__fastcall **)(char *))(v6 + 80))((char *)this + 32) )
      {
        v7 = *((_DWORD *)this + 241);
        if ( v7 > v15 )
          LODWORD(v12) = v15 + 2 * *((_DWORD *)this + 242) - v7 + v5;
      }
      v13 = 0;
      v14 = 0;
      CurrentContentContainer = CTileView::_GetCurrentContentContainer((CSubView **)this);
      v9 = CTileView::_GetCurrentContentContainer((CSubView **)this);
      TopLevel = DirectUI::Element::GetTopLevel(v9);
      DUI_MapElementPoint(TopLevel, CurrentContentContainer, 0LL, &v12, &v13);
      v11 = *((int *)this + 254);
      v12 = 0LL;
      CZoom::MapPointBetweenZoomLevels(
        (CZoom *)(*((_QWORD *)this + 2 * v11 + 40) + 344LL),
        (const struct Geometry::CPoint *)&v13,
        *(float *)(*((_QWORD *)this + 2 * v11 + 40) + 368LL),
        (struct Geometry::CPoint *)&v12);
      *((_QWORD *)v3 + 4) = v12;
    }
  }
  else
  {
    (*(void (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 25) + 104LL))(
      *((_QWORD *)this + 25),
      (char *)this + 400);
  }
  if ( (unsigned int)(*((_DWORD *)v3 + 16) - 5) <= 1 )
  {
    LOBYTE(a2) = 1;
    (*(void (__fastcall **)(char *, struct RearrangeEvent *))(*((_QWORD *)this + 4) + 264LL))((char *)this + 32, a2);
  }
}
