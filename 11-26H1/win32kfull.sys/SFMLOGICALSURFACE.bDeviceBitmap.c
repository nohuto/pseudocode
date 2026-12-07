/*
 * XREFs of ?bDeviceBitmap@SFMLOGICALSURFACE@@QEAAHXZ
 * Callers:
 *     ?GetSoSurfaceData@SFMLOGICALSURFACE@@QEAAJPEAUtagDWMSURFACEDATA@@@Z
 *     GreAddBitmapD3DDirtyRgn
 *     GreGetHwndUpdateIds
 *     GreHLsurfSetUpdateId
 *     GreWindowResizeComplete
 * Callees:
 *     <none>
 */

__int64 __fastcall SFMLOGICALSURFACE::bDeviceBitmap(SFMLOGICALSURFACE *this)
{
  __int64 v1; // rax
  unsigned int v2; // ecx

  v1 = *((_QWORD *)this + 23);
  if ( !v1 )
  {
    return 0;
  }
  v2 = 1;
  if ( (*(_DWORD *)(v1 + 92) & 1) == 0 )
  {
    return 0;
  }
  return v2;
}
