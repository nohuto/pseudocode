/*
 * XREFs of ?ProcessDelayActivation@CDefView@@UEAAJXZ @ 0x1801B8420
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ @ 0x1800766EC (-_ClearCachedSelection@CDefView@@AEAAXXZ.c)
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ @ 0x1801B844C (-_ProcessDelayActivationWorker@CDefView@@AEAAXXZ.c)
 */

__int64 __fastcall CDefView::ProcessDelayActivation(CDefView *this)
{
  CDefView *v1; // rbx

  v1 = (CDefView *)((char *)this - 344);
  CDefView::_ClearCachedSelection((CDefView *)((char *)this - 344));
  CDefView::_ProcessDelayActivationWorker(v1);
  return 0LL;
}
