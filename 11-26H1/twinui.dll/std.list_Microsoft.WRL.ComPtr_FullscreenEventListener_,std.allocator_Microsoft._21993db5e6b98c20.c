/*
 * XREFs of ?push_back@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXAEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z
 * Callers:
 *     ?RegisterFullscreenListenersForMonitor@CompactOverlayManager@@AEAAJPEAUIImmersiveMonitor@@@Z
 * Callees:
 *     ??$_Emplace@AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAPEAU?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@1@QEAU21@AEBV?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@Z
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
