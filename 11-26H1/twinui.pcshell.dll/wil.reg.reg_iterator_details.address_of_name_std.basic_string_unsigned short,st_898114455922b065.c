/*
 * XREFs of ??$address_of_name@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg_iterator_details@reg@wil@@YAPEAGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callers:
 *     ?enumerate_current_index@?$key_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@AEAAJXZ
 *     ?enumerate_current_index@?$value_iterator_data@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@reg@wil@@AEAAJXZ
 * Callees:
 *     <none>
 */

_QWORD *__fastcall wil::reg::reg_iterator_details::address_of_name<std::wstring>(_QWORD *a1)
{
  if ( a1[3] > 7uLL )
  {
    return (_QWORD *)*a1;
  }
  return a1;
}
