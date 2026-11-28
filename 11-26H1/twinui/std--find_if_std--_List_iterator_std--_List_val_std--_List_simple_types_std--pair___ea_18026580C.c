/*
 * XREFs of std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_7c57429d1cc4c9a04af84d8ca5668a0d___ @ 0x18026580C
 * Callers:
 *     ?_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV?$shared_ptr@UViewInfoAuto@@@std@@@Z @ 0x18026E570 (-_FindViewInfoByOwnerWindow@ModalWindowExperienceManager@@AEAAJIAEAV-$shared_ptr@UViewInfoAuto@@.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18008BC9C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

_QWORD *__fastcall std::find_if_std::_List_iterator_std::_List_val_std::_List_simple_types_std::pair___int64_const__std::shared_ptr_ViewInfoAuto___________lambda_7c57429d1cc4c9a04af84d8ca5668a0d___(
        _QWORD *a1,
        _QWORD *a2,
        _QWORD *a3,
        int a4)
{
  __int64 v4; // rsi
  __int64 v8; // rax
  std::_Ref_count_base *v9; // rcx
  __int64 v10; // r15
  _QWORD *result; // rax

  v4 = a4;
  while ( a2 != a3 )
  {
    v8 = a2[4];
    if ( v8 )
      _InterlockedIncrement((volatile signed __int32 *)(v8 + 8));
    v9 = (std::_Ref_count_base *)a2[4];
    v10 = *(_QWORD *)(a2[3] + 40LL);
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    if ( v10 == v4 )
      break;
    a2 = (_QWORD *)*a2;
  }
  result = a1;
  *a1 = a2;
  return result;
}
