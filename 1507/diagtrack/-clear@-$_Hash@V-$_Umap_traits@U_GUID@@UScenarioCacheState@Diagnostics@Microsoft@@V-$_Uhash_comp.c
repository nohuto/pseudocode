/*
 * XREFs of ?clear@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x180038EF8
 * Callers:
 *     ?InvalidateCache@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800387A0 (-InvalidateCache@CScenarioCacheLRU@Diagnostics@Microsoft@@UEAAXXZ.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V?$_Uhash_compare@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@U?$equal_to@U_GUID@@@std@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA_KAEBU_GUID@@@Z @ 0x180038DAC (-erase@-$_Hash@V-$_Umap_traits@U_GUID@@UScenarioCacheState@Diagnostics@Microsoft@@V_ea_180038DAC.c)
 *     ?ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18003F200 (-ClearRules@CScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??0?$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V?$allocator@U_GUID@@@std@@@std@@QEAA@$$QEAV01@@Z @ 0x1800498EC (--0-$unordered_set@U_GUID@@UhashGuid@Utils@Diagnostics@Microsoft@@UlessGuid@@V-$all_ea_1800498EC.c)
 * Callees:
 *     ?_Insert_n@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@std@@@2@_KAEBV?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBIUSessionInfo@CAppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180026930 (-_Insert_n@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CBI.c)
 */

_QWORD *__fastcall std::_Hash<std::_Umap_traits<_GUID,Microsoft::Diagnostics::ScenarioCacheState,std::_Uhash_compare<_GUID,Microsoft::Diagnostics::Utils::hashGuid,std::equal_to<_GUID>>,std::allocator<std::pair<_GUID const,Microsoft::Diagnostics::ScenarioCacheState>>,0>>::clear(
        __int64 a1)
{
  _QWORD *v1; // rax
  _QWORD *v3; // rcx
  _QWORD *v4; // rbx
  _QWORD *v5; // r8
  _QWORD *result; // rax
  _QWORD **v7; // [rsp+40h] [rbp+8h] BYREF
  __int64 v8; // [rsp+48h] [rbp+10h] BYREF

  v1 = *(_QWORD **)a1;
  v3 = **(_QWORD ***)a1;
  *v1 = v1;
  *(_QWORD *)(*(_QWORD *)a1 + 8LL) = *(_QWORD *)a1;
  *(_QWORD *)(a1 + 8) = 0LL;
  if ( v3 != *(_QWORD **)a1 )
  {
    do
    {
      v4 = (_QWORD *)*v3;
      operator delete(v3);
      v3 = v4;
    }
    while ( v4 != *(_QWORD **)a1 );
  }
  v5 = *(_QWORD **)(a1 + 16);
  v7 = *(_QWORD ***)a1;
  *(_QWORD *)(a1 + 24) = v5;
  result = std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned int const,Microsoft::Diagnostics::CAppIdMetadata::SessionInfo>>>>>>>::_Insert_n(
             (_QWORD *)(a1 + 16),
             &v8,
             v5,
             0x10uLL,
             (void **)&v7);
  *(_QWORD *)(a1 + 40) = 7LL;
  *(_QWORD *)(a1 + 48) = 8LL;
  return result;
}
