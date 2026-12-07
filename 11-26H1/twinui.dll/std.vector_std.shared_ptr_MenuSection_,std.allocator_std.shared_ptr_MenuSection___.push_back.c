/*
 * XREFs of ?push_back@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@QEAAXAEBV?$shared_ptr@VMenuSection@@@2@@Z
 * Callers:
 *     ?_CreateAndSetGlobalToolSection@AppCustomizedMenuMap@@AEAAJPEAUHWND__@@AEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@@Z
 *     _lambda_b15c95413d7b5aaae1a7594b009b22a4_::operator()
 * Callees:
 *     ??$_Emplace_reallocate@AEBV?$shared_ptr@VMenuSection@@@std@@@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VMenuSection@@@1@QEAV21@AEBV21@@Z
 */

_QWORD *__fastcall std::vector<std::shared_ptr<MenuSection>>::push_back(_QWORD *a1, _QWORD *a2)
{
  __int64 v3; // rdx
  __int64 v4; // rax
  _QWORD *result; // rax

  v3 = a1[1];
  if ( v3 == a1[2] )
  {
    return std::vector<std::shared_ptr<MenuSection>>::_Emplace_reallocate<std::shared_ptr<MenuSection> const &>(
             a1,
             (char *)v3,
             a2);
  }
  *(_QWORD *)v3 = 0LL;
  *(_QWORD *)(v3 + 8) = 0LL;
  v4 = a2[1];
  if ( v4 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(v4 + 8));
  }
  *(_QWORD *)v3 = *a2;
  result = (_QWORD *)a2[1];
  *(_QWORD *)(v3 + 8) = result;
  a1[1] += 16LL;
  return result;
}
