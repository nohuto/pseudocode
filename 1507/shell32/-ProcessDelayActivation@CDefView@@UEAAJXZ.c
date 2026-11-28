/*
 * XREFs of ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x18027A880
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x180085894 (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x180287C30 (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::ProcessDelayActivation(CDefView *this)
{
  CDefView *v1; // rbx

  v1 = (CDefView *)((char *)this - 320);
  CDefView::_ClearCachedSelection((CDefView *)((char *)this - 320));
  CDefView::_ProcessDelayActivationWorker(v1);
  return 0LL;
}
