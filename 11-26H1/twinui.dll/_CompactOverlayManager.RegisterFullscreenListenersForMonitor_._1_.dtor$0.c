/*
 * XREFs of _CompactOverlayManager::RegisterFullscreenListenersForMonitor_::_1_::dtor$0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall CompactOverlayManager::RegisterFullscreenListenersForMonitor_::_1_::dtor_0(__int64 a1, __int64 a2)
{
  return Microsoft::WRL::ComPtr<FullscreenEventListener>::~ComPtr<FullscreenEventListener>(
           (__int64 *)(a2 + 80),
           (volatile int *)a2);
}
