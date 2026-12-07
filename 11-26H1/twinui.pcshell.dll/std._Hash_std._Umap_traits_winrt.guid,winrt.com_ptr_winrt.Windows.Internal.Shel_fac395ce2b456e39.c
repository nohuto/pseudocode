/*
 * XREFs of ??$emplace@Uguid@winrt@@AEAU?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@@?$_Hash@V?$_Umap_traits@Uguid@winrt@@U?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@V?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUguid@winrt@@U?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBUguid@winrt@@U?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@@std@@@std@@@std@@@std@@_N@1@$$QEAUguid@winrt@@AEAU?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@4@@Z
 * Callers:
 *     ?AddTabProxyWindow@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAA_NAEBUWindowTabView@3UI@456@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Find_last@Uguid@winrt@@@?$_Hash@V?$_Umap_traits@Uguid@winrt@@U?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@V?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUguid@winrt@@U?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@@std@@@5@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBUguid@winrt@@U?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@@std@@PEAX@std@@@1@AEBUguid@winrt@@_K@Z
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@Uhstring@winrt@@V?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@V?$_Uhash_compare@Uhstring@winrt@@U?$hash@Uhstring@winrt@@@std@@U?$equal_to@Uhstring@winrt@@@4@@4@V?$allocator@U?$pair@$$CBUhstring@winrt@@V?$unordered_set@IU?$hash@I@std@@U?$equal_to@I@2@V?$allocator@I@2@@std@@@std@@@4@$0A@@std@@@std@@IEBA_K_K@Z
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@Uguid@winrt@@U?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@V?$_Uhash_compare@Uguid@winrt@@U?$hash@Uguid@winrt@@@std@@U?$equal_to@Uguid@winrt@@@4@@std@@V?$allocator@U?$pair@$$CBUguid@winrt@@U?$com_ptr@UTabProxyWindow@implementation@Shell@Internal@Windows@winrt@@@2@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall std::_Hash<std::_Umap_traits<winrt::guid,winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::TabProxyWindow>,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<std::pair<winrt::guid const,winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::TabProxyWindow>>>,0>>::emplace<winrt::guid,winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::TabProxyWindow> &>(
        float *a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD *a4)
{
  __int64 v7; // rbp
  unsigned __int64 i; // rcx
  __int64 v9; // rdx
  _QWORD *v10; // rax
  _QWORD *v11; // r14
  __int64 v12; // rcx
  _QWORD *v14; // rbx
  __int64 v15; // rdx
  float v16; // xmm0_4
  __int64 v17; // rcx
  float v18; // xmm1_4
  _QWORD *v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  _QWORD *v22; // r8
  __int64 v23; // rax
  unsigned __int64 v24; // rax
  _QWORD v25[7]; // [rsp+20h] [rbp-38h] BYREF

  v7 = 0xCBF29CE484222325uLL;
  for ( i = 0LL; i < 0x10; ++i )
  {
    v7 = 0x100000001B3LL * (*((unsigned __int8 *)a3 + i) ^ (unsigned __int64)v7);
  }
  v9 = *((_QWORD *)a1 + 3);
  v10 = *(_QWORD **)(v9 + 16 * (v7 & *((_QWORD *)a1 + 6)) + 8);
  v11 = (_QWORD *)*((_QWORD *)a1 + 1);
  if ( v10 != v11 )
  {
    while ( 1 )
    {
      v12 = *a3 - v10[2];
      if ( *a3 == v10[2] )
      {
        v12 = a3[1] - v10[3];
      }
      if ( !v12 )
      {
        *(_QWORD *)a2 = v10;
        *(_BYTE *)(a2 + 8) = 0;
        return a2;
      }
      if ( v10 == *(_QWORD **)(v9 + 16 * (v7 & *((_QWORD *)a1 + 6))) )
      {
        break;
      }
      v10 = (_QWORD *)v10[1];
    }
    v11 = v10;
  }
  if ( *((_QWORD *)a1 + 2) == 0x666666666666666LL )
  {
    std::_Xlength_error((__int64)"unordered_map/set too long");
  }
  v25[0] = a1 + 2;
  v14 = std::_Allocate<16,std::_Default_allocate_traits>(40LL);
  v25[1] = v14;
  *((_OWORD *)v14 + 1) = *(_OWORD *)a3;
  v14[4] = *a4;
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef(v14 + 4);
  v15 = *((_QWORD *)a1 + 2) + 1LL;
  if ( v15 < 0 )
  {
    v16 = (float)(v15 & 1 | (unsigned int)((unsigned __int64)v15 >> 1))
        + (float)(v15 & 1 | (unsigned int)((unsigned __int64)v15 >> 1));
  }
  else
  {
    v16 = (float)(int)v15;
  }
  v17 = *((_QWORD *)a1 + 7);
  if ( v17 < 0 )
  {
    v23 = *((_QWORD *)a1 + 7) & 1LL | ((unsigned __int64)v17 >> 1);
    v18 = (float)(int)v23 + (float)(int)v23;
  }
  else
  {
    v18 = (float)(int)v17;
  }
  if ( (float)(v16 / v18) > *a1 )
  {
    v24 = std::_Hash<std::_Umap_traits<winrt::hstring,std::unordered_set<unsigned int>,std::_Uhash_compare<winrt::hstring,std::hash<winrt::hstring>,std::equal_to<winrt::hstring>>,std::allocator<std::pair<winrt::hstring const,std::unordered_set<unsigned int>>>,0>>::_Desired_grow_bucket_count(
            (__int64)a1,
            v15);
    std::_Hash<std::_Umap_traits<winrt::guid,winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::TabProxyWindow>,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<std::pair<winrt::guid const,winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::TabProxyWindow>>>,0>>::_Forced_rehash(
      a1,
      v24);
    v11 = (_QWORD *)*std::_Hash<std::_Umap_traits<winrt::guid,winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::TabProxyWindow>,std::_Uhash_compare<winrt::guid,std::hash<winrt::guid>,std::equal_to<winrt::guid>>,std::allocator<std::pair<winrt::guid const,winrt::com_ptr<winrt::Windows::Internal::Shell::implementation::TabProxyWindow>>>,0>>::_Find_last<winrt::guid>(
                       a1,
                       v25,
                       v14 + 2,
                       v7);
  }
  v19 = (_QWORD *)v11[1];
  ++*((_QWORD *)a1 + 2);
  *v14 = v11;
  v14[1] = v19;
  *v19 = v14;
  v11[1] = v14;
  v20 = 2 * (v7 & *((_QWORD *)a1 + 6));
  v21 = *((_QWORD *)a1 + 3);
  v22 = *(_QWORD **)(v21 + 16 * (v7 & *((_QWORD *)a1 + 6)));
  if ( v22 == *((_QWORD **)a1 + 1) )
  {
    *(_QWORD *)(v21 + 16 * (v7 & *((_QWORD *)a1 + 6))) = v14;
    goto LABEL_24;
  }
  if ( v22 == v11 )
  {
    *(_QWORD *)(v21 + 16 * (v7 & *((_QWORD *)a1 + 6))) = v14;
    goto LABEL_9;
  }
  if ( *(_QWORD **)(v21 + 16 * (v7 & *((_QWORD *)a1 + 6)) + 8) == v19 )
  {
LABEL_24:
    *(_QWORD *)(v21 + 8 * v20 + 8) = v14;
  }
LABEL_9:
  *(_QWORD *)a2 = v14;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
