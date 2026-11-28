/*
 * XREFs of ?v_UpdateButtons@CMenuSFToolbar@@UEAAXH@Z @ 0x18056F030
 * Callers:
 *     <none>
 * Callees:
 *     ?NegotiateSize@CMenuSFToolbar@@UEAAXXZ @ 0x180569DC0 (-NegotiateSize@CMenuSFToolbar@@UEAAXXZ.c)
 *     ?_UpdateButtons@CSFToolbar@@IEAAXXZ @ 0x1805757B4 (-_UpdateButtons@CSFToolbar@@IEAAXXZ.c)
 */

void __fastcall CMenuSFToolbar::v_UpdateButtons(CMenuSFToolbar *this, int a2)
{
  CSFToolbar::_UpdateButtons((CMenuSFToolbar *)((char *)this - 376));
  if ( *((_QWORD *)this - 17) && a2 && (*((_BYTE *)this + 120) & 2) != 0 )
    CMenuSFToolbar::NegotiateSize(this);
}
