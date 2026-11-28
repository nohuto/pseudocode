/*
 * XREFs of ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180009F48
 * Callers:
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180009D40 (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V.c)
 *     ?SplitString@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x180011EE4 (-SplitString@Utils@Diagnostics@Microsoft@@SA-AV-$vector@V-$basic_string@GU-$char_traits@G@std@@V.c)
 *     ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180017F5C (-push_back@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V_ea_180017F5C.c)
 *     ?DeleteExpiredScenarios@CDatabase@Diagnostics@Microsoft@@QEAAXV?$function@$$A6A_NAEBU_GUID@@@Z@std@@@Z @ 0x18002CBB0 (-DeleteExpiredScenarios@CDatabase@Diagnostics@Microsoft@@QEAAXV-$function@$$A6A_NAEBU_GUID@@@Z@s.c)
 *     ?GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA?AUTriggerSettings@23@AEBV?$shared_ptr@VITrigger@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18004638C (-GetTriggerSettings@CScenarioManager@Diagnostics@Microsoft@@QEAA-AUTriggerSettings@23@AEBV-$shar.c)
 *     ?UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@V?$shared_ptr@VCInFlightScenario@Diagnostics@Microsoft@@@5@@Z @ 0x18006295C (-UploadScenario@CAsimovUploader@Diagnostics@Microsoft@@QEAAJV-$shared_ptr@VIScenarioDef@Diagnost.c)
 * Callees:
 *     ?_Xlen@?$vector@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U?$_Wrap_alloc@V?$allocator@V?$_List_unchecked_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@CAppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@@2@@std@@IEBAXXZ @ 0x1800076D8 (-_Xlen@-$vector@V-$_List_unchecked_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAp.c)
 *     ?_Reallocate@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180009FC0 (-_Reallocate@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator.c)
 */

__int64 __fastcall std::vector<std::wstring>::_Reserve(_QWORD *a1)
{
  __int64 v1; // r8
  __int64 result; // rax
  __int64 v3; // r8
  unsigned __int64 v4; // r8
  unsigned __int64 v5; // rdx
  unsigned __int64 v6; // rdx

  v1 = a1[1];
  result = (a1[2] - v1) >> 5;
  if ( !result )
  {
    v3 = (v1 - *a1) >> 5;
    if ( v3 == 0x7FFFFFFFFFFFFFFLL )
      std::vector<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>,std::_Wrap_alloc<std::allocator<std::_List_unchecked_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::CAppIdCache::AppIdCacheEntry>>>>>>>::_Xlen();
    v4 = v3 + 1;
    v5 = (__int64)(a1[2] - *a1) >> 5;
    if ( 0x7FFFFFFFFFFFFFFLL - (v5 >> 1) >= v5 )
      v6 = (v5 >> 1) + v5;
    else
      v6 = 0LL;
    if ( v6 < v4 )
      v6 = v4;
    return std::vector<std::wstring>::_Reallocate(a1, v6);
  }
  return result;
}
