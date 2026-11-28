/*
 * XREFs of ?OnWindowMoved@CWallpaperBackground@@UEAAXPEBUtagRECT@@@Z @ 0x18029FA30
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_RebuildScene@CWallpaperBackground@@AEAAJPEBUtagRECT@@@Z @ 0x18029FF30 (-_RebuildScene@CWallpaperBackground@@AEAAJPEBUtagRECT@@@Z.c)
 */

void __fastcall CWallpaperBackground::OnWindowMoved(CWallpaperBackground *this, const struct tagRECT *a2)
{
  CWallpaperBackground::_RebuildScene(this, a2);
  (*(void (__fastcall **)(CWallpaperBackground *))(*(_QWORD *)this + 64LL))(this);
}
