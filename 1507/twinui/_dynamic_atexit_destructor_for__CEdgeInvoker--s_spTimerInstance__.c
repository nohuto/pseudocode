/*
 * XREFs of _dynamic_atexit_destructor_for__CEdgeInvoker::s_spTimerInstance__ @ 0x180167730
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 dynamic_atexit_destructor_for__CEdgeInvoker::s_spTimerInstance__()
{
  return Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&CEdgeInvoker::s_spTimerInstance);
}
