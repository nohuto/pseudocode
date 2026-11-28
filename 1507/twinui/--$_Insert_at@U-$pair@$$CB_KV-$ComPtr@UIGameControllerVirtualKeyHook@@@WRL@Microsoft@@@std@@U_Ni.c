/*
 * XREFs of ??$_Insert_at@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@1@U_Nil@1@@Z @ 0x1800BCD1C
 * Callers:
 *     ??$_Insert_nohint@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_N$$QEAU?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@1@U_Nil@1@@Z @ 0x1800BCDC4 (--$_Insert_nohint@U-$pair@$$CB_KV-$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@.c)
 * Callees:
 *     ??$_Buynode@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@?$_Tree_buy@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@1@@Z @ 0x1800BCE4C (--$_Buynode@U-$pair@$$CB_KV-$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@-$_Tr.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18013B6C8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Lrotate@?$_Tree@V?$_Tmap_traits@_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@PEAX@2@@Z @ 0x18026E054 (-_Lrotate@-$_Tree@V-$_Tmap_traits@_KV-$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U-.c)
 *     ?_Rrotate@?$_Tree@V?$_Tmap_traits@_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@PEAX@2@@Z @ 0x18026E0A4 (-_Rrotate@-$_Tree@V-$_Tmap_traits@_KV-$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U-.c)
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>,0>>::_Insert_at<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>,std::_Nil>(
        _QWORD *a1,
        __int64 *a2,
        char a3,
        __int64 *a4,
        __int64 a5)
{
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // r10
  char v12; // r11
  __int64 v13; // rax
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 *result; // rax
  __int64 v17; // rax
  __int64 *v18; // rdx
  __int64 v19; // rcx

  if ( a1[1] >= 0x555555555555554uLL )
    std::_Xlength_error("map/set<T> too long");
  v9 = std::_Tree_buy<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>::_Buynode<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>(
         a1,
         a5);
  ++a1[1];
  v11 = v9;
  v12 = 0;
  *(_QWORD *)(v9 + 8) = a4;
  if ( a4 == (__int64 *)*a1 )
  {
    *(_QWORD *)(*a1 + 8LL) = v9;
    *(_QWORD *)*a1 = v9;
    *(_QWORD *)(*a1 + 16LL) = v9;
  }
  else if ( a3 )
  {
    *a4 = v9;
    if ( a4 == *(__int64 **)*a1 )
      *(_QWORD *)*a1 = v9;
  }
  else
  {
    a4[2] = v9;
    if ( a4 == *(__int64 **)(*a1 + 16LL) )
      *(_QWORD *)(*a1 + 16LL) = v9;
  }
  v13 = *(_QWORD *)(v9 + 8);
  v14 = v11;
  while ( *(_BYTE *)(v13 + 24) == v12 )
  {
    v17 = *(_QWORD *)(v14 + 8);
    v18 = *(__int64 **)(v17 + 8);
    v19 = *v18;
    if ( v17 == *v18 )
    {
      v19 = v18[2];
      if ( *(_BYTE *)(v19 + 24) == v12 )
        goto LABEL_23;
      if ( v14 == *(_QWORD *)(v17 + 16) )
        std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>,0>>::_Lrotate(
          a1,
          *(_QWORD *)(v14 + 8));
      *(_BYTE *)(*(_QWORD *)(v14 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL) + 24LL) = v12;
      std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>,0>>::_Rrotate(
        a1,
        *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL),
        v10,
        v14);
    }
    else
    {
      if ( *(_BYTE *)(v19 + 24) == v12 )
      {
LABEL_23:
        *(_BYTE *)(v17 + 24) = 1;
        *(_BYTE *)(v19 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL) + 24LL) = v12;
        v14 = *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL);
        goto LABEL_22;
      }
      if ( v14 == *(_QWORD *)v17 )
        std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>,0>>::_Rrotate(
          a1,
          *(_QWORD *)(v14 + 8),
          v10,
          *(_QWORD *)(v14 + 8));
      *(_BYTE *)(*(_QWORD *)(v14 + 8) + 24LL) = 1;
      *(_BYTE *)(*(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL) + 24LL) = v12;
      std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>,0>>::_Lrotate(
        a1,
        *(_QWORD *)(*(_QWORD *)(v14 + 8) + 8LL));
    }
LABEL_22:
    v13 = *(_QWORD *)(v14 + 8);
  }
  v15 = *(_QWORD *)(*a1 + 8LL);
  result = a2;
  *a2 = v11;
  *(_BYTE *)(v15 + 24) = 1;
  return result;
}
