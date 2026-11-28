/*
 * XREFs of ?CalcMonitorTileOffset@@YAXAEBUtagRECT@@HHPEAH1@Z @ 0x1804FF7E0
 * Callers:
 *     ?GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV?$shared_ptr@VWallpaperVisual@@@std@@@Z @ 0x180054EC4 (-GetWallpaperVisual@CWallpaperRenderer@@QEAAJPEAUHMONITOR__@@AEAV-$shared_ptr@VWallpaperVisual@@.c)
 * Callees:
 *     <none>
 */

void __fastcall CalcMonitorTileOffset(const struct tagRECT *a1, int a2, int a3, int *a4, int *a5)
{
  LONG left; // ebx
  int v10; // ebx
  int v11; // edx
  LONG top; // ebx
  int v13; // ebx
  int v14; // edx

  left = a1->left;
  v10 = left - GetSystemMetrics(76);
  v11 = v10 % a2;
  if ( v10 % a2 < 0 )
    v11 = v10 % a2 + a2;
  *a4 = -v11;
  top = a1->top;
  v13 = top - GetSystemMetrics(77);
  v14 = v13 % a3;
  if ( v13 % a3 < 0 )
    v14 = v13 % a3 + a3;
  *a5 = -v14;
}
