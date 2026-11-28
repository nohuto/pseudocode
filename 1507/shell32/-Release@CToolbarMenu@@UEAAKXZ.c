/*
 * XREFs of ?Release@CToolbarMenu@@UEAAKXZ @ 0x180060550
 * Callers:
 *     ?OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z @ 0x18005F280 (-OnWinEvent@CMenuToolbarBase@@UEAAJPEAUHWND__@@I_K_JPEA_J@Z.c)
 *     ?Release@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x1801756A0 (-Release@CMenuStaticToolbar@@WIA@EAAKXZ.c)
 *     ?Release@CToolbarMenu@@W7EAAKXZ @ 0x1801756E0 (-Release@CToolbarMenu@@W7EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall CToolbarMenu::Release(CMenuToolbarBase *this)
{
  return CMenuToolbarBase::Release(this);
}
