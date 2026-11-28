/*
 * XREFs of ?_SetPosition@CDesktopWallpaper@@AEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x18050A800
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180290A38 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180105138 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z @ 0x1801C2F74 (-IsRunning@CSlideshow@@QEAAHPEAPEAVCSlideshowWorker@@@Z.c)
 *     ?SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z @ 0x180239274 (-SetWallpaperPosition@CWallpaperRenderer@@QEAA_NW4DESKTOP_WALLPAPER_POSITION@@_NPEA_N@Z.c)
 *     ?_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z @ 0x18050B214 (-_UpdateScreenWithAnimation@CDesktopWallpaper@@AEAAX_N@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_SetPosition(CDesktopWallpaper *a1, unsigned int a2)
{
  CSlideshow *v3; // rcx
  unsigned int v5; // ebx
  char v6; // si
  bool v7; // dl
  int *v8; // r8
  _BYTE *v9; // rax
  CSlideshow *v10; // rcx
  char v12; // [rsp+50h] [rbp+8h] BYREF

  v12 = 0;
  v3 = (CSlideshow *)*((_QWORD *)a1 + 84);
  v5 = 1;
  v6 = v3 && (unsigned int)CSlideshow::IsRunning(v3, 0LL);
  if ( CWallpaperRenderer::SetWallpaperPosition((__int64)a1 + 88, a2, v6, &v12) )
  {
    v9 = (_BYTE *)*((_QWORD *)a1 + 85);
    if ( (*v9 & 1) == 0 && (*v9 & 8) == 0 && (*v9 & 2) == 0 )
    {
      if ( v12 && v6 )
      {
        v10 = (CSlideshow *)*((_QWORD *)a1 + 84);
        *((_BYTE *)v10 + 56) &= 0xCFu;
        CSlideshow::_Refresh(v10, 0LL, v8);
      }
      else
      {
        CDesktopWallpaper::_UpdateScreenWithAnimation(a1, v7);
      }
      return 0;
    }
  }
  return v5;
}
