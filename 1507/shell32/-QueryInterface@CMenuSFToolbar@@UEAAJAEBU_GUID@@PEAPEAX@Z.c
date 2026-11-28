/*
 * XREFs of ?QueryInterface@CMenuSFToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18054B7D0
 * Callers:
 *     ?QueryInterface@CMenuSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175510 (-QueryInterface@CMenuSFToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175520 (-QueryInterface@CMenuSFToolbar@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WBHA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175530 (-QueryInterface@CMenuSFToolbar@@WBHA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175540 (-QueryInterface@CMenuSFToolbar@@WBHI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175550 (-QueryInterface@CMenuSFToolbar@@WJI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175560 (-QueryInterface@CMenuSFToolbar@@WKA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175570 (-QueryInterface@CMenuSFToolbar@@WKI@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18054DCF0 (-_OnNotify@CMenuSFToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 * Callees:
 *     ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180546AC0 (-QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CMenuSFToolbar::QueryInterface(CMenuBand **this, struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1806B0670, a2, a3);
  if ( result < 0 )
  {
    result = CMenuToolbarBase::QueryInterface(this + 46, a2, a3);
    if ( result < 0 )
      return QISearch(this, &stru_180632990, a2, a3);
  }
  return result;
}
