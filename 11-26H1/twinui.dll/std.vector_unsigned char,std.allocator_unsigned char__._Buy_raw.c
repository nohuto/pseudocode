/*
 * XREFs of ?_Buy_raw@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z
 * Callers:
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z
 *     ?_Clear_and_reserve_geometric@?$vector@EV?$allocator@E@std@@@std@@AEAAX_K@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 */

char *__fastcall std::vector<unsigned char>::_Buy_raw(_QWORD *a1, __int64 a2)
{
  char *v4; // rax
  char *result; // rax

  v4 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(a2);
  *a1 = v4;
  a1[1] = v4;
  result = &v4[a2];
  a1[2] = result;
  return result;
}
