/*
 * XREFs of ?_SetToolbarState@CMenuSFToolbar@@MEAAXXZ @ 0x18056D9E0
 * Callers:
 *     ?_SetToolbarState@CMenuSFToolbar@@OBHI@EAAXXZ @ 0x18056DA10 (-_SetToolbarState@CMenuSFToolbar@@OBHI@EAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuSFToolbar::_SetToolbarState(CMenuSFToolbar *this)
{
  SHSetWindowBits(*((_QWORD *)this + 49), 4294967280LL, 4096LL);
}
