/*
 * XREFs of ??$emplace@W4InputDialMenuGlobalTool@InputDialCommon@@@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@1@$$QEAW4InputDialMenuGlobalTool@InputDialCommon@@@Z @ 0x18023E0B0
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18008339C (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 * Callees:
 *     ??$_Emplace_reallocate@AEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAPEAKQEAKAEBK@Z @ 0x18022A4A8 (--$_Emplace_reallocate@AEBK@-$vector@KV-$allocator@K@std@@@std@@AEAAPEAKQEAKAEBK@Z.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

char **__fastcall std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::emplace<enum InputDialCommon::InputDialMenuGlobalTool>(
        __int64 a1,
        char **a2,
        int *a3,
        int *a4)
{
  int *v4; // r10
  int v7; // esi

  v4 = *(int **)(a1 + 8);
  if ( v4 == *(int **)(a1 + 16) )
  {
    *a2 = std::vector<unsigned long>::_Emplace_reallocate<unsigned long const &>((const void **)a1, a3, a4);
  }
  else
  {
    v7 = *a4;
    if ( a3 == v4 )
    {
      *v4 = v7;
      *(_QWORD *)(a1 + 8) += 4LL;
    }
    else
    {
      *v4 = *(v4 - 1);
      *(_QWORD *)(a1 + 8) += 4LL;
      memmove_0(a3 + 1, a3, (char *)v4 - (char *)a3 - 4);
      *a3 = v7;
    }
    *a2 = (char *)a3;
  }
  return a2;
}
