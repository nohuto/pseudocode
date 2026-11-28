/*
 * XREFs of ?Release@CWallpaperWindow@@UEAAKXZ @ 0x1804BD6B0
 * Callers:
 *     ?Release@CWallpaperWindow@@WBA@EAAKXZ @ 0x180173580 (-Release@CWallpaperWindow@@WBA@EAAKXZ.c)
 *     ?BeginFade@CAnimatedWallpaperWindow@@UEAAJEEK@Z @ 0x1804BD230 (-BeginFade@CAnimatedWallpaperWindow@@UEAAJEEK@Z.c)
 *     ?Release@CAnimatedWallpaperWindow@@UEAAKXZ @ 0x1804BD6A0 (-Release@CAnimatedWallpaperWindow@@UEAAKXZ.c)
 *     ?s_CreateInstance@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PEAUIAnimatedWallpaperHost@@KUIMMERSIVE_COLOR_PREFERENCE@@PEAPEAUIAnimatedWallpaper@@@Z @ 0x1804BDC10 (-s_CreateInstance@CAnimatedWallpaperWindow@@SAJPEAUHWND__@@KKPEAUHMENU__@@PEAUIZOrderManager@@PE.c)
 *     ?v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x1804BDF70 (-v_WndProc@CAnimatedWallpaperWindow@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CWallpaperWindow::Release(CWallpaperWindow *this)
{
  unsigned __int32 v1; // edi

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    (*(void (__fastcall **)(CWallpaperWindow *, __int64))(*(_QWORD *)this + 24LL))(this, 1LL);
  return v1;
}
