/*
 * XREFs of ??$lexicographical_compare@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@std@@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@U?$less@X@2@@std@@YA_NV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@0V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@0@1U?$less@X@0@@Z
 * Callers:
 *     _anonymous_namespace_::DashboardExtensionVersion::operator__
 * Callees:
 *     __std_mismatch_4
 */

bool __fastcall std::lexicographical_compare<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<int>>>,std::less<void>>(
        const __m128i *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rbx
  __int64 v7; // r8
  unsigned __int64 v9; // rax

  v5 = (a2 - (__int64)a1) >> 2;
  v6 = (a4 - a3) >> 2;
  v7 = v5;
  if ( v6 < v5 )
  {
    v7 = v6;
  }
  v9 = _std_mismatch_4(a1, a3, v7);
  if ( v9 == v6 )
  {
    return 0;
  }
  if ( v9 == v5 )
  {
    return 1;
  }
  return a1->m128i_i32[v9] < *(_DWORD *)(a3 + 4 * v9);
}
