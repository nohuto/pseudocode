/*
 * XREFs of ?GetAllPropertySetData@CPropertySet@Diagnostics@Microsoft@@QEAA?AV?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@XZ @ 0x18006EF00
 * Callers:
 *     ?WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJQEBG@Z @ 0x18006D6E8 (-WriteInFlightScenarioToFile@CInFlightScenario@Diagnostics@Microsoft@@QEAAJQEBG@Z.c)
 * Callees:
 *     ??$_Insert@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@@?$vector@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@V?$allocator@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@2@@std@@QEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U?$pair@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$shared_ptr@VCProperty@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@1@00Uforward_iterator_tag@1@@Z @ 0x18006ECA0 (--$_Insert@V-$_Vector_const_iterator@V-$_Vector_val@U-$_Simple_types@U-$pair@V-$basic_string@GU-.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::CPropertySet::GetAllPropertySetData(__int64 *a1, __int64 a2)
{
  *(_QWORD *)a2 = 0LL;
  *(_QWORD *)(a2 + 8) = 0LL;
  *(_QWORD *)(a2 + 16) = 0LL;
  std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Insert<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>>>(
    a2,
    0LL,
    a1[1],
    a1[2]);
  std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Insert<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>>>(
    a2,
    *(__int64 **)(a2 + 8),
    a1[4],
    a1[5]);
  std::vector<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>::_Insert<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<std::pair<std::wstring,std::shared_ptr<Microsoft::Diagnostics::CProperty>>>>>>(
    a2,
    *(__int64 **)(a2 + 8),
    a1[7],
    a1[8]);
  return a2;
}
