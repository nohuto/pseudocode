/*
 * XREFs of ?MapToChildNavDir@ElementHelpers@@YAII@Z @ 0x1800A9220
 * Callers:
 *     ?KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z @ 0x1800892E0 (-KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z.c)
 *     ?KeyDown@CVirtualDesktopBarElement@@UEAA_NIW4ModifierKeys@@@Z @ 0x180398110 (-KeyDown@CVirtualDesktopBarElement@@UEAA_NIW4ModifierKeys@@@Z.c)
 * Callees:
 *     IsBiDiLocale @ 0x180052E70 (IsBiDiLocale.c)
 */

__int64 __fastcall ElementHelpers::MapToChildNavDir(ElementHelpers *this)
{
  LANGID v2; // ax
  LANGID ThreadUILanguage; // ax

  if ( (_DWORD)this == 1 )
  {
LABEL_8:
    LODWORD(this) = 8;
    return (unsigned int)this;
  }
  if ( (_DWORD)this != 2 )
  {
    if ( (_DWORD)this == 3 )
    {
      ThreadUILanguage = GetThreadUILanguage();
      LODWORD(this) = 8 - ((unsigned int)IsBiDiLocale(ThreadUILanguage) != 0);
      return (unsigned int)this;
    }
    if ( (_DWORD)this == 4 )
    {
      v2 = GetThreadUILanguage();
      LODWORD(this) = ((unsigned int)IsBiDiLocale(v2) != 0) + 7;
      return (unsigned int)this;
    }
    if ( (_DWORD)this != 5 )
    {
      if ( (_DWORD)this != 6 )
        return (unsigned int)this;
      goto LABEL_8;
    }
  }
  LODWORD(this) = 7;
  return (unsigned int)this;
}
