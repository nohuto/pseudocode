/*
 * XREFs of ??$insert@$0A@$0A@@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@QEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@@std@@@std@@_N@1@$$QEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x18027F270
 * Callers:
 *     ?_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_FILETIME@@@Z @ 0x18027F154 (-_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_.c)
 *     ?v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z @ 0x1803BA0A0 (-v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z.c)
 * Callees:
 *     ??$_Emplace@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@?$_Tree@V?$_Tset_traits@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@VShellItemCompare@@V?$allocator@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@std@@$0A@@std@@@std@@IEAA?AU?$pair@PEAU?$_Tree_node@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@PEAX@std@@_N@1@$$QEAV?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Z @ 0x1803AF530 (--$_Emplace@V-$ComPtr@UIShellItem@@@WRL@Microsoft@@@-$_Tree@V-$_Tset_traits@V-$ComPtr@UIShellIte.c)
 */

__int64 __fastcall std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::insert<0,0>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // [rsp+20h] [rbp-18h] BYREF
  char v5; // [rsp+28h] [rbp-10h]

  std::_Tree<std::_Tset_traits<Microsoft::WRL::ComPtr<IShellItem>,ShellItemCompare,std::allocator<Microsoft::WRL::ComPtr<IShellItem>>,0>>::_Emplace<Microsoft::WRL::ComPtr<IShellItem>>(
    a1,
    &v4);
  *(_QWORD *)a2 = v4;
  *(_BYTE *)(a2 + 8) = v5;
  return a2;
}
