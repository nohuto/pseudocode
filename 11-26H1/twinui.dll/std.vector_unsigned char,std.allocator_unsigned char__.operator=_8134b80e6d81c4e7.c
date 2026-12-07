/*
 * XREFs of ??4?$vector@EV?$allocator@E@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     ??4InputDialMenuItem@@QEAAAEAU0@$$QEAU0@@Z
 * Callees:
 *     ??1?$basic_string_stream@$0EAA@V?$allocator@D@std@@@detail@bond@@QEAA@XZ
 */

_QWORD *__fastcall std::vector<unsigned char>::operator=(_QWORD *a1, _QWORD *a2)
{
  if ( a1 != a2 )
  {
    bond::detail::basic_string_stream<1024,std::allocator<char>>::~basic_string_stream<1024,std::allocator<char>>((__int64)a1);
    *a1 = *a2;
    a1[1] = a2[1];
    a1[2] = a2[2];
    *a2 = 0LL;
    a2[1] = 0LL;
    a2[2] = 0LL;
  }
  return a1;
}
