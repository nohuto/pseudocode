/*
 * XREFs of ?_Perform@?$_Init_func_transformer@_N@Concurrency@@SA?AV?$function@$$A6A_NXZ@std@@V34@@Z @ 0x1801EF998
 * Callers:
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7e6880a__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801EF570 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_ea73e2aa9741484590daf1fda7_ea_1801EF570.c)
 *     Concurrency::task_bool_::_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3__Concurrency::details::_TypeSelectorNoAsync_::_Init @ 0x1801EF620 (Concurrency--task_bool_--_InitialTaskHandle_bool__lambda_fe4e8d6bf554d92d0ddbf87ea3_ea_1801EF620.c)
 * Callees:
 *     ??$move@AEAV?$function@$$A6AXXZ@std@@@std@@YA$$QEAV?$function@$$A6AXXZ@0@AEAV10@@Z @ 0x1801E4050 (--$move@AEAV-$function@$$A6AXXZ@std@@@std@@YA$$QEAV-$function@$$A6AXXZ@0@AEAV10@@Z.c)
 *     ??0?$_Func_class@X$$V@std@@QEAA@XZ @ 0x1801E4A0C (--0-$_Func_class@X$$V@std@@QEAA@XZ.c)
 *     ??1?$_Func_class@X$$V@std@@QEAA@XZ @ 0x1801E5774 (--1-$_Func_class@X$$V@std@@QEAA@XZ.c)
 *     ?_Reset_move@?$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z @ 0x1801EFB84 (-_Reset_move@-$_Func_class@X$$V@std@@IEAAX$$QEAV12@@Z.c)
 */

__int64 __fastcall Concurrency::_Init_func_transformer<bool>::_Perform(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  __int64 v5; // rax
  __int64 v6; // rdx

  std::_Func_class<void,>::_Func_class<void,>(a1);
  v5 = std::move<std::function<void (void)> &>(v4);
  std::_Func_class<void,>::_Reset_move(a1, v5);
  std::_Func_class<void,>::~_Func_class<void,>(a2, v6);
  return a1;
}
