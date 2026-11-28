/*
 * XREFs of ??$emplace_back@AEAY0FA@$$CBGAEAY0BG@$$CBG_NH@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@@std@@QEAAXAEAY0FA@$$CBGAEAY0BG@$$CBG$$QEA_N$$QEAH@Z @ 0x18000A350
 * Callers:
 *     UtcSysprepGeneralize @ 0x180008F50 (UtcSysprepGeneralize.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180005CC0 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 *     ?_Reserve@?$vector@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@V?$allocator@V?$tuple@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V12@_NKU_Nil@2@U32@U32@U32@@std@@@2@@std@@IEAAX_K@Z @ 0x18000A40C (-_Reserve@-$vector@V-$tuple@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V12@_N.c)
 */

// Hidden C++ exception states: #wind=2
void **__fastcall std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>::emplace_back<unsigned short const (&)[80],unsigned short const (&)[22],bool,int>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _BYTE *a4,
        _DWORD *a5)
{
  void **result; // rax
  __int64 v8; // rdi

  result = *(void ***)(a1 + 16);
  if ( *(void ***)(a1 + 8) == result )
    result = (void **)std::vector<std::tuple<std::wstring,std::wstring,bool,unsigned long,std::_Nil,std::_Nil,std::_Nil,std::_Nil>>::_Reserve(a1);
  v8 = *(_QWORD *)(a1 + 8);
  if ( v8 )
  {
    *(_DWORD *)v8 = *a5;
    *(_BYTE *)(v8 + 4) = *a4;
    *(_QWORD *)(v8 + 32) = 7LL;
    *(_QWORD *)(v8 + 24) = 0LL;
    *(_WORD *)(v8 + 8) = 0;
    std::wstring::assign((void **)(v8 + 8), (char *)L"MatchEngineBufferSize", 0x15uLL);
    *(_QWORD *)(v8 + 64) = 7LL;
    *(_QWORD *)(v8 + 56) = 0LL;
    *(_WORD *)(v8 + 40) = 0;
    result = std::wstring::assign(
               (void **)(v8 + 40),
               (char *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Diagnostics\\DiagTrack\\TriggerListener",
               0x4FuLL);
  }
  *(_QWORD *)(a1 + 8) += 72LL;
  return result;
}
