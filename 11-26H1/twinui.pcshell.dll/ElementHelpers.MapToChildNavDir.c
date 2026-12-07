/*
 * XREFs of ?MapToChildNavDir@ElementHelpers@@YAII@Z
 * Callers:
 *     ?KeyDown@CSwitchItemGrid@@UEAA_NIW4ModifierKeys@@@Z
 *     ?KeyDown@CVirtualDesktopBarElement@@UEAA_NIW4ModifierKeys@@@Z
 * Callees:
 *     Mirror_IsThreadRTL
 */

__int64 __fastcall ElementHelpers::MapToChildNavDir(ElementHelpers *this)
{
  switch ( (_DWORD)this )
  {
    case 1:
      goto LABEL_7;
    case 2:
      goto LABEL_11;
    case 3:
      LODWORD(this) = 8 - ((unsigned int)Mirror_IsThreadRTL() != 0);
      return (unsigned int)this;
    case 4:
      LODWORD(this) = ((unsigned int)Mirror_IsThreadRTL() != 0) + 7;
      return (unsigned int)this;
    case 5:
LABEL_11:
      LODWORD(this) = 7;
      return (unsigned int)this;
    case 6:
LABEL_7:
      LODWORD(this) = 8;
      break;
  }
  return (unsigned int)this;
}
