/*
 * XREFs of ?QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?QueryInterface@CMenuSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuSFToolbar@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuSFToolbar@@WBI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuSFToolbar@@WBIA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuSFToolbar@@WLA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CMenuSFToolbar::QueryInterface(CMenuBand **this, struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_180627990, a2, a3);
  if ( result < 0 )
  {
    result = CMenuToolbarBase::QueryInterface(this + 47, a2, (CMenuBand ***)a3);
    if ( result < 0 )
    {
      return QISearch(this, &stru_180627A00, a2, a3);
    }
  }
  return result;
}
