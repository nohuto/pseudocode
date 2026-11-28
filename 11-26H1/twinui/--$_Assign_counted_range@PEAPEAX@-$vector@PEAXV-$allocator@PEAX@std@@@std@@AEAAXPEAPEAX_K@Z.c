/*
 * XREFs of ??$_Assign_counted_range@PEAPEAX@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAXPEAPEAX_K@Z @ 0x1801E3894
 * Callers:
 *     ??$_ThenImpl@_NV?$function@$$A6AJ_N@Z@std@@@?$task@_N@Concurrency@@AEBA?AV?$task@J@1@AEBV?$function@$$A6AJ_N@Z@std@@AEAU_ThenImplOptions@details@1@@Z @ 0x1801E3CCC (--$_ThenImpl@_NV-$function@$$A6AJ_N@Z@std@@@-$task@_N@Concurrency@@AEBA-AV-$task@J@1@AEBV-$funct.c)
 *     Concurrency::create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___ @ 0x1801E3ECC (Concurrency--create_task__lambda_df74089869ae7ecb512fdcb150aae3e8___.c)
 *     Concurrency::create_task__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___ @ 0x1801E3F6C (Concurrency--create_task__lambda_fe4e8d6bf554d92d0ddbf87ea39411d3___.c)
 *     Concurrency::task_bool_::then__lambda_4ad9b64675b680e7ce0c253ed5e31955___ @ 0x1801E405C (Concurrency--task_bool_--then__lambda_4ad9b64675b680e7ce0c253ed5e31955___.c)
 *     Concurrency::task_void_::then__lambda_a9be48a136b8428e0d4e09758af609bb___ @ 0x1801E41D0 (Concurrency--task_void_--then__lambda_a9be48a136b8428e0d4e09758af609bb___.c)
 *     ?_SetTaskCreationCallstack@?$task@_N@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z @ 0x1801F0020 (-_SetTaskCreationCallstack@-$task@_N@Concurrency@@QEAAXAEBV_TaskCreationCallstack@details@2@@Z.c)
 * Callees:
 *     ?_Clear_and_reserve_geometric@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEAAX_K@Z @ 0x1801EE248 (-_Clear_and_reserve_geometric@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEAAX_K@Z.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

char *__fastcall std::vector<void *>::_Assign_counted_range<void * *>(void **a1, char *a2, unsigned __int64 a3)
{
  char *v3; // rdi
  char *v5; // r15
  size_t v7; // rbx
  unsigned __int64 v8; // rbx
  char *result; // rax

  v3 = (char *)*a1;
  v5 = a2;
  if ( a3 <= ((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3 )
  {
    v8 = ((_BYTE *)a1[1] - v3) >> 3;
    if ( a3 <= v8 )
    {
      v7 = 8 * a3;
    }
    else
    {
      memmove_0(*a1, a2, 8 * v8);
      v3 = (char *)a1[1];
      a2 = &v5[8 * v8];
      v7 = 8 * (a3 - v8);
    }
  }
  else
  {
    std::vector<void *>::_Clear_and_reserve_geometric(a1, a3);
    v3 = (char *)*a1;
    v7 = 8 * a3;
    a2 = v5;
  }
  memmove_0(v3, a2, v7);
  result = &v3[v7];
  a1[1] = &v3[v7];
  return result;
}
