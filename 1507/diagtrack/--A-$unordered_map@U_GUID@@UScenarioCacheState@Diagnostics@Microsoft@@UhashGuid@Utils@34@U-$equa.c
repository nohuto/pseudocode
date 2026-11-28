/*
 * XREFs of ??A?$unordered_map@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@UhashGuid@Utils@34@U?$equal_to@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@8@@std@@QEAAAEAUScenarioCacheState@Diagnostics@Microsoft@@AEBU_GUID@@@Z @ 0x180038C10
 * Callers:
 *     ?GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA?AV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x180038040 (-GetScenarioById@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAA-AV-$shared_ptr@VIScenarioDef@Diag.c)
 *     ?InvalidateCache@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800387A0 (-InvalidateCache@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?SetValidScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x180038850 (-SetValidScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 * Callees:
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x180038F80 (-lower_bound@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhas.c)
 *     ??$_Insert@AEAU?$pair@$$CBU_GUID@@I@std@@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@I@std@@@std@@@std@@@2@@?$_Hash@V?$_Umap_traits@U_GUID@@IV?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@I@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@I@std@@@std@@@std@@@std@@_N@1@AEAU?$pair@$$CBU_GUID@@I@1@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@I@std@@@std@@@std@@@1@@Z @ 0x180039190 (--$_Insert@AEAU-$pair@$$CBU_GUID@@I@std@@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simpl.c)
 *     ??$_Buynode@U?$pair@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@?$_List_buy@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@1@@Z @ 0x18003945C (--$_Buynode@U-$pair@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@-$_List_buy@U-$pai.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800DCEB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 */

__int64 __fastcall std::unordered_map<_GUID,Microsoft::Diagnostics::ScenarioCacheState,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>>::operator[](
        __int64 a1,
        __int64 a2)
{
  __int128 *v3; // r8
  __int64 *v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdi
  __int128 v7; // xmm0
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // rax
  _QWORD v12[2]; // [rsp+20h] [rbp-38h] BYREF
  _OWORD v13[2]; // [rsp+30h] [rbp-28h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::lower_bound(
    a1,
    &v14,
    a2);
  v4 = *(__int64 **)a1;
  v5 = v14;
  if ( v14 == *(_QWORD *)a1 )
  {
    v6 = *v4;
    v7 = *v3;
    v12[1] = 0LL;
    v8 = *(_QWORD *)(v6 + 8);
    v13[0] = v7;
    v13[1] = v12[0];
    v9 = std::_List_buy<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>::_Buynode<std::pair<_GUID,Microsoft::Diagnostics::ScenarioCacheState>>(
           v4,
           v6,
           v8,
           v13);
    v10 = *(_QWORD *)(a1 + 8);
    if ( v10 == 0x555555555555554LL )
      std::_Xlength_error("list<T> too long");
    *(_QWORD *)(a1 + 8) = v10 + 1;
    *(_QWORD *)(v6 + 8) = v9;
    **(_QWORD **)(v9 + 8) = v9;
    v5 = *(_QWORD *)std::_Hash<std::_Umap_traits<_GUID,unsigned int,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,unsigned int>>,0>>::_Insert<std::pair<_GUID const,unsigned int> &,std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<_GUID const,unsigned int>>>>>(
                      a1,
                      v12,
                      **(_QWORD **)a1 + 16LL);
  }
  return v5 + 32;
}
