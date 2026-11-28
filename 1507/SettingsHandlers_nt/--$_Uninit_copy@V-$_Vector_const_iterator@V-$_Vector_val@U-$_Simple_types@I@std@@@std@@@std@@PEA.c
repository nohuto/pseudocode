/*
 * XREFs of ??$_Uninit_copy@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@std@@PEAIV?$allocator@I@2@@std@@YAPEAIV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@0@0PEAIAEAU?$_Wrap_alloc@V?$allocator@I@std@@@0@U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x18010E838
 * Callers:
 *     ??0?$vector@IV?$allocator@_N@std@@@std@@QEAA@AEBV01@@Z @ 0x18010F960 (--0-$vector@IV-$allocator@_N@std@@@std@@QEAA@AEBV01@@Z.c)
 * Callees:
 *     <none>
 */

_DWORD *__fastcall std::_Uninit_copy<std::_Vector_const_iterator<std::_Vector_val<std::_Simple_types<unsigned int>>>,unsigned int *,std::allocator<unsigned int>>(
        _DWORD *a1,
        _DWORD *a2,
        _DWORD *a3)
{
  _DWORD *i; // rax
  _DWORD *v5; // [rsp+40h] [rbp+8h]

  v5 = a1;
  try
  {
    for ( i = a1; i != a2; v5 = i )
    {
      if ( a3 )
      {
        *a3 = *i;
        i = v5;
      }
      ++a3;
      ++i;
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
