/*
 * XREFs of ?ProcessDelayActivation@CDefView@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?_ClearCachedSelection@CDefView@@AEAAXXZ
 *     ?_ProcessDelayActivationWorker@CDefView@@AEAAXXZ
 */

__int64 __fastcall CDefView::ProcessDelayActivation(CDefView *this)
{
  PCSTR *v1; // rbx

  v1 = (PCSTR *)((char *)this - 344);
  CDefView::_ClearCachedSelection((CDefView *)((char *)this - 344));
  CDefView::_ProcessDelayActivationWorker(v1);
  return 0LL;
}
