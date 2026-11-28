/*
 * XREFs of ?GetScrollPositionPixels@CTileView@@UEAAHXZ @ 0x1801199A0
 * Callers:
 *     ?OnResize@CTileController@@UEAAXXZ @ 0x180116C80 (-OnResize@CTileController@@UEAAXXZ.c)
 *     ?UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x180118C70 (-UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z.c)
 *     ?GetScrollPositionPixels@CTileView@@WBI@EAAHXZ @ 0x1801539C0 (-GetScrollPositionPixels@CTileView@@WBI@EAAHXZ.c)
 * Callees:
 *     ?_MirrorScrollPositionIfRTL@CTileView@@AEAAHH@Z @ 0x18011CE4C (-_MirrorScrollPositionIfRTL@CTileView@@AEAAHH@Z.c)
 *     ?GetScrollBar@CSubView@@QEAAPEAVScrollBar@DirectUI@@XZ @ 0x18011E6A0 (-GetScrollBar@CSubView@@QEAAPEAVScrollBar@DirectUI@@XZ.c)
 *     ??$Clamp@H@@YAHAEBH00@Z @ 0x1801203D4 (--$Clamp@H@@YAHAEBH00@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileView::GetScrollPositionPixels(CTileView *this)
{
  unsigned int v1; // edi
  struct DirectUI::ScrollBar *ScrollBar; // rax
  int v4; // eax
  _DWORD *v6; // rax
  int v7; // ecx
  int v8; // ecx
  int v9; // eax
  int v10; // eax
  int v11; // [rsp+30h] [rbp+8h] BYREF
  int v12; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  if ( *((_BYTE *)this + 1346) )
  {
    v6 = (_DWORD *)(*(__int64 (__fastcall **)(CTileView *, int *))(*(_QWORD *)this + 112LL))(this, &v11);
    v7 = *((_DWORD *)this + 92);
    v12 = 0;
    v8 = v7 - *v6;
    v9 = 0;
    if ( v8 > 0 )
      v9 = v8;
    v11 = v9;
    v10 = Clamp<int>((char *)this + 832, &v12, &v11);
    return CTileView::_MirrorScrollPositionIfRTL((CTileView *)((char *)this - 8), v10);
  }
  else
  {
    if ( CSubView::GetScrollBar(*((CSubView **)this + 2 * *((int *)this + 252) + 39)) )
    {
      ScrollBar = CSubView::GetScrollBar(*((CSubView **)this + 2 * *((int *)this + 252) + 39));
      v4 = (*(__int64 (__fastcall **)(__int64))(*((_QWORD *)ScrollBar + 24) + 8LL))((__int64)ScrollBar + 192);
      return (unsigned int)CTileView::_MirrorScrollPositionIfRTL((CTileView *)((char *)this - 8), v4);
    }
    return v1;
  }
}
