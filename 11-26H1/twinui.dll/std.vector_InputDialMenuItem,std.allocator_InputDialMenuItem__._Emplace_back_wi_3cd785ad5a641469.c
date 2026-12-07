/*
 * XREFs of ??$_Emplace_back_with_unused_capacity@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAAEAUInputDialMenuItem@@AEBU2@@Z
 * Callers:
 *     ??$emplace@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@AEBUInputDialMenuItem@@@Z
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z
 */

__int64 __fastcall std::vector<InputDialMenuItem>::_Emplace_back_with_unused_capacity<InputDialMenuItem const &>(
        __int64 a1,
        const struct InputDialMenuItem *a2)
{
  __int64 result; // rax

  InputDialMenuItem::InputDialMenuItem(*(InputDialMenuItem **)(a1 + 8), a2);
  result = *(_QWORD *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = result + 168;
  return result;
}
