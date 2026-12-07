/*
 * XREFs of ?erase@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@@Z
 * Callers:
 *     ?RemoveTool@MenuSection@@QEAAJAEBI@Z
 * Callees:
 *     ??$_Move_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z
 *     ??1InputDialMenuItem@@QEAA@XZ
 */

__int64 *__fastcall std::vector<InputDialMenuItem>::erase(__int64 a1, __int64 *a2, __int64 a3)
{
  __int64 *result; // rax

  std::_Move_unchecked<InputDialMenuItem *,InputDialMenuItem *>(a3 + 168, *(_QWORD *)(a1 + 8), a3);
  InputDialMenuItem::~InputDialMenuItem((InputDialMenuItem *)(*(_QWORD *)(a1 + 8) - 168LL));
  *(_QWORD *)(a1 + 8) -= 168LL;
  result = a2;
  *a2 = a3;
  return result;
}
