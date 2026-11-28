/*
 * XREFs of ?_Bridge@_TaskProcThunk@details@Concurrency@@SAXPEAX@Z @ 0x1801EDA90
 * Callers:
 *     ?_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV?$function@$$A6AXXZ@std@@W4_TaskInliningMode@12@@Z @ 0x1801EFF10 (-_ScheduleFuncWithAutoInline@details@Concurrency@@YAXAEBV-$function@$$A6AXXZ@std@@W4_TaskInlinin.c)
 * Callees:
 *     ??1_Holder@_TaskProcThunk@details@Concurrency@@QEAA@XZ @ 0x1801E5E18 (--1_Holder@_TaskProcThunk@details@Concurrency@@QEAA@XZ.c)
 *     ??R?$_Func_class@_N$$V@std@@QEBA_NXZ @ 0x1801E6860 (--R-$_Func_class@_N$$V@std@@QEBA_NXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Concurrency::details::_TaskProcThunk::_Bridge(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  std::_Func_class<bool,>::operator()(a1);
  Concurrency::details::_TaskProcThunk::_Holder::~_Holder((Concurrency::details::_TaskProcThunk::_Holder *)&v2, v1);
}
