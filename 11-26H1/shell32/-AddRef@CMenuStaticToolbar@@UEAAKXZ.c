/*
 * XREFs of ?AddRef@CMenuStaticToolbar@@UEAAKXZ @ 0x1801AEB70
 * Callers:
 *     ?AddRef@CMenuStaticToolbar@@W7EAAKXZ @ 0x18056F1E0 (-AddRef@CMenuStaticToolbar@@W7EAAKXZ.c)
 *     ?AddRef@CMenuStaticToolbar@@WIA@EAAKXZ @ 0x18056F1F0 (-AddRef@CMenuStaticToolbar@@WIA@EAAKXZ.c)
 *     ?AddRef@CMenuStaticToolbar@@WII@EAAKXZ @ 0x18056F210 (-AddRef@CMenuStaticToolbar@@WII@EAAKXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
unsigned int __fastcall CMenuStaticToolbar::AddRef(CMenuStaticToolbar *this)
{
  return CMenuToolbarBase::AddRef(this);
}
