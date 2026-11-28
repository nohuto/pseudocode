/*
 * XREFs of ?v_OnDeleteButton@CMenuStaticToolbar@@UEAAXPEAX@Z @ 0x18005FB40
 * Callers:
 *     ?v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ @ 0x18005F0D0 (-v_OnEmptyToolbar@CMenuToolbarBase@@UEAAXXZ.c)
 * Callees:
 *     ??_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z @ 0x1800605AC (--_GCMenuStaticData@CMenuStaticToolbar@@QEAAPEAXI@Z.c)
 */

void __fastcall CMenuStaticToolbar::v_OnDeleteButton(CMenuStaticToolbar *this, CMenuStaticToolbar::CMenuStaticData *a2)
{
  if ( a2 )
    CMenuStaticToolbar::CMenuStaticData::`scalar deleting destructor'(a2, (unsigned int)a2);
}
