/*
 * XREFs of ?_OnActivate@CDefView@@AEAAHI@Z @ 0x180042AC8
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180042800 (-UIActivate@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180042B04 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 */

__int64 __fastcall CDefView::_OnActivate(CDefView *this, unsigned int a2)
{
  if ( *((_DWORD *)this + 186) != a2 )
  {
    CDefView::_SetUpMenus(this, a2);
    *((_DWORD *)this + 186) = a2;
  }
  return 1LL;
}
