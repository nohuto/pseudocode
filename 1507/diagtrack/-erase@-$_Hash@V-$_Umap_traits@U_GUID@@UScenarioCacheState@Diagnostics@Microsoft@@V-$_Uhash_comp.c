/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180038CD0
 * Callers:
 *     ?SetValidScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z @ 0x180038850 (-SetValidScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@@Z.c)
 *     ?RemoveInvalidScenarios@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x180038900 (-RemoveInvalidScenarios@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?RemoveUnusedScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1800389C4 (-RemoveUnusedScenario@CScenarioCacheLRU@Diagnostics@Microsoft@@AEAA_NXZ.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x180038DAC (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V_ea_180038DAC.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3)
{
  __int64 v5; // rcx
  __int64 i; // r9
  __int64 v7; // rax
  __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  __int64 v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rbx

  v5 = 2166136261LL;
  for ( i = 0LL; i < 2; ++i )
  {
    v7 = 16777619 * v5;
    v8 = a3[i + 2];
    v5 = v7 ^ v8;
  }
  v9 = v5 & a1[5];
  if ( a1[6] <= v9 )
    v9 += -1LL - (a1[5] >> 1);
  v10 = a1[2];
  v11 = 2 * v9;
  if ( *(_QWORD **)(v10 + 8 * v11 + 8) == a3 )
  {
    if ( *(_QWORD **)(v10 + 8 * v11) == a3 )
    {
      *(_QWORD *)(v10 + 8 * v11) = *a1;
      v10 = a1[2];
      v12 = *a1;
    }
    else
    {
      v12 = a3[1];
    }
    *(_QWORD *)(v10 + 8 * v11 + 8) = v12;
  }
  else if ( *(_QWORD **)(v10 + 8 * v11) == a3 )
  {
    *(_QWORD *)(v10 + 8 * v11) = *a3;
  }
  v13 = *a3;
  if ( a3 != (_QWORD *)*a1 )
  {
    *(_QWORD *)a3[1] = v13;
    *(_QWORD *)(*a3 + 8LL) = a3[1];
    operator delete(a3);
    --a1[1];
  }
  *a2 = v13;
  return a2;
}
