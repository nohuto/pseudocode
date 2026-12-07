/*
 * XREFs of ??$_Move_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z
 * Callers:
 *     ?erase@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@@Z
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_counted_range_InputDialMenuItem____::_1_::catch$3
 * Callees:
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z
 */

__int64 __fastcall std::_Move_unchecked<InputDialMenuItem *,InputDialMenuItem *>(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 i; // rdi

  for ( i = a1; i != a2; i += 168LL )
  {
    InputDialMenuItem::operator=(a3, i);
    a3 += 168LL;
  }
  return a3;
}
