/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_MenuSection_________lambda_b2bd612c1a941fe0fa689215c024006a___
 * Callers:
 *     ?_GetMenuSectionById@AppCustomizedMenuMap@@AEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VMenuSection@@@std@@@std@@@std@@@std@@AEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@3@IPEA_N@Z
 *     ?_GetViewIndexFromSectionIdAndItemId@AppCustomizedMenuMap@@AEAA_NAEAV?$vector@V?$shared_ptr@VMenuSection@@@std@@V?$allocator@V?$shared_ptr@VMenuSection@@@std@@@2@@std@@IIPEAI@Z
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_std::shared_ptr_MenuSection_________lambda_b2bd612c1a941fe0fa689215c024006a___(
        _QWORD *a1,
        _DWORD **a2,
        _DWORD **a3,
        _DWORD *a4)
{
  for ( ; a2 != a3; a2 += 2 )
  {
    if ( *a4 == **a2 )
    {
      break;
    }
  }
  *a1 = a2;
  return a1;
}
