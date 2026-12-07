/*
 * XREFs of ?OnFocusChange@CDefView@@UEAAJH@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_HandleNM_SETFOCUS@CDefView@@AEAAXXZ
 *     ?_OnStateChange@CDefView@@AEAAJI@Z
 */

__int64 __fastcall CDefView::OnFocusChange(CDefView *this, int a2)
{
  CDefView *v2; // rcx

  v2 = (CDefView *)((char *)this - 344);
  if ( a2 )
  {
    CDefView::_HandleNM_SETFOCUS(v2);
  }
  else
  {
    CDefView::_OnStateChange(v2, 1u);
  }
  return 0LL;
}
