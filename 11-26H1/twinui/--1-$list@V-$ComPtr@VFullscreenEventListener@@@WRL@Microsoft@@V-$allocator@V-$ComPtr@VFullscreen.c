/*
 * XREFs of ??1?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ @ 0x18016FD80
 * Callers:
 *     ??1ThreadSafeData@CompactOverlayManager@@QEAA@XZ @ 0x18016FEC4 (--1ThreadSafeData@CompactOverlayManager@@QEAA@XZ.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@std@@@?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x18016F6D4 (--$_Free_non_head@V-$allocator@U-$_List_node@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@.c)
 */

void __fastcall std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::~list<Microsoft::WRL::ComPtr<FullscreenEventListener>>(
        __int64 *a1)
{
  std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>>>(
    (__int64)a1,
    *a1);
  std::_Deallocate<16>((void *)*a1, (struct std::nothrow_t *)0x18);
}
