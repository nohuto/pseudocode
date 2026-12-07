/*
 * XREFs of ?_ReadOptions@CDesktopWallpaper@@AEAAJPEAUIStream@@_N@Z
 * Callers:
 *     ?Load@CDesktopWallpaper@@UEAAJPEAUIStream@@@Z
 * Callees:
 *     ?SetBackgroundColor@CDesktopWallpaper@@UEAAJK@Z
 *     ?SetPosition@CDesktopWallpaper@@UEAAJW4DESKTOP_WALLPAPER_POSITION@@@Z
 *     __security_check_cookie
 */

int __fastcall CDesktopWallpaper::_ReadOptions(CDesktopWallpaper *this, struct IStream *a2, char a3)
{
  int result; // eax
  unsigned int v7; // esi
  int v8; // edi
  unsigned int pv; // [rsp+20h] [rbp-28h] BYREF

  pv = 0;
  result = IStream_Read(a2, &pv, 4u);
  if ( result >= 0 )
  {
    v7 = pv;
    result = IStream_Read(a2, &pv, 4u);
    if ( result >= 0 )
    {
      if ( a3 )
      {
        v8 = pv;
        result = CDesktopWallpaper::SetPosition((__int64)this + 32, v7);
        if ( result >= 0 )
        {
          return CDesktopWallpaper::SetBackgroundColor((CDesktopWallpaper *)((char *)this + 32), v8);
        }
      }
    }
  }
  return result;
}
