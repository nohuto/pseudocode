/*
 * XREFs of ?clear@?$list@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@@std@@@std@@QEAAXXZ @ 0x180170CF8
 * Callers:
 *     ?UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z @ 0x1800B2050 (-UnsubscribeFromServices@CompactOverlayManager@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ??$_Free_non_head@V?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@std@@@?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@SAXAEAV?$allocator@U?$_List_node@V?$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@@PEAX@std@@@1@PEAU01@@Z @ 0x18016F6D4 (--$_Free_non_head@V-$allocator@U-$_List_node@V-$ComPtr@VFullscreenEventListener@@@WRL@Microsoft@.c)
 */

__int64 __fastcall std::list<Microsoft::WRL::ComPtr<FullscreenEventListener>>::clear(__int64 *a1)
{
  __int64 result; // rax

  std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>::_Free_non_head<std::allocator<std::_List_node<Microsoft::WRL::ComPtr<FullscreenEventListener>,void *>>>(
    (__int64)a1,
    *a1);
  *(_QWORD *)*a1 = *a1;
  result = *a1;
  *(_QWORD *)(*a1 + 8) = *a1;
  a1[1] = 0LL;
  return result;
}
