/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KG@Z @ 0x180119C9C
 * Callers:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@_KG@Z @ 0x18010F8D8 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@_KG@Z.c)
 * Callees:
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x18000CA0C (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x18009478C (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Chassign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0G@Z @ 0x180115C44 (-_Chassign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0G@Z.c)
 */

_QWORD *__fastcall std::wstring::assign(_QWORD *a1, size_t a2, wchar_t a3)
{
  bool v6; // cf
  _QWORD *v7; // rax

  if ( a2 == -1LL )
    std::_Xlength_error("string too long");
  if ( std::wstring::_Grow(a1, a2, 0) )
  {
    std::wstring::_Chassign(a1, 0LL, a2, a3);
    v6 = a1[3] < 8uLL;
    a1[2] = a2;
    if ( v6 )
      v7 = a1;
    else
      v7 = (_QWORD *)*a1;
    *((_WORD *)v7 + a2) = 0;
  }
  return a1;
}
