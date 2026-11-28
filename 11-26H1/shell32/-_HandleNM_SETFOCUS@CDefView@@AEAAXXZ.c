/*
 * XREFs of ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x1800429D0
 * Callers:
 *     ?OnFocusChange@CDefView@@UEAAJH@Z @ 0x1800429A0 (-OnFocusChange@CDefView@@UEAAJH@Z.c)
 * Callees:
 *     ?_OnStateChange@CDefView@@AEAAJI@Z @ 0x180042A48 (-_OnStateChange@CDefView@@AEAAJI@Z.c)
 *     ?_SetUpMenus@CDefView@@AEAAXI@Z @ 0x180042B04 (-_SetUpMenus@CDefView@@AEAAXI@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CDefView::_HandleNM_SETFOCUS(CDefView *this)
{
  CDefView *v2; // rax
  CDefView *v3; // rdx
  __int64 v4; // rcx

  if ( (*((_DWORD *)this + 222) & 0x20000) == 0 )
  {
    v2 = (CDefView *)*((_QWORD *)this + 76);
    v3 = this;
    v4 = *((_QWORD *)this + 80);
    if ( v2 )
      v3 = v2;
    if ( v4 )
      (*(void (__fastcall **)(__int64, CDefView *))(*(_QWORD *)v4 + 128LL))(v4, v3);
    CDefView::_OnStateChange(this, 0);
    if ( *((_DWORD *)this + 186) != 2 )
    {
      CDefView::_SetUpMenus(this, 2u);
      *((_DWORD *)this + 186) = 2;
    }
  }
}
