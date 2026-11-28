/*
 * XREFs of ??$_Insert@AEAU?$pair@$$CBU_GUID@@I@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@I@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@IV?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@I@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@I@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@I@std@@@std@@@std@@@1@@Z @ 0x180039190
 * Callers:
 *     ??A?$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UhashGuid@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@8@@std@@QEAAAEAUScenarioCacheState@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x180038C10 (--A-$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UhashGuid@Utils@34@U-$equa.c)
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@U_GUID@@IV?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x180039370 (-_Check_size@-$_Hash@V-$_Umap_traits@U_GUID@@IV-$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnost.c)
 *     ?LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl@@AEA_KAEAV?$unordered_map@U_GUID@@IUhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@7@@std@@@Z @ 0x18008AF70 (-LogDroppedTrigger@CETWConsumer@Diagnostics@Microsoft@@CAXAEBU_GUID@@PEBGAEAVrecursive_mutex@utl.c)
 * Callees:
 *     ?_Check_size@?$_Hash@V?$_Umap_traits@U_GUID@@IV?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x180039370 (-_Check_size@-$_Hash@V-$_Umap_traits@U_GUID@@IV-$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnost.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,unsigned int,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned int>>,0>>::_Insert<std::pair<_GUID const,unsigned int> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned int>>>>>(
        __int64 a1,
        __int64 a2,
        _QWORD *a3,
        _QWORD **a4)
{
  __int64 v8; // r9
  __int64 v9; // rcx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v12; // r8
  __int64 v13; // rcx
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  __int64 v16; // r9
  __int64 v18; // rax
  _QWORD *v19; // rdx
  __int64 v20; // rdx
  _QWORD *v21; // rax
  _QWORD *v22; // rax
  _QWORD **v23; // rcx

  try
  {
    v9 = 0LL;
    v8 = 2166136261LL;
    do
      v8 = (16777619 * v8) ^ a3[v9++];
    while ( v9 < 2 );
    v10 = *(_QWORD *)(a1 + 40);
    v11 = v10 & v8;
    if ( *(_QWORD *)(a1 + 48) <= v11 )
      v11 += -1LL - (v10 >> 1);
    v12 = 2 * v11;
    v13 = *(_QWORD *)(a1 + 16);
    v14 = *(_QWORD **)(v13 + 16 * v11);
    if ( v14 == *(_QWORD **)a1 )
      v15 = *(_QWORD **)a1;
    else
      v15 = **(_QWORD ***)(v13 + 16 * v11 + 8);
  }
  catch ( ... )
  {
    std::_Hash<std::_Umap_traits<_GUID,unsigned int,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned int>>,0>>::_Destroy_if_not_nil(
      a1,
      a4);
    throw;
  }
  if ( v15 != v14 )
  {
    v16 = 2 * v11;
    while ( 1 )
    {
      v15 = (_QWORD *)v15[1];
      if ( *a3 == v15[2] && a3[1] == v15[3] )
        break;
      if ( v15 == *(_QWORD **)(v13 + 8 * v16) )
        goto LABEL_19;
    }
    if ( v15[2] == *a3 && v15[3] == a3[1] )
    {
      if ( a4 != *(_QWORD ***)a1 )
      {
        *a4[1] = *a4;
        (*a4)[1] = a4[1];
        operator delete(a4);
        --*(_QWORD *)(a1 + 8);
      }
      *(_QWORD *)a2 = v15;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
    v15 = (_QWORD *)*v15;
  }
LABEL_19:
  v18 = (__int64)*a4;
  if ( v15 != *a4 )
  {
    *a4[1] = v18;
    **(_QWORD **)(v18 + 8) = v15;
    *(_QWORD *)v15[1] = a4;
    v19 = (_QWORD *)v15[1];
    v15[1] = *(_QWORD *)(v18 + 8);
    *(_QWORD *)(v18 + 8) = a4[1];
    a4[1] = v19;
  }
  v20 = *(_QWORD *)(a1 + 16);
  v21 = *(_QWORD **)(v20 + 8 * v12);
  if ( v21 == *(_QWORD **)a1 )
  {
    *(_QWORD *)(v20 + 8 * v12) = a4;
    *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v12 + 8) = a4;
  }
  else if ( v21 == v15 )
  {
    *(_QWORD *)(v20 + 8 * v12) = a4;
  }
  else
  {
    v22 = *(_QWORD **)(v20 + 8 * v12 + 8);
    v23 = (_QWORD **)*v22;
    *(_QWORD *)(v20 + 8 * v12 + 8) = *v22;
    if ( v23 != a4 )
      *(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v12 + 8) = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 16) + 8 * v12 + 8) + 8LL);
  }
  std::_Hash<std::_Umap_traits<_GUID,unsigned int,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned int>>,0>>::_Check_size(a1);
  *(_QWORD *)a2 = a4;
  *(_BYTE *)(a2 + 8) = 1;
  return a2;
}
