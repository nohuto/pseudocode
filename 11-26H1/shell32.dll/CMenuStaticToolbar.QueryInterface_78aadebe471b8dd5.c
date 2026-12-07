/*
 * XREFs of ?QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z
 *     ?QueryInterface@CMenuStaticToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuStaticToolbar@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z
 *     ?QueryInterface@CMenuStaticToolbar@@WII@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

HRESULT __fastcall CMenuStaticToolbar::QueryInterface(CMenuStaticToolbar *this, struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1806279D0, a2, a3);
  if ( result < 0 )
  {
    return CMenuToolbarBase::QueryInterface((CMenuBand **)this, a2, (CMenuBand ***)a3);
  }
  return result;
}
