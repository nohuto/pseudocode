/*
 * XREFs of ?_OnViewWindowActive@CDefView@@AEAAJXZ @ 0x18008569C
 * Callers:
 *     ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ @ 0x180085648 (-_HandleNM_SETFOCUS@CDefView@@AEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDefView::_OnViewWindowActive(CDefView **this)
{
  CDefView *v1; // rdi
  CDefView *v2; // rsi

  v1 = (CDefView *)this;
  v2 = this[68];
  if ( this[64] )
    v1 = this[64];
  if ( v2 )
    return (*(__int64 (__fastcall **)(CDefView *, CDefView *))(*(_QWORD *)v2 + 128LL))(this[68], v1);
  else
    return 2147500037LL;
}
