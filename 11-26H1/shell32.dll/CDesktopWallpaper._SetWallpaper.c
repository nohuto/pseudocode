/*
 * XREFs of ?_SetWallpaper@CDesktopWallpaper@@AEAAJPEBG0@Z
 * Callers:
 *     ?_SetWallpaperFromModifiedState@CDesktopWallpaper@@AEAAJXZ
 * Callees:
 *     ??$_AllocString@VCTCoAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z
 *     ??2@YAPEAX_K@Z
 *     ?FindMonitor@CWallpaperRenderer@@QEBAHPEBG@Z
 *     ?s_SetWallpaperHelper@CWallpaperRenderer@@SAJPEBGK@Z
 *     ?UpdateImage@CWallpaperRenderer@@QEAAJHPEBG@Z
 *     ?UpdateWallpaperTransition@@YAJW4WALLPAPER_TRANSITION_TYPE@@_J@Z
 *     NotifyDesktopStickerEditor$_ResumeCoro$1
 *     ResultFromKnownLastError
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopWallpaper::_SetWallpaper(CDesktopWallpaper *this, char *a2, unsigned __int16 *a3)
{
  CWallpaperRenderer *v4; // rbx
  int Monitor; // eax
  signed int updated; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rcx
  char v10; // di
  _QWORD *v11; // rax
  LPVOID pv[7]; // [rsp+20h] [rbp-38h] BYREF

  if ( a2 && *(_WORD *)a2 )
  {
    v4 = (CDesktopWallpaper *)((char *)this + 88);
    Monitor = CWallpaperRenderer::FindMonitor((CDesktopWallpaper *)((char *)this + 88), a2);
    if ( Monitor < 0 )
    {
      return (unsigned int)-2147024809;
    }
    updated = CWallpaperRenderer::UpdateImage(v4, Monitor, a3);
  }
  else
  {
    v7 = 0;
    if ( !UpdateWallpaperTransition(4, 0LL) && UpdateWallpaperTransition(2, 0LL) >= 0 )
    {
      v10 = 0;
      pv[0] = 0LL;
      if ( (int)_AllocString<CTCoAllocPolicy>(v9, v8, a3, pv) >= 0 )
      {
        if ( UpdateWallpaperTransition(12, (LPARAM)pv[0]) < 0 )
        {
          CoTaskMemFree(pv[0]);
        }
        else
        {
          v10 = 1;
        }
      }
      UpdateWallpaperTransition(3, g_wallpaperAnimationDurationMs);
      if ( v10 )
      {
        goto LABEL_16;
      }
    }
    if ( (int)CWallpaperRenderer::s_SetWallpaperHelper(a3, 3u) >= 0 )
    {
      goto LABEL_16;
    }
    updated = ResultFromKnownLastError();
  }
  v7 = updated;
  if ( updated >= 0 )
  {
LABEL_16:
    v11 = operator new(0x230uLL);
    pv[0] = v11;
    v11[69] = a3;
    *v11 = NotifyDesktopStickerEditor__ResumeCoro_1;
    *((_DWORD *)v11 + 2) = 65538;
    *((_BYTE *)v11 + 544) = 0;
    NotifyDesktopStickerEditor__ResumeCoro_1((char *)v11);
  }
  return v7;
}
