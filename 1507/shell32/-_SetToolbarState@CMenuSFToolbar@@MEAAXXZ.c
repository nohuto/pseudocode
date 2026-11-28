/*
 * XREFs of ?_SetToolbarState@CMenuSFToolbar@@MEAAXXZ @ 0x18054EAA0
 * Callers:
 *     ?_SetToolbarState@CMenuSFToolbar@@OBHA@EAAXXZ @ 0x180175610 (-_SetToolbarState@CMenuSFToolbar@@OBHA@EAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CMenuSFToolbar::_SetToolbarState(CMenuSFToolbar *this)
{
  SHSetWindowBits(*((_QWORD *)this + 48), 4294967280LL, 4096LL, 4096LL);
}
