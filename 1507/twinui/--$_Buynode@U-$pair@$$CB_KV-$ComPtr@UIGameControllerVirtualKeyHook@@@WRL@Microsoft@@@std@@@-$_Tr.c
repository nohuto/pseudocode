/*
 * XREFs of ??$_Buynode@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@1@@Z @ 0x1800BCE4C
 * Callers:
 *     ??$_Insert_at@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@1@U_Nil@1@@Z @ 0x1800BCD1C (--$_Insert_at@U-$pair@$$CB_KV-$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@U_Ni.c)
 * Callees:
 *     ?_Buynode0@?$_Tree_buy@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBKV?$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@PEAX@2@XZ @ 0x18005FC44 (-_Buynode0@-$_Tree_buy@U-$pair@$$CBKV-$ComPtr@UIApplicationFrame@@@WRL@Microsoft@@@std@@V-$alloc.c)
 */

_QWORD *__fastcall std::_Tree_buy<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>::_Buynode<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>(
        _QWORD *a1,
        _QWORD *a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // r8
  _QWORD *v5; // rax
  _QWORD *v6; // rcx
  void *v8; // [rsp+50h] [rbp+18h]

  v3 = std::_Tree_buy<std::pair<unsigned long const,Microsoft::WRL::ComPtr<IApplicationFrame>>>::_Buynode0(a1);
  v4 = v3;
  v8 = v3;
  *((_WORD *)v3 + 12) = 0;
  try
  {
    v5 = v3 + 4;
    if ( v5 )
    {
      *v5 = *a2;
      v6 = a2 + 1;
      v5[1] = 0LL;
      if ( v5 + 1 != a2 + 1 )
      {
        v5[1] = *v6;
        *v6 = 0LL;
      }
    }
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  return v4;
}
