/*
 * XREFs of SHExtTextOutW
 * Callers:
 *     ?_PaintDesktopWatermarkText@CWallpaperRenderer@@AEAAXIPEAUHDC__@@PEAUHMONITOR__@@PEBUtagRECT@@_N@Z
 *     ?Draw@CMVPToken@@UEAAJKJPEAXPEAUtagDVTARGETDEVICE@@PEAUHDC__@@2PEBU_RECTL@@3P6AH_K@Z4@Z
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 *     ?SHOutlineRect@@YAXPEAUHDC__@@PEBUtagRECT@@K@Z
 * Callees:
 *     <none>
 */

BOOL __fastcall SHExtTextOutW(HDC a1, int a2, int a3, UINT a4, const RECT *a5, const WCHAR *a6, UINT a7, __int64 a8)
{
  DWORD Layout; // eax

  if ( a7 )
  {
    Layout = GetLayout(a1);
    if ( Layout != -1 && (Layout & 1) != 0 )
    {
      --a2;
    }
  }
  return ExtTextOutW(a1, a2, a3, a4, a5, a6, a7, 0LL);
}
