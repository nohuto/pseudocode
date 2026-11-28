/*
 * XREFs of ?_Tidy@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAAXXZ @ 0x1800360AC
 * Callers:
 *     _std::_Tree_std::_Tmap_traits__GUID_std::tuple_unsigned_long_unsigned_long_enum_ScenarioType_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil__lessGuid_std::allocator_std::pair__GUID_const__std::tuple_unsigned_long_unsigned_long_enum_ScenarioType_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil______0___::_Tree_std::_Tmap_traits__GUID_std::tuple_unsigned_long_unsigned_long_enum_ScenarioType_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil__lessGuid_std::allocator_std::pair__GUID_const__std::tuple_unsigned_long_unsigned_long_enum_ScenarioType_std::_Nil_std::_Nil_std::_Nil_std::_Nil_std::_Nil______0____::_1_::catch$0 @ 0x1800E1C2A (_std--_Tree_std--_Tmap_traits__GUID_std--tuple_unsigned_long_unsigned_long_enum_Sce_ea_1800E1C2A.c)
 *     _std::_Tree_std::_Tmap_traits_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__Microsoft::Diagnostics::TriggerSettings____0___::_Tree_std::_Tmap_traits_unsigned___int64_Microsoft::Diagnostics::TriggerSettings_std::less_unsigned___int64__std::allocator_std::pair_unsigned___int64_const__Microsoft::Diagnostics::TriggerSettings____0____::_1_::catch$0 @ 0x1800E3880 (_std--_Tree_std--_Tmap_traits_unsigned___int64_Microsoft--Diagnostics--TriggerSetti_ea_1800E3880.c)
 * Callees:
 *     ?_Erase@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@UlessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@@3@$0A@@std@@@std@@IEAAXPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@std@@@std@@PEAX@2@@Z @ 0x18001BD64 (-_Erase@-$_Tree@V-$_Tmap_traits@U_GUID@@V-$tuple@KKW4ScenarioType@@U_Nil@std@@U23@U23@U23@U23@@s.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Tidy(
        _QWORD *a1)
{
  _QWORD *v2; // rsi
  _QWORD *i; // rdi
  __int64 result; // rax

  v2 = *(_QWORD **)(*a1 + 8LL);
  for ( i = v2; !*((_BYTE *)i + 25); v2 = i )
  {
    std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>,lessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,enum ScenarioType,std::_Nil,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>>,0>>::_Erase(
      (__int64)a1,
      (void *)i[2]);
    i = (_QWORD *)*i;
    operator delete(v2);
  }
  *(_QWORD *)(*a1 + 8LL) = *a1;
  *(_QWORD *)*a1 = *a1;
  result = *a1;
  *(_QWORD *)(*a1 + 16LL) = *a1;
  a1[1] = 0LL;
  return result;
}
