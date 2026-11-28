/*
 * XREFs of ?ReadWallpaperStyleFromReg@@YAXPEAK@Z @ 0x180191B98
 * Callers:
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z @ 0x1800F7008 (-InitializeImages@CWallpaperRenderer@@QEAAX_N@Z.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x1802219F0 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 *     ?GetWallpaperOptions@CActiveDesktop@@UEAAJPEAU_tagWALLPAPEROPT@@K@Z @ 0x1804E12C0 (-GetWallpaperOptions@CActiveDesktop@@UEAAJPEAU_tagWALLPAPEROPT@@K@Z.c)
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ @ 0x1804E1CD4 (-_ReadWallpaper@CActiveDesktop@@AEAAHXZ.c)
 * Callees:
 *     ?GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z @ 0x180191C18 (-GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z.c)
 */

void __fastcall ReadWallpaperStyleFromReg(unsigned int *a1, const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rdx
  HKEY v4; // rcx
  int IntFromReg; // eax

  if ( (unsigned int)GetIntFromReg((HKEY)a1, a2, L"TileWallpaper", 1) )
  {
    *a1 = 1;
    return;
  }
  IntFromReg = GetIntFromReg(v4, v3, L"WallpaperStyle", 10);
  if ( !IntFromReg )
  {
    *a1 = 0;
    return;
  }
  if ( (IntFromReg & 2) == 0 )
    goto LABEL_8;
  if ( (IntFromReg & 0x10) != 0 )
  {
    *a1 = 5;
    return;
  }
  if ( (IntFromReg & 8) != 0 )
  {
    *a1 = 4;
    return;
  }
  if ( (IntFromReg & 4) != 0 )
  {
LABEL_8:
    *a1 = 3;
    return;
  }
  *a1 = 2;
}
