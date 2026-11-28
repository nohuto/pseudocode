/*
 * XREFs of ?_SetLayerOnlyVisibleForCachedContent@CTileController@@AEAAX_N@Z @ 0x180591C10
 * Callers:
 *     ?_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z @ 0x1801154FC (-_OnVisibleRegionRealized@CTileController@@AEAAX_N@Z.c)
 *     ?BeginContentTransition@CTileController@@UEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATION_TYPE@@_N@Z @ 0x180117430 (-BeginContentTransition@CTileController@@UEAAJW4GRID_UPDATE_TYPE_OPTIONS@@W4GRID_UPDATE_ANIMATIO.c)
 *     ?OnPostPaint@CTileController@@UEAAXXZ @ 0x18058DD40 (-OnPostPaint@CTileController@@UEAAXXZ.c)
 * Callees:
 *     ?_UpdateTileLayering@CTileController@@AEAAJXZ @ 0x180115748 (-_UpdateTileLayering@CTileController@@AEAAJXZ.c)
 */

void __fastcall CTileController::_SetLayerOnlyVisibleForCachedContent(CTileController *this, char a2)
{
  if ( *((_BYTE *)this + 271) != a2 )
  {
    *((_BYTE *)this + 271) = a2;
    CTileController::_UpdateTileLayering(this);
  }
}
