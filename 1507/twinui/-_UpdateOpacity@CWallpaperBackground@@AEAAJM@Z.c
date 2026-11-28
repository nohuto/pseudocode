/*
 * XREFs of ?_UpdateOpacity@CWallpaperBackground@@AEAAJM@Z @ 0x1802A007C
 * Callers:
 *     ?OnPanY@CWallpaperBackground@@UEAAXM@Z @ 0x18029F9F0 (-OnPanY@CWallpaperBackground@@UEAAXM@Z.c)
 *     ?_RebuildScene@CWallpaperBackground@@AEAAJPEBUtagRECT@@@Z @ 0x18029FF30 (-_RebuildScene@CWallpaperBackground@@AEAAJPEBUtagRECT@@@Z.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     Template_ff @ 0x1802A0220 (Template_ff.c)
 */

__int64 __fastcall CWallpaperBackground::_UpdateOpacity(CWallpaperBackground *this, float a2)
{
  __int64 v2; // rdi
  unsigned int v3; // ebx
  __int64 v4; // rcx

  v2 = *((_QWORD *)this + 9);
  v3 = -2147467259;
  if ( v2 )
  {
    v3 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 32LL))(*((_QWORD *)this + 9));
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_ff(v4, &WallpaperBackground_UpdateOpacity);
  }
  return v3;
}
