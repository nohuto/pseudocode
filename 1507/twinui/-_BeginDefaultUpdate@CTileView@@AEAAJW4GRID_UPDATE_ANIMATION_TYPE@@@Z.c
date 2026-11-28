/*
 * XREFs of ?_BeginDefaultUpdate@CTileView@@AEAAJW4GRID_UPDATE_ANIMATION_TYPE@@@Z @ 0x18011C50C
 * Callers:
 *     ?BeginUpdate@CTileView@@UEAAXW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@PEAK@Z @ 0x180119F80 (-BeginUpdate@CTileView@@UEAAXW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@PEAK@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_SaveVisualLayout@CTileView@@AEAAJXZ @ 0x1802D93E0 (-_SaveVisualLayout@CTileView@@AEAAJXZ.c)
 */

__int64 __fastcall CTileView::_BeginDefaultUpdate(__int64 a1, int a2)
{
  unsigned int v2; // ebp

  v2 = 0;
  if ( a2 )
  {
    if ( a2 == 4 )
      CTileView::_SaveVisualLayout((CTileView *)a1);
  }
  else
  {
    v2 = 1;
  }
  if ( (*(_BYTE *)(a1 + 464) & 1) != 0 )
    v2 = 1;
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)(a1 + 232));
  return CElementAnimationGroup_Create(*(_QWORD *)(a1 + 16 * (*(int *)(a1 + 1016) + 20LL)), v2, a1 + 120, a1 + 232);
}
