/*
 * XREFs of ?OnPanY@CWallpaperBackground@@UEAAXM@Z @ 0x18029F9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_UpdateOpacity@CWallpaperBackground@@AEAAJM@Z @ 0x1802A007C (-_UpdateOpacity@CWallpaperBackground@@AEAAJM@Z.c)
 */

void __fastcall CWallpaperBackground::OnPanY(CWallpaperBackground *this, float a2)
{
  CWallpaperBackground::_UpdateOpacity(this, a2);
  (*(void (__fastcall **)(CWallpaperBackground *))(*(_QWORD *)this + 64LL))(this);
}
