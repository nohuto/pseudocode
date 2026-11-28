/*
 * XREFs of ??$destroy@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAAXPEAU?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@1@@Z @ 0x18026DE08
 * Callers:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@PEAX@2@@Z @ 0x18013458C (-_Erase@-$_Tree@V-$_Tmap_traits@_KV-$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U-$l.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x18026E0F8 (-erase@-$_Tree@V-$_Tmap_traits@_KV-$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U-$le.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>,void *>>>::destroy<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rdi
  __int64 result; // rax

  v2 = *(_QWORD *)(a2 + 8);
  if ( v2 )
  {
    *(_QWORD *)(a2 + 8) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
