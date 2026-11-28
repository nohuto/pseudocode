/*
 * XREFs of ??0?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x1800498EC
 * Callers:
 *     ?LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ @ 0x18004104C (-LoadScenariosFromXmlImpl@CScenarioManager@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ??$_Buynode@U?$pair@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@?$_List_buy@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@V?$allocator@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@@2@@std@@QEAAPEAU?$_List_node@U?$pair@$$CBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@2@@std@@PEAX@1@PEAU21@0$$QEAU?$pair@V?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@2@@1@@Z @ 0x18004B980 (--$_Buynode@U-$pair@V-$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@V-$unordered_set@U_GUID.c)
 * Callees:
 *     ?_Buynode0@?$_List_alloc@$0A@U?$_List_base_types@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@std@@QEAAPEAU?$_List_node@U_GUID@@PEAX@2@PEAU32@0@Z @ 0x18002A7B0 (-_Buynode0@-$_List_alloc@$0A@U-$_List_base_types@U_GUID@@V-$allocator@U_GUID@@@std@@@std@@@std@@.c)
 *     ??$swap@_K@std@@YAXAEA_K0@Z @ 0x180037C50 (--$swap@_K@std@@YAXAEA_K0@Z.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x180038EF8 (-clear@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhash_comp.c)
 *     ??$swap@M@std@@YAXAEAM0@Z @ 0x18004AD8C (--$swap@M@std@@YAXAEAM0@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall std::unordered_set<_GUID,Microsoft::Diagnostics::Utils::hashGuid,lessGuid,std::allocator<_GUID>>::unordered_set<_GUID,Microsoft::Diagnostics::Utils::hashGuid,lessGuid,std::allocator<_GUID>>(
        __int64 a1,
        __int64 *a2)
{
  __int64 *v4; // r8
  __int64 v5; // rcx
  __int64 v6; // rcx
  __int64 *v7; // r9
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx

  *(_QWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)a1 = std::_List_alloc<0,std::_List_base_types<_GUID>>::_Buynode0(a1, 0LL, 0LL);
  v4 = (__int64 *)(a1 + 16);
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_DWORD *)(a1 + 56) = 1065353216;
  if ( a2 != (__int64 *)a1 )
  {
    v5 = *a2;
    *a2 = *(_QWORD *)a1;
    *(_QWORD *)a1 = v5;
    v6 = a2[1];
    a2[1] = *(_QWORD *)(a1 + 8);
    *(_QWORD *)(a1 + 8) = v6;
    v7 = a2 + 2;
    if ( a2 + 2 != v4 )
    {
      v8 = *v7;
      *v7 = *v4;
      *v4 = v8;
      v9 = a2[3];
      a2[3] = *(_QWORD *)(a1 + 24);
      *(_QWORD *)(a1 + 24) = v9;
      v10 = a2[4];
      a2[4] = *(_QWORD *)(a1 + 32);
      *(_QWORD *)(a1 + 32) = v10;
    }
    std::swap<unsigned __int64>(a2 + 5, (__int64 *)(a1 + 40));
    std::swap<unsigned __int64>(a2 + 6, (__int64 *)(a1 + 48));
    std::swap<float>(a2 + 7, a1 + 56);
  }
  std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::clear((__int64)a2);
  return a1;
}
