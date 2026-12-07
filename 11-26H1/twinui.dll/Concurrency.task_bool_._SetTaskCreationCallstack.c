/*
 * XREFs of ?_SetTaskCreationCallstack@?$task@_N@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z
 * Callers:
 *     ??$_ThenImpl@XV?$function@$$A6AXXZ@std@@@?$task@E@Concurrency@@AEBA?AV?$task@X@1@AEBV?$function@$$A6AXXZ@std@@AEAU_ThenImplOptions@details@1@@Z
 *     Concurrency::task_bool_::task_bool___lambda_ea73e2aa9741484590daf1fda7e6880a___
 *     Concurrency::task_bool_::task_bool___lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___
 *     Concurrency::task_void_::task_void___lambda_df74089869ae7ecb512fdcb150aae3e8___
 * Callees:
 *     ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z
 */

char *__fastcall Concurrency::task<bool>::_SetTaskCreationCallstack(_QWORD *a1, char **a2)
{
  __int64 v2; // r8
  char *result; // rax
  void **v4; // rdx
  void **v5; // rcx

  v2 = *a1;
  result = *a2;
  v4 = (void **)(a2 + 1);
  v5 = (void **)(*a1 + 328LL);
  *(_QWORD *)(v2 + 320) = result;
  if ( v5 != v4 )
  {
    return std::vector<void *>::_Assign_counted_range<void * *>(v5, (char *)*v4, ((_BYTE *)v4[1] - (_BYTE *)*v4) >> 3);
  }
  return result;
}
