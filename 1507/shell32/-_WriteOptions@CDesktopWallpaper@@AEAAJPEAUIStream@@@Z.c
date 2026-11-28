/*
 * XREFs of ?_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804B6D64
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z @ 0x1804B5040 (-Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?GetBackgroundColor@CDesktopWallpaper@@UEAAJPEAK@Z @ 0x1804B4430 (-GetBackgroundColor@CDesktopWallpaper@@UEAAJPEAK@Z.c)
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z @ 0x1804B4630 (-GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z.c)
 */

int __fastcall CDesktopWallpaper::_WriteOptions(CDesktopWallpaper *this, struct IStream *a2)
{
  CDesktopWallpaper *v2; // rdi
  int result; // eax
  unsigned int pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = (CDesktopWallpaper *)((char *)this + 32);
  result = CDesktopWallpaper::GetPosition(
             (CDesktopWallpaper *)((char *)this + 32),
             (enum DESKTOP_WALLPAPER_POSITION *)&pv);
  if ( result >= 0 )
  {
    result = IStream_Write(a2, &pv, 4u);
    if ( result >= 0 )
    {
      result = CDesktopWallpaper::GetBackgroundColor(v2, &pv);
      if ( result >= 0 )
        return IStream_Write(a2, &pv, 4u);
    }
  }
  return result;
}
