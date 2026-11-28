/*
 * XREFs of ?SplitString@Utils@Diagnostics@Microsoft@@SA?AV?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@PEBG0@Z @ 0x180011EE4
 * Callers:
 *     ?ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA?AV?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@@std@@@2@@std@@PEBG@Z @ 0x1800626D0 (-ParseResponseHeaders@CAsimovUploader@Diagnostics@Microsoft@@CA-AV-$unordered_map@V-$basic_strin.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Reserve@?$vector@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAX_K@Z @ 0x180009F48 (-_Reserve@-$vector@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@V-.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall Microsoft::Diagnostics::Utils::SplitString(_QWORD *a1, wchar_t *a2)
{
  unsigned __int64 v4; // rdi
  __int64 v5; // rcx
  wchar_t *v6; // rbp
  __int64 v7; // rcx
  __int64 v8; // rax

  v4 = 0LL;
  *a1 = 0LL;
  a1[1] = 0LL;
  a1[2] = 0LL;
  while ( 1 )
  {
    v6 = wcsstr(a2, L"\r\n");
    if ( !v6 )
      break;
    if ( a1[1] == a1[2] )
      std::vector<std::wstring>::_Reserve(a1);
    v5 = a1[1];
    if ( v5 )
    {
      *(_QWORD *)(v5 + 24) = 7LL;
      *(_QWORD *)(v5 + 16) = 0LL;
      *(_WORD *)v5 = 0;
      if ( a2 != v6 )
        std::wstring::assign((void **)v5, (char *)a2, v6 - a2);
    }
    a1[1] += 32LL;
    a2 = v6 + 2;
  }
  if ( a1[1] == a1[2] )
    std::vector<std::wstring>::_Reserve(a1);
  v7 = a1[1];
  if ( v7 )
  {
    *(_QWORD *)(v7 + 24) = 7LL;
    *(_QWORD *)(v7 + 16) = 0LL;
    *(_WORD *)v7 = 0;
    if ( *a2 )
    {
      v8 = -1LL;
      do
        ++v8;
      while ( a2[v8] );
      v4 = v8;
    }
    std::wstring::assign((void **)v7, (char *)a2, v4);
  }
  a1[1] += 32LL;
  return a1;
}
