/*
 * XREFs of ?_SetToolbarState@CMenuSFToolbar@@MEAAXXZ
 * Callers:
 *     ?_SetToolbarState@CMenuSFToolbar@@OBHI@EAAXXZ
 * Callees:
 *     <none>
 */

void __fastcall CMenuSFToolbar::_SetToolbarState(CMenuSFToolbar *this)
{
  SHSetWindowBits(*((_QWORD *)this + 49), 4294967280LL, 4096LL, 4096LL);
}
