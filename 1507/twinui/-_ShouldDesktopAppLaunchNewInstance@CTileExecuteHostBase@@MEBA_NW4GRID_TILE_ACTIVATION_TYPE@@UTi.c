/*
 * XREFs of ?_ShouldDesktopAppLaunchNewInstance@CTileExecuteHostBase@@MEBA_NW4GRID_TILE_ACTIVATION_TYPE@@UTileVerb@TileVerbs@@@Z @ 0x1802A8B80
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTileExecuteHostBase::_ShouldDesktopAppLaunchNewInstance(__int64 a1, int a2, _DWORD *a3)
{
  return a2 == 2 || (unsigned int)(*a3 - 12) <= 2;
}
