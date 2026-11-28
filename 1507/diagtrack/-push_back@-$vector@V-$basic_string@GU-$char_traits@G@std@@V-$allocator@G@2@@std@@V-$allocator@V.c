/*
 * XREFs of ?push_back@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@QEAAX$$QEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180009D40
 * Callers:
 *     UtcSysprepGeneralize @ 0x180008F50 (UtcSysprepGeneralize.c)
 * Callees:
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180009F48 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@$$QEAV01@@Z @ 0x18000AAF0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@$$QEAV01@@Z.c)
 */

unsigned __int64 __fastcall std::vector<std::wstring>::push_back(_QWORD *a1, unsigned __int64 a2)
{
  unsigned __int64 result; // rax
  unsigned __int64 v3; // rdi
  unsigned __int64 v5; // rdi
  __int64 v6; // rcx

  result = a1[1];
  v3 = a2;
  if ( a2 >= result || *a1 > a2 )
  {
    if ( result == a1[2] )
      result = std::vector<std::wstring>::_Reserve();
    v6 = a1[1];
    if ( v6 )
      goto LABEL_10;
  }
  else
  {
    v5 = a2 - *a1;
    if ( result == a1[2] )
      result = std::vector<std::wstring>::_Reserve();
    v6 = a1[1];
    if ( v6 )
    {
      v3 = *a1 + (v5 & 0xFFFFFFFFFFFFFFE0uLL);
LABEL_10:
      result = std::wstring::wstring(v6, v3);
    }
  }
  a1[1] += 32LL;
  return result;
}
