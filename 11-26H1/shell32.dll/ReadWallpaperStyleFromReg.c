/*
 * XREFs of ?ReadWallpaperStyleFromReg@@YAXPEAK@Z
 * Callers:
 *     ?_ReadWallpaper@CActiveDesktop@@AEAAHXZ
 *     ?GetWallpaperOptions@CActiveDesktop@@UEAAJPEAU_tagWALLPAPEROPT@@K@Z
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z
 *     ?InitializeImages@CWallpaperRenderer@@QEAAX_N@Z
 * Callees:
 *     ?GetIntFromReg@@YAHPEAUHKEY__@@PEBG1H@Z
 */

void __fastcall ReadWallpaperStyleFromReg(unsigned int *a1, const unsigned __int16 *a2)
{
  const unsigned __int16 *v3; // rdx
  HKEY v4; // rcx
  int IntFromReg; // eax

  if ( (unsigned int)GetIntFromReg((HKEY)a1, a2, L"TileWallpaper", 1u) )
  {
    *a1 = 1;
    return;
  }
  IntFromReg = GetIntFromReg(v4, v3, L"WallpaperStyle", 0xAu);
  if ( !IntFromReg )
  {
    *a1 = 0;
    return;
  }
  if ( (IntFromReg & 2) == 0 )
  {
    goto LABEL_8;
  }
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
