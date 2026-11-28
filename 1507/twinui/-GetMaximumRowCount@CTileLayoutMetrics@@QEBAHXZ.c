/*
 * XREFs of ?GetMaximumRowCount@CTileLayoutMetrics@@QEBAHXZ @ 0x180118B74
 * Callers:
 *     ?SetConstraints@CTileLayout@@UEAAXAEBUtagSIZE@@0@Z @ 0x180118100 (-SetConstraints@CTileLayout@@UEAAXAEBUtagSIZE@@0@Z.c)
 *     ??0CTileLayout@@QEAA@W4GRID_LAYOUT_DIRECTION@@AEBVCTileLayoutMetrics@@1PEAUIAppIDMap@@@Z @ 0x180118400 (--0CTileLayout@@QEAA@W4GRID_LAYOUT_DIRECTION@@AEBVCTileLayoutMetrics@@1PEAUIAppIDMap@@@Z.c)
 *     ?MaxRowCountFromPixels@CTileLayoutMetrics@@QEBA?AUCTileLayoutSize1D@@H@Z @ 0x180118C28 (-MaxRowCountFromPixels@CTileLayoutMetrics@@QEBA-AUCTileLayoutSize1D@@H@Z.c)
 *     ?RefreshMaximumRowCount@CTileLayout@@UEAAXXZ @ 0x1801BB300 (-RefreshMaximumRowCount@CTileLayout@@UEAAXXZ.c)
 * Callees:
 *     ??$Clamp@H@@YAHAEBH00@Z @ 0x1801203D4 (--$Clamp@H@@YAHAEBH00@Z.c)
 *     ?GetShowMaxRows@CLauncherSettings@@QEAA_NXZ @ 0x1801BE528 (-GetShowMaxRows@CLauncherSettings@@QEAA_NXZ.c)
 */

__int64 __fastcall CTileLayoutMetrics::GetMaximumRowCount(CTileLayoutMetrics *this)
{
  __int64 result; // rax
  int v3; // [rsp+30h] [rbp+8h] BYREF

  result = 0x7FFFFFFFLL;
  if ( *((_DWORD *)this + 40) )
  {
    if ( *((_BYTE *)this + 189) )
    {
      v3 = 1;
      return Clamp<int>((char *)this + 184, &v3, &CTileLayoutMetrics::c_nAbsoluteMaximumRowCount);
    }
  }
  else if ( CLauncherSettings::GetShowMaxRows(this) )
  {
    return 20LL;
  }
  else
  {
    return *((unsigned int *)this + 45);
  }
  return result;
}
