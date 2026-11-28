/*
 * XREFs of ?_OnActivate@CDefView@@AEAAHI@Z @ 0x1800826E8
 * Callers:
 *     ?UIActivate@CDefView@@UEAAJI@Z @ 0x180082350 (-UIActivate@CDefView@@UEAAJI@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180082404 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 */

__int64 __fastcall CDefView::_OnActivate(CDefView *this, int a2)
{
  if ( *((_DWORD *)this + 162) != a2 )
  {
    CDefView::_SetUpMenus(this, a2);
    *((_DWORD *)this + 162) = a2;
  }
  return 1LL;
}
