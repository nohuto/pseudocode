/*
 * XREFs of ?StartInTileAnimation@CTickle@@QEAAJXZ @ 0x18011F3E0
 * Callers:
 *     ?UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z @ 0x180118C70 (-UpdateLayout@CTileView@@UEAAJW4GRID_DUI_LAYOUT_EVENT@@@Z.c)
 *     ?SetGridTileAnimationFlags@CTickle@@QEAAJW4GRID_TILE_ANIMATION_STATE@@_N@Z @ 0x18011F38C (-SetGridTileAnimationFlags@CTickle@@QEAAJW4GRID_TILE_ANIMATION_STATE@@_N@Z.c)
 *     ?SchedulePendingInTileAnimation@CTickle@@QEAAJI@Z @ 0x1802F0C78 (-SchedulePendingInTileAnimation@CTickle@@QEAAJI@Z.c)
 * Callees:
 *     ?GetContent@CTileView@@UEAAPEAVCGridContent@@XZ @ 0x18011B4D0 (-GetContent@CTileView@@UEAAPEAVCGridContent@@XZ.c)
 *     ?StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV?$CSimpleHashTable@IPEAVElement@DirectUI@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@@Z @ 0x18011EFE0 (-StartInTileAnimation@CInTileAnimationScheduler@@QEAAJAEBUCSegment1D@Geometry@@AEBV-$CSimpleHash.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTickle::StartInTileAnimation(CTileView **this)
{
  CTileView *v1; // rsi
  struct CGridContent *(__fastcall *v3)(CTileView *); // rbx
  struct CGridContent *Content; // rax
  __int64 v5; // rdi
  _DWORD *v6; // rax
  char v8; // [rsp+30h] [rbp+8h] BYREF

  v1 = *this;
  v3 = *(struct CGridContent *(__fastcall **)(CTileView *))(*(_QWORD *)*this + 32LL);
  if ( v3 == CTileView::GetContent )
    Content = CTileView::GetContent(*this);
  else
    Content = v3(*this);
  v5 = (__int64)Content + 216;
  v6 = (_DWORD *)(*(__int64 (__fastcall **)(CTileView *, char *))(*(_QWORD *)v1 + 72LL))(v1, &v8);
  return CInTileAnimationScheduler::StartInTileAnimation((CInTileAnimationScheduler *)(this + 1), v6, v5);
}
