/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@@std@@QEAA@XZ @ 0x18023F51C
 * Callers:
 *     ??$_Construct_n@AEBQEAV?$shared_ptr@VMenuSection@@@std@@AEBQEAV12@@?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@AEAAX_KAEBQEAV?$shared_ptr@VMenuSection@@@1@1@Z @ 0x18023C6B0 (--$_Construct_n@AEBQEAV-$shared_ptr@VMenuSection@@@std@@AEBQEAV12@@-$vector@V-$shared_ptr@VMenuS.c)
 * Callees:
 *     ?_Tidy@?$vector@V?$shared_ptr@UViewInfoAuto@@@std@@V?$allocator@V?$shared_ptr@UViewInfoAuto@@@std@@@2@@std@@AEAAXXZ @ 0x1800FAC74 (-_Tidy@-$vector@V-$shared_ptr@UViewInfoAuto@@@std@@V-$allocator@V-$shared_ptr@UViewInfoAuto@@@st.c)
 */

__int64 __fastcall std::_Tidy_guard<std::vector<std::shared_ptr<MenuSection>>>::~_Tidy_guard<std::vector<std::shared_ptr<MenuSection>>>(
        _QWORD **a1)
{
  _QWORD *v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return std::vector<std::shared_ptr<ViewInfoAuto>>::_Tidy(v1);
  return result;
}
