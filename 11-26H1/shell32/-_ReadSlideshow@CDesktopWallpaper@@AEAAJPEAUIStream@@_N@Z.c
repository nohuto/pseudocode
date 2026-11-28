/*
 * XREFs of ?_ReadSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z @ 0x18050A39C
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z @ 0x1805075D0 (-Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z @ 0x18021D3F8 (-SetLastUpdatedIndex@CWallpaperRenderer@@QEAAXH@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z @ 0x180508D10 (-SetSlideshow@CDesktopWallpaper@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x180508DB0 (-SetSlideshowOptions@CDesktopWallpaper@@UEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z.c)
 *     ?s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CAJPEAUIStream@@PEAPEAUIShellItemArray@@@Z @ 0x18050BEFC (-s_ReadShellItemArrayFromStream@CDesktopWallpaper@@CAJPEAUIStream@@PEAPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_ReadSlideshow(CDesktopWallpaper *this, struct IStream *a2, char a3)
{
  int v6; // ebx
  int v7; // r15d
  int v8; // r14d
  int v9; // ebp
  struct IShellItemArray *v11; // [rsp+20h] [rbp-48h] BYREF
  int pv; // [rsp+28h] [rbp-40h] BYREF

  v11 = 0LL;
  pv = 0;
  v6 = IStream_Read(a2, &pv, 4u);
  if ( v6 >= 0 )
  {
    v7 = pv;
    v6 = IStream_Read(a2, &pv, 4u);
    if ( v6 >= 0 )
    {
      v8 = pv;
      v6 = IStream_Read(a2, &pv, 4u);
      if ( v6 >= 0 )
      {
        v9 = pv;
        v6 = CDesktopWallpaper::s_ReadShellItemArrayFromStream(a2, &v11);
        if ( v6 >= 0 )
        {
          if ( a3 )
          {
            v6 = CDesktopWallpaper::SetSlideshowOptions((__int64)this + 32, v7, v8);
            if ( v6 >= 0 )
            {
              v6 = CDesktopWallpaper::SetSlideshow((CDesktopWallpaper *)((char *)this + 32), v11);
              if ( v6 >= 0 )
                CWallpaperRenderer::SetLastUpdatedIndex((CDesktopWallpaper *)((char *)this + 88), v9);
            }
          }
        }
      }
    }
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)&v11);
  return (unsigned int)v6;
}
