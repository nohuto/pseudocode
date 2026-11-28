/*
 * XREFs of ?QueryInterface@CMenuStaticToolbar@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180550400
 * Callers:
 *     ?_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z @ 0x18005FCE0 (-_OnNotify@CMenuStaticToolbar@@MEAA_JPEAUtagNMHDR@@@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175680 (-QueryInterface@CMenuStaticToolbar@@W7EAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryInterface@CMenuStaticToolbar@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z @ 0x180175690 (-QueryInterface@CMenuStaticToolbar@@WIA@EAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180546AC0 (-QueryInterface@CMenuToolbarBase@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

HRESULT __fastcall CMenuStaticToolbar::QueryInterface(CMenuStaticToolbar *this, struct _GUID *a2, void **a3)
{
  HRESULT result; // eax

  result = QISearch(this, &stru_1806B06B0, a2, a3);
  if ( result < 0 )
    return CMenuToolbarBase::QueryInterface((CMenuBand **)this, a2, a3);
  return result;
}
