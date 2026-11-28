/*
 * XREFs of ?v_TBIndexToDPAIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x18056EFE0
 * Callers:
 *     ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180569360 (-GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z @ 0x18056BFFC (-_IsBelowNSSeparator@CMenuSFToolbar@@IEAAHH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_TBIndexToDPAIndex(HWND *this, unsigned int a2)
{
  BOOL IsBelowNSSeparator; // eax
  unsigned int v4; // ecx

  IsBelowNSSeparator = CMenuSFToolbar::_IsBelowNSSeparator(this, a2);
  v4 = a2 - 1;
  if ( !IsBelowNSSeparator )
    return a2;
  return v4;
}
