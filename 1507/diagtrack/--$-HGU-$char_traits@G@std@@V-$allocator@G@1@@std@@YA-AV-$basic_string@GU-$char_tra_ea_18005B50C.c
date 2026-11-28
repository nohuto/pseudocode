/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@G@Z @ 0x18005B50C
 * Callers:
 *     ?ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV?$shared_ptr@VIScenarioDef@Diagnostics@Microsoft@@@std@@@Z @ 0x180058EBC (-ExecuteImpl@CEscalationWorkItem@Diagnostics@Microsoft@@AEAAJAEBU_GUID@@AEBV-$shared_ptr@VIScena.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180005BE8 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x1800076F0 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KG@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180007800 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall std::operator+<unsigned short>(unsigned __int64 *a1, _QWORD *a2)
{
  unsigned __int64 v4; // rdx
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // rax

  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  v4 = a2[2] + 1LL;
  v5 = a1[2];
  if ( v5 <= v4 && a1[3] != v4 && std::wstring::_Grow(a1, v4, 1) )
  {
    a1[2] = v5;
    if ( a1[3] < 8 )
      v6 = (unsigned __int64)a1;
    else
      v6 = *a1;
    *(_WORD *)(v6 + 2 * v5) = 0;
  }
  std::wstring::append((_WORD **)a1, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::append((_WORD **)a1, 1uLL, 92);
  return a1;
}
