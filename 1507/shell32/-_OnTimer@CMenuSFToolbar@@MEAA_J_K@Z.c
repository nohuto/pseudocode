/*
 * XREFs of ?_OnTimer@CMenuSFToolbar@@MEAA_J_K@Z @ 0x18054E110
 * Callers:
 *     ?_OnTimer@CMenuSFToolbar@@OBHA@EAA_J_K@Z @ 0x180175600 (-_OnTimer@CMenuSFToolbar@@OBHA@EAA_J_K@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CMenuSFToolbar::_OnTimer(HWND *this, UINT_PTR a2)
{
  if ( a2 == 32772 )
  {
    KillTimer(this[29], 0x8004uLL);
    *((_DWORD *)this + 122) &= ~0x20u;
  }
  else
  {
    if ( a2 != 32774 )
      return CMenuToolbarBase::_OnTimer((CMenuToolbarBase *)(this + 46), a2);
    KillTimer(this[29], 0x8006uLL);
    *((_DWORD *)this + 122) &= ~0x40u;
  }
  return 1LL;
}
