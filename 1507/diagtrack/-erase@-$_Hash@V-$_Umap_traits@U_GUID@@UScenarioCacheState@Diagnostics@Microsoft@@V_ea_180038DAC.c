/*
 * XREFs of ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x180038DAC
 * Callers:
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::GetScenarioById_::_1_::catch$0 @ 0x1800E1F2A (_Microsoft--Diagnostics--CScenarioCacheLRU--GetScenarioById_--_1_--catch$0.c)
 *     _Microsoft::Diagnostics::CScenarioCacheLRU::SetScenarioNotUsed_::_1_::catch$0 @ 0x1800E2057 (_Microsoft--Diagnostics--CScenarioCacheLRU--SetScenarioNotUsed_--_1_--catch$0.c)
 * Callees:
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180038CD0 (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhash_comp.c)
 *     ?clear@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x180038EF8 (-clear@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V-$_Uhash_comp.c)
 */

__int64 __fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::erase(
        _QWORD *a1,
        _QWORD *a2)
{
  __int64 v2; // rbp
  __int64 v4; // r9
  __int64 v5; // r8
  __int64 v6; // rax
  __int64 v7; // r8
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // r8
  __int64 v10; // r9
  _QWORD *v11; // rcx
  __int64 v12; // r8
  _QWORD *i; // rbx
  _QWORD *v14; // rax
  _QWORD *v15; // rdi
  _QWORD *v16; // rax
  _QWORD *j; // rax
  _QWORD *v18; // r8
  __int64 v20; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0LL;
  v4 = 0LL;
  v5 = 2166136261LL;
  do
  {
    v6 = 16777619 * v5;
    v7 = a2[v4++];
    v5 = v6 ^ v7;
  }
  while ( v4 < 2 );
  v8 = a1[5];
  v9 = v8 & v5;
  if ( a1[6] <= v9 )
    v9 += -1LL - (v8 >> 1);
  v10 = a1[2];
  v11 = (_QWORD *)*a1;
  v12 = 2 * v9;
  for ( i = *(_QWORD **)(v10 + 8 * v12); ; i = (_QWORD *)*i )
  {
    if ( *(_QWORD **)(v10 + 8 * v12) == v11 )
      v14 = (_QWORD *)*a1;
    else
      v14 = **(_QWORD ***)(v10 + 8 * v12 + 8);
    if ( i == v14 )
      goto LABEL_22;
    if ( i[2] == *a2 && i[3] == a2[1] )
      break;
  }
  v15 = i;
  while ( 1 )
  {
    v16 = *(_QWORD **)(v10 + 8 * v12) == v11 ? (_QWORD *)*a1 : **(_QWORD ***)(v10 + 8 * v12 + 8);
    if ( i == v16 || *a2 != i[2] || a2[1] != i[3] )
      break;
    i = (_QWORD *)*i;
  }
  if ( v15 == i )
  {
LABEL_22:
    i = (_QWORD *)*a1;
    v15 = (_QWORD *)*a1;
  }
  for ( j = v15; j != i; ++v2 )
    j = (_QWORD *)*j;
  if ( v15 == (_QWORD *)*v11 && i == v11 )
  {
    std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::clear(a1);
  }
  else
  {
    while ( v15 != i )
    {
      v18 = v15;
      v15 = (_QWORD *)*v15;
      std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::erase(
        a1,
        &v20,
        v18);
    }
  }
  return v2;
}
