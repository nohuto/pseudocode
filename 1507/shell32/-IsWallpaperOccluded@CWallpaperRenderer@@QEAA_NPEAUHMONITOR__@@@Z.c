/*
 * XREFs of ?IsWallpaperOccluded@CWallpaperRenderer@@QEAA_NPEAUHMONITOR__@@@Z @ 0x1801E7DD0
 * Callers:
 *     ?IsOccluded@CDesktopBrowser@@UEAAHXZ @ 0x180486740 (-IsOccluded@CDesktopBrowser@@UEAAHXZ.c)
 * Callees:
 *     ?_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA?AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z @ 0x18006C35C (-_GetPrimaryMonitorOcclusion@CWallpaperRenderer@@AEAA-AW4OCCLUDEDCONTENT@1@PEAUHMONITOR__@@@Z.c)
 */

__int64 __fastcall CWallpaperRenderer::IsWallpaperOccluded(CWallpaperRenderer *this, __int64 a2)
{
  return CWallpaperRenderer::_GetPrimaryMonitorOcclusion(this, a2) & 1;
}
