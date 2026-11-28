/*
 * XREFs of ??$_Insert_nohint@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@_N$$QEAU?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@1@U_Nil@1@@Z @ 0x1800BCDC4
 * Callers:
 *     ?RegisterHook@GameControllerVirtualKeyManager@@UEAAJPEAUIGameControllerVirtualKeyHook@@PEA_K@Z @ 0x1800BCA40 (-RegisterHook@GameControllerVirtualKeyManager@@UEAAJPEAUIGameControllerVirtualKeyHook@@PEA_K@Z.c)
 * Callees:
 *     ??$_Insert_at@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@U_Nil@2@@?$_Tree@V?$_Tmap_traits@_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@U?$less@_K@std@@V?$allocator@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@PEAX@1@$$QEAU?$pair@$$CB_KV?$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@1@U_Nil@1@@Z @ 0x1800BCD1C (--$_Insert_at@U-$pair@$$CB_KV-$ComPtr@UIGameControllerVirtualKeyHook@@@WRL@Microsoft@@@std@@U_Ni.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>,0>>::_Insert_nohint<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>,std::_Nil>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        char a5)
{
  __int64 *v8; // rax
  __int64 v9; // r9
  char v10; // r8
  __int64 v11; // rax
  __int64 result; // rax
  __int64 v13; // rcx
  __int64 i; // rcx
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF

  try
  {
    v8 = *(__int64 **)(*a1 + 8);
    v9 = *a1;
    v10 = 1;
    while ( !*((_BYTE *)v8 + 25) )
    {
      v9 = (__int64)v8;
      if ( *a4 >= (unsigned __int64)v8[4] )
      {
        v10 = 0;
        v8 = (__int64 *)v8[2];
      }
      else
      {
        v10 = 1;
        v8 = (__int64 *)*v8;
      }
    }
    v11 = v9;
    if ( v10 )
    {
      if ( v9 == *(_QWORD *)*a1 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>,0>>::_Insert_at<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>,std::_Nil>(
                           a1,
                           &v15,
                           1,
                           (__int64 *)v9,
                           (__int64)a4);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v9 + 25) )
      {
        v11 = *(_QWORD *)(v9 + 16);
      }
      else
      {
        v13 = *(_QWORD *)v9;
        if ( *(_BYTE *)(*(_QWORD *)v9 + 25LL) )
        {
          for ( i = *(_QWORD *)(v9 + 8); !*(_BYTE *)(i + 25) && v11 == *(_QWORD *)i; i = *(_QWORD *)(i + 8) )
            v11 = i;
          if ( !*(_BYTE *)(v11 + 25) )
            v11 = i;
        }
        else
        {
          do
          {
            v11 = v13;
            v13 = *(_QWORD *)(v13 + 16);
          }
          while ( !*(_BYTE *)(v13 + 25) );
        }
      }
    }
    if ( *(_QWORD *)(v11 + 32) >= *a4 )
    {
      *(_QWORD *)a2 = v11;
      *(_BYTE *)(a2 + 8) = 0;
    }
    else
    {
      *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<unsigned __int64,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>,std::less<unsigned __int64>,std::allocator<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>>,0>>::_Insert_at<std::pair<unsigned __int64 const,Microsoft::WRL::ComPtr<IGameControllerVirtualKeyHook>>,std::_Nil>(
                         a1,
                         &v15,
                         v10,
                         (__int64 *)v9,
                         (__int64)a4);
      *(_BYTE *)(a2 + 8) = 1;
    }
    result = a2;
  }
  catch ( ... )
  {
    throw;
  }
  return result;
}
