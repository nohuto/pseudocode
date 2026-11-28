/*
 * XREFs of ?push_back@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z @ 0x180170DA4
 * Callers:
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z @ 0x180054640 (-RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::push_back(
        __int64 *a1,
        volatile int **a2)
{
  return std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::_Emplace<Microsoft::WRL::ComPtr<FullscreenEventListener> const &>(
           (__int64)a1,
           *a1,
           a2);
}
