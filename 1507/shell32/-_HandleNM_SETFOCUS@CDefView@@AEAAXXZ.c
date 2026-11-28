/*
 * XREFs of ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x180085648
 * Callers:
 *     ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x180083C50 (-OnFocusChange@CDefView@@UEAAJH@Z.c)
 * Callees:
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180082404 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     ?_OnViewWindowActive@CDefView@@AEAAJXZ @ 0x18008569C (-_OnViewWindowActive@CDefView@@AEAAJXZ.c)
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x18008655C (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 */

void __fastcall CDefView::_HandleNM_SETFOCUS(CDefView *this)
{
  if ( (*((_DWORD *)this + 198) & 0x20000) == 0 )
  {
    CDefView::_OnViewWindowActive(this);
    CDefView::_OnStateChange(this, 0);
    if ( *((_DWORD *)this + 162) != 2 )
    {
      CDefView::_SetUpMenus(this, 2);
      *((_DWORD *)this + 162) = 2;
    }
  }
}
