/*
 * XREFs of ?erase@?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@2@@Z @ 0x180244CFC
 * Callers:
 *     ?_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV?$vector@W4InputDialMenuGlobalTool@InputDialCommon@@V?$allocator@W4InputDialMenuGlobalTool@InputDialCommon@@@std@@@std@@@Z @ 0x18008339C (-_AddAndRemoveDynamicGlobalTools@AppCustomizedMenuMap@@AEAAJAEAV-$vector@W4InputDialMenuGlobalTo.c)
 * Callees:
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

_QWORD *__fastcall std::vector<enum InputDialCommon::InputDialMenuGlobalTool>::erase(
        __int64 a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *result; // rax

  memmove_0((void *)a3, (const void *)(a3 + 4), *(_QWORD *)(a1 + 8) - (a3 + 4));
  *(_QWORD *)(a1 + 8) -= 4LL;
  result = a2;
  *a2 = a3;
  return result;
}
