/*
 * XREFs of ?GetActiveApps@AppUsageTracker@@UEAA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$_Insert_counted_range@V?$move_iterator@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@std@@@std@@@1@V?$move_iterator@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@1@_K@Z
 *     ?_Tidy@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@AEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 *__fastcall AppUsageTracker::GetActiveApps(__int64 a1, __int64 *a2)
{
  __int64 v5[4]; // [rsp+28h] [rbp-20h] BYREF

  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 80) + 40LL))(*(_QWORD *)(a1 + 80));
  (*(void (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88), v5);
  std::vector<std::wstring>::_Insert_counted_range<std::move_iterator<std::wstring *>>(
    a2,
    a2[1],
    v5[0],
    (v5[1] - v5[0]) >> 5);
  std::vector<std::wstring>::_Tidy((__int64)v5);
  return a2;
}
