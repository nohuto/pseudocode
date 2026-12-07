/*
 * XREFs of ?_WriteOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z
 * Callers:
 *     ?Save@CDesktopWallpaper@@UEAAJPEAUIStream@@H@Z
 * Callees:
 *     ?GetBackgroundColor@CDesktopWallpaper@@UEAAJPEAK@Z
 *     ?GetPosition@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     __security_check_cookie
 */

int __fastcall CDesktopWallpaper::_WriteOptions(CDesktopWallpaper *this, struct IStream *a2)
{
  CDesktopWallpaper *v2; // rdi
  int result; // eax
  unsigned int pv; // [rsp+20h] [rbp-18h] BYREF

  v2 = (CDesktopWallpaper *)((char *)this + 32);
  pv = 0;
  result = CDesktopWallpaper::GetPosition(
             (CDesktopWallpaper *)((char *)this + 32),
             (enum DESKTOP_WALLPAPER_POSITION *)&pv);
  if ( result >= 0 )
  {
    result = IStream_Write(a2, &pv, 4u);
    if ( result >= 0 )
    {
      pv = 0;
      result = CDesktopWallpaper::GetBackgroundColor(v2, &pv);
      if ( result >= 0 )
      {
        return IStream_Write(a2, &pv, 4u);
      }
    }
  }
  return result;
}
