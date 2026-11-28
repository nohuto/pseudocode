/*
 * XREFs of ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z @ 0x1804B644C
 * Callers:
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804B654C (-_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18004AC50 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x18006C330 (-ResultFromKnownLastError@@YAJXZ.c)
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z @ 0x180137350 (-s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z.c)
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z @ 0x180486930 (-UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z.c)
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z @ 0x1804B8164 (-FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z.c)
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z @ 0x1804B94A4 (-UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_SetWallpaper(
        CDesktopWallpaper *this,
        const unsigned __int16 *a2,
        unsigned __int16 *a3)
{
  unsigned int v3; // ebx
  int Monitor; // eax
  char v8; // si
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v13; // [rsp+20h] [rbp-18h]
  LPVOID pv; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  if ( a2 && *a2 )
  {
    Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 48), a2);
    if ( Monitor >= 0 )
      return (unsigned int)CWallpaperRenderer::UpdateImage((CDesktopWallpaper *)((char *)this + 48), Monitor, a3);
    return (unsigned int)-2147024809;
  }
  else
  {
    v8 = 0;
    if ( UpdateWallpaperTransition(4, 0LL) || UpdateWallpaperTransition(2, 0LL) < 0 )
      goto LABEL_15;
    v11 = -1LL;
    do
      ++v11;
    while ( a3[v11] );
    if ( (int)_AllocStringWorker<CTCoAllocPolicy>(v10, v9, a3, v11, v13, (char **)&pv) >= 0 )
    {
      if ( UpdateWallpaperTransition(12, (LPARAM)pv) < 0 )
        CoTaskMemFree(pv);
      else
        v8 = 1;
    }
    UpdateWallpaperTransition(3, *((unsigned int *)this + 209));
    if ( !v8 )
    {
LABEL_15:
      if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(a3, 3u) < 0 )
        return (unsigned int)ResultFromKnownLastError();
    }
  }
  return v3;
}
