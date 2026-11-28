/*
 * XREFs of ?_SetSlideshowOptions@CDesktopWallpaper@@AEAAJW4DESKTOP_SLIDESHOW_OPTIONS@@I@Z @ 0x18050A8A0
 * Callers:
 *     ?_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ @ 0x180290A38 (-_CommitModifiedState@CDesktopWallpaper@@AEAAJXZ.c)
 * Callees:
 *     ?_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z @ 0x180105138 (-_Refresh@CSlideshow@@AEAAJPEAVCSetSlideshowState@@PEAH@Z.c)
 *     ?Load@CSlideshowSettings@@QEAAJ_N@Z @ 0x180105564 (-Load@CSlideshowSettings@@QEAAJ_N@Z.c)
 *     ?SetInterval@CSlideshowSettings@@QEAAJK@Z @ 0x1801058B0 (-SetInterval@CSlideshowSettings@@QEAAJK@Z.c)
 *     ?_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ @ 0x18013B908 (-_EnsureSlideshow@CDesktopWallpaper@@AEAA_NXZ.c)
 *     ??1CSlideshowSettings@@QEAA@XZ @ 0x1801E6508 (--1CSlideshowSettings@@QEAA@XZ.c)
 *     ?Save@CSlideshowSettings@@QEAAJXZ @ 0x18058A16C (-Save@CSlideshowSettings@@QEAAJXZ.c)
 *     ?SetShuffle@CSlideshowSettings@@QEAAJH@Z @ 0x18058A2EC (-SetShuffle@CSlideshowSettings@@QEAAJH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopWallpaper::_SetSlideshowOptions(__int64 a1, char a2, unsigned int a3)
{
  int v6; // ebx
  int *v7; // r8
  CSlideshow *v8; // rcx
  __int64 v10; // [rsp+20h] [rbp-30h] BYREF
  int v11; // [rsp+28h] [rbp-28h]
  __int64 v12; // [rsp+30h] [rbp-20h]
  __int64 v13; // [rsp+38h] [rbp-18h]
  int v14; // [rsp+40h] [rbp-10h]

  v10 = 1800000LL;
  v11 = 1000;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0;
  v6 = CSlideshowSettings::Load((CSlideshowSettings *)&v10, 0);
  if ( v6 >= 0 )
  {
    v6 = CSlideshowSettings::SetShuffle((CSlideshowSettings *)&v10, a2 & 1);
    if ( v6 >= 0 )
    {
      v6 = CSlideshowSettings::SetInterval((CSlideshowSettings *)&v10, a3);
      if ( v6 >= 0 )
        v6 = CSlideshowSettings::Save((CSlideshowSettings *)&v10);
    }
  }
  if ( CDesktopWallpaper::_EnsureSlideshow((CDesktopWallpaper *)a1) && (**(_DWORD **)(a1 + 680) & 0x8000) == 0 )
  {
    v8 = *(CSlideshow **)(a1 + 672);
    *((_BYTE *)v8 + 56) &= 0xCFu;
    CSlideshow::_Refresh(v8, 0LL, v7);
  }
  CSlideshowSettings::~CSlideshowSettings((CSlideshowSettings *)&v10);
  return (unsigned int)v6;
}
