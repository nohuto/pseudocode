/*
 * XREFs of ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x1804B6368
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x1804B5830 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x1800360D4 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ??1CSlideshowSettings@@QEAA@XZ @ 0x1800361DC (--1CSlideshowSettings@@QEAA@XZ.c)
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z @ 0x180069FF8 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x180137A34 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x180588CAC (-Save@CSlideshowSettings@@QEAAJXZ.c)
 *     ?SetInterval@CSlideshowSettings@@QEAAJK@Z @ 0x180588EBC (-SetInterval@CSlideshowSettings@@QEAAJK@Z.c)
 *     ?SetShuffle@CSlideshowSettings@@QEAAJH@Z @ 0x180588FB4 (-SetShuffle@CSlideshowSettings@@QEAAJH@Z.c)
 */

__int64 __fastcall CDesktopWallpaper::_SetSlideshowOptions(__int64 a1, char a2, unsigned int a3)
{
  int v6; // ebx
  CSlideshow *v7; // rcx
  _DWORD v9[4]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v10; // [rsp+30h] [rbp-20h]
  int v11; // [rsp+38h] [rbp-18h]
  int v12; // [rsp+3Ch] [rbp-14h]
  int v13; // [rsp+40h] [rbp-10h]

  v9[1] = 0;
  v10 = 0LL;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v9[0] = 1800000;
  v9[2] = 1000;
  v6 = CSlideshowSettings::Load((CSlideshowSettings *)v9, 0);
  if ( v6 >= 0 )
  {
    v6 = CSlideshowSettings::SetShuffle((CSlideshowSettings *)v9, a2 & 1);
    if ( v6 >= 0 )
    {
      v6 = CSlideshowSettings::SetInterval((CSlideshowSettings *)v9, a3);
      if ( v6 >= 0 )
        v6 = CSlideshowSettings::Save((CSlideshowSettings *)v9);
    }
  }
  if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)a1) && (**(_DWORD **)(a1 + 800) & 0x8000) == 0 )
  {
    v7 = *(CSlideshow **)(a1 + 792);
    *((_BYTE *)v7 + 56) &= 0xCFu;
    CSlideshow::_Refresh(v7, 0LL);
  }
  CSlideshowSettings::~CSlideshowSettings((CSlideshowSettings *)v9);
  return (unsigned int)v6;
}
