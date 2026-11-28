/*
 * XREFs of ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@0@Z @ 0x1800BD1E8
 * Callers:
 *     ?FormatFlatFile@CWERLoggerPhone@Diagnostics@Microsoft@@AEAA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV45@@Z @ 0x1800BD080 (-FormatFlatFile@CWERLoggerPhone@Diagnostics@Microsoft@@AEAA-AV-$basic_string@GU-$char_traits@G@s.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180005BE8 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180007800 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

// Hidden C++ exception states: #wind=1
unsigned __int64 *__fastcall std::operator+<unsigned short>(unsigned __int64 *a1, _QWORD *a2, _QWORD *a3)
{
  unsigned __int64 v6; // rdx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rax

  a1[3] = 7LL;
  a1[2] = 0LL;
  *(_WORD *)a1 = 0;
  v6 = a3[2] + a2[2];
  v7 = a1[2];
  if ( v7 <= v6 && a1[3] != v6 && std::wstring::_Grow(a1, v6, 1) )
  {
    a1[2] = v7;
    if ( a1[3] < 8 )
      v8 = (unsigned __int64)a1;
    else
      v8 = *a1;
    *(_WORD *)(v8 + 2 * v7) = 0;
  }
  std::wstring::append((_WORD **)a1, a2, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  std::wstring::append((_WORD **)a1, a3, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
  return a1;
}
