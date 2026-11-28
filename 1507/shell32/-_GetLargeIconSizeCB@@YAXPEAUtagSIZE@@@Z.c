/*
 * XREFs of ?_GetLargeIconSizeCB@@YAXPEAUtagSIZE@@@Z @ 0x1800C2700
 * Callers:
 *     ?FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z @ 0x1800C2334 (-FileIconInitInternal@@YAHW4FILE_ICON_INIT_FLAGS@@@Z.c)
 * Callees:
 *     ?GetIconSize@@YAXW4ICONSIZE@@PEAUtagSIZE@@@Z @ 0x1800C27B4 (-GetIconSize@@YAXW4ICONSIZE@@PEAUtagSIZE@@@Z.c)
 *     ?_GetMetricsRegInt@@YAHPEBGH@Z @ 0x180240C08 (-_GetMetricsRegInt@@YAHPEBGH@Z.c)
 */

void __fastcall _GetLargeIconSizeCB(struct tagSIZE *a1)
{
  LONG cx; // ebx

  GetIconSize(1LL, a1);
  cx = a1->cx;
  if ( !IsProcessDPIAware() )
    cx = _GetMetricsRegInt(L"Shell Icon Size", cx);
  a1->cy = cx;
  a1->cx = cx;
}
