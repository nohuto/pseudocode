/*
 * XREFs of ??$emplace@U?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@1@@Z @ 0x1800D4B10
 * Callers:
 *     ?RegisterShellHotkey@WindowManagementEvents@@UEAAJIIUWindowId@UI@Windows@@PEAPEAUIShellHotkeyRegistration@1Shell@Internal@4@@Z @ 0x1800F06C0 (-RegisterShellHotkey@WindowManagementEvents@@UEAAJIIUWindowId@UI@Windows@@PEAPEAUIShellHotkeyReg.c)
 * Callees:
 *     ?_Desired_grow_bucket_count@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEBA_K_K@Z @ 0x180170910 (-_Desired_grow_bucket_count@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@.c)
 *     ?_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z @ 0x1801709B4 (-_Fnv1a_append_bytes@std@@YA_K_KQEBE_K@Z.c)
 *     ??$_Find_last@K@?$_Hash@V?$_Umap_traits@KUEventRegistrationToken@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@std@@V?$allocator@U?$pair@$$CBKUEventRegistrationToken@@@std@@@3@$0A@@std@@@std@@IEBA?AU?$_Hash_find_last_result@PEAU?$_List_node@U?$pair@$$CBKUEventRegistrationToken@@@std@@PEAX@std@@@1@AEBK_K@Z @ 0x18021B1AC (--$_Find_last@K@-$_Hash@V-$_Umap_traits@KUEventRegistrationToken@@V-$_Uhash_compare@KU-$hash@K@s.c)
 *     ??$?0U?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@AEAV?$allocator@U?$_List_node@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@PEAX@std@@@1@$$QEAU?$pair@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@1@@Z @ 0x18036AABC (--$-0U-$pair@HV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@-$_List_node_emplac.c)
 *     ??1?$_List_node_emplace_op2@V?$allocator@U?$_List_node@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@PEAX@std@@@std@@@std@@QEAA@XZ @ 0x18036BFD4 (--1-$_List_node_emplace_op2@V-$allocator@U-$_List_node@U-$pair@$$CBHV-$ComPtr@VShellHotkeyRegist.c)
 *     ?_Forced_rehash@?$_Hash@V?$_Umap_traits@HV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@V?$_Uhash_compare@HU?$hash@H@std@@U?$equal_to@H@2@@std@@V?$allocator@U?$pair@$$CBHV?$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@@@std@@@5@$0A@@std@@@std@@IEAAX_K@Z @ 0x18036CBC0 (-_Forced_rehash@-$_Hash@V-$_Umap_traits@HV-$ComPtr@VShellHotkeyRegistrationImpl@@@WRL@Microsoft@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Hash<std::_Umap_traits<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>,0>>::emplace<std::pair<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>(
        unsigned __int64 a1,
        __int64 a2,
        const unsigned __int8 *a3)
{
  unsigned __int64 appended; // r14
  __int64 v7; // rdx
  float v8; // xmm0_4
  __int64 v9; // rcx
  float v10; // xmm1_4
  __int64 v11; // rax
  __int64 v12; // rax
  _QWORD *v13; // rbx
  __int64 v14; // rdx
  _QWORD *v15; // r8
  __int64 v16; // rax
  __int64 v17; // rcx
  __int64 v18; // r9
  _BYTE v20[8]; // [rsp+20h] [rbp-28h] BYREF
  _QWORD *v21; // [rsp+28h] [rbp-20h]
  __int128 v22; // [rsp+30h] [rbp-18h] BYREF

  appended = std::_Fnv1a_append_bytes(a1, a3, 4uLL);
  std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Find_last<unsigned long>(
    a1,
    &v22,
    a3,
    appended);
  if ( !*((_QWORD *)&v22 + 1) )
  {
    if ( *(_QWORD *)(a1 + 16) == 0x7FFFFFFFFFFFFFFLL )
      std::_Xlength_error("unordered_map/set too long");
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>,void *>>>::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>,void *>>>(
      v20,
      a1 + 8);
    v7 = *(_QWORD *)(a1 + 16) + 1LL;
    if ( v7 < 0 )
      v8 = (float)(v7 & 1 | (unsigned int)((unsigned __int64)v7 >> 1))
         + (float)(v7 & 1 | (unsigned int)((unsigned __int64)v7 >> 1));
    else
      v8 = (float)(int)v7;
    v9 = *(_QWORD *)(a1 + 56);
    if ( v9 < 0 )
    {
      v11 = *(_QWORD *)(a1 + 56) & 1LL | ((unsigned __int64)v9 >> 1);
      v10 = (float)(int)v11 + (float)(int)v11;
    }
    else
    {
      v10 = (float)(int)v9;
    }
    if ( (float)(v8 / v10) <= *(float *)a1 )
    {
      v13 = v21;
    }
    else
    {
      v12 = std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Desired_grow_bucket_count(a1);
      std::_Hash<std::_Umap_traits<int,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>,std::_Uhash_compare<int,std::hash<int>,std::equal_to<int>>,std::allocator<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>>,0>>::_Forced_rehash(
        a1,
        v12);
      v13 = v21;
      v22 = *(_OWORD *)std::_Hash<std::_Umap_traits<unsigned long,EventRegistrationToken,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,EventRegistrationToken>>,0>>::_Find_last<unsigned long>(
                         a1,
                         &v22,
                         v21 + 2,
                         appended);
    }
    v21 = 0LL;
    v14 = v22;
    v15 = *(_QWORD **)(v22 + 8);
    ++*(_QWORD *)(a1 + 16);
    *v13 = v14;
    v13[1] = v15;
    *v15 = v13;
    *(_QWORD *)(v14 + 8) = v13;
    v16 = 2 * (appended & *(_QWORD *)(a1 + 48));
    v17 = *(_QWORD *)(a1 + 24);
    v18 = *(_QWORD *)(v17 + 16 * (appended & *(_QWORD *)(a1 + 48)));
    if ( v18 == *(_QWORD *)(a1 + 8) )
    {
      *(_QWORD *)(v17 + 16 * (appended & *(_QWORD *)(a1 + 48))) = v13;
LABEL_19:
      *(_QWORD *)(v17 + 8 * v16 + 8) = v13;
      goto LABEL_20;
    }
    if ( v18 == v14 )
    {
      *(_QWORD *)(v17 + 16 * (appended & *(_QWORD *)(a1 + 48))) = v13;
    }
    else if ( *(_QWORD **)(v17 + 16 * (appended & *(_QWORD *)(a1 + 48)) + 8) == v15 )
    {
      goto LABEL_19;
    }
LABEL_20:
    *(_QWORD *)a2 = v13;
    *(_BYTE *)(a2 + 8) = 1;
    std::_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>,void *>>>::~_List_node_emplace_op2<std::allocator<std::_List_node<std::pair<int const,Microsoft::WRL::ComPtr<ShellHotkeyRegistrationImpl>>,void *>>>(v20);
    return a2;
  }
  *(_QWORD *)a2 = *((_QWORD *)&v22 + 1);
  *(_BYTE *)(a2 + 8) = 0;
  return a2;
}
