/*
 * XREFs of ?AddRef@CMenuStaticToolbar@@UEAAKXZ @ 0x1800605A0
 * Callers:
 *     ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18005F280 (-OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?AddRef@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x180175670 (-AddRef@CMenuStaticToolbar@@WIA@EAAKXZ.c)
 *     ?AddRef@CMenuStaticToolbar@@W7EAAKXZ @ 0x1801756C0 (-AddRef@CMenuStaticToolbar@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CMenuStaticToolbar::AddRef(CMenuToolbarBase *this)
{
  return CMenuToolbarBase::AddRef(this);
}
