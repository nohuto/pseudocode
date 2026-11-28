/*
 * XREFs of ?_Erase@?$_Tree@V?$_Tmap_traits@_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@PEAX@2@@Z @ 0x18013458C
 * Callers:
 *     ??1GameControllerVirtualKeyManager@@UEAA@XZ @ 0x1801344A8 (--1GameControllerVirtualKeyManager@@UEAA@XZ.c)
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@PEAX@2@@Z @ 0x18013458C (-_Erase@-$_Tree@V-$_Tmap_traits@_KV-$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U-$l.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@PEAX@2@@Z @ 0x18013458C (-_Erase@-$_Tree@V-$_Tmap_traits@_KV-$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U-$l.c)
 *     ??$destroy@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@?$_Wrap_alloc@V?$allocator@U?$_Tree_node@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAAXPEAU?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@1@@Z @ 0x18026DE08 (--$destroy@U-$pair@$$CB_KV-$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@-$_Wra.c)
 */

void __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>,0>>::_Erase(
        __int64 a1,
        char *a2)
{
  char *v2; // rbx
  char *i; // rdi
  __int64 v5; // rcx

  v2 = a2;
  for ( i = a2; !i[25]; v2 = i )
  {
    std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>,0>>::_Erase(
      a1,
      *((_QWORD *)i + 2));
    i = *(char **)i;
    std::_Wrap_alloc<std::allocator<std::_Tree_node<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>,void *>>>::destroy<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>(
      v5,
      v2 + 32);
    operator delete(v2);
  }
}
