/*
 * XREFs of ?GetSlideshowOptions@CDesktopWallpaper@@UEAAJPEAW4DESKTOP_SLIDESHOW_OPTIONS@@PEAI@Z @ 0x1804B47C0
 * Callers:
 *     ?_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z @ 0x1804B6E00 (-_WriteSlideshow@CDesktopWallpaper@@AEAAJPEAUIStream@@@Z.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800360D4 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ??1CSlideshowSettings@@QEAA@XZ @ 0x1800361DC (--1CSlideshowSettings@@QEAA@XZ.c)
 *     ?GetInterval@CSlideshowSettings@@QEBAJPEAK@Z @ 0x180588BE0 (-GetInterval@CSlideshowSettings@@QEBAJPEAK@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::GetSlideshowOptions(
        CDesktopWallpaper *this,
        enum DESKTOP_SLIDESHOW_OPTIONS *a2,
        unsigned int *a3)
{
  int Interval; // ebx
  __int64 v6; // rcx
  int v8; // [rsp+20h] [rbp-30h] BYREF
  int v9; // [rsp+24h] [rbp-2Ch]
  int v10; // [rsp+28h] [rbp-28h]
  __int64 v11; // [rsp+30h] [rbp-20h]
  int v12; // [rsp+38h] [rbp-18h]
  int v13; // [rsp+3Ch] [rbp-14h]
  int v14; // [rsp+40h] [rbp-10h]
  unsigned int v15; // [rsp+68h] [rbp+18h] BYREF

  Interval = -2147467261;
  if ( a2 && a3 )
  {
    v6 = *((_QWORD *)this + 96);
    if ( v6 && (*(_BYTE *)v6 & 0x10) != 0 )
    {
      Interval = 0;
      *(_DWORD *)a2 = *(_DWORD *)(v6 + 48);
      *a3 = *(_DWORD *)(v6 + 52);
    }
    else
    {
      *(_DWORD *)a2 = 0;
      *a3 = 0;
      v9 = 0;
      v11 = 0LL;
      v12 = 0;
      v13 = 0;
      v14 = 0;
      v8 = 1800000;
      v10 = 1000;
      Interval = CSlideshowSettings::Load((CSlideshowSettings *)&v8, 0);
      if ( Interval >= 0 )
      {
        Interval = CSlideshowSettings::GetInterval((CSlideshowSettings *)&v8, &v15);
        if ( Interval >= 0 )
        {
          Interval = 0;
          *a3 = v15;
          if ( v9 )
            *(_DWORD *)a2 = 1;
        }
      }
      CSlideshowSettings::~CSlideshowSettings((CSlideshowSettings *)&v8);
    }
  }
  return (unsigned int)Interval;
}
