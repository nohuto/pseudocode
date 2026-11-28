/*
 * XREFs of ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@PEB_W_K@Z @ 0x180255CE8
 * Callers:
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@PEB_W@Z @ 0x180255CB0 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@PEB_W@Z.c)
 * Callees:
 *     ?copy@?$char_traits@_W@std@@SAPEA_WPEA_WPEB_W_K@Z @ 0x18009700C (-copy@-$char_traits@_W@std@@SAPEA_WPEA_WPEB_W_K@Z.c)
 *     ?_Grow@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA_N_K_N@Z @ 0x180255944 (-_Grow@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA_N_K_N@Z.c)
 *     ?_Inside@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA_NPEB_W@Z @ 0x1802559CC (-_Inside@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA_NPEB_W@Z.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180255BDC (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

void **__fastcall std::wstring::assign(void **a1, _BYTE *a2, unsigned __int64 a3)
{
  _BYTE *v6; // rax
  void *v8; // rcx
  bool v9; // cf
  _BYTE *v10; // rax

  if ( std::wstring::_Inside(a1, (unsigned __int64)a2) )
  {
    if ( (unsigned __int64)a1[3] < 8 )
      v6 = a1;
    else
      v6 = *a1;
    return std::wstring::assign(a1, a1, (a2 - v6) >> 1, a3);
  }
  else
  {
    if ( std::wstring::_Grow(a1, a3, 0) )
    {
      if ( (unsigned __int64)a1[3] < 8 )
        v8 = a1;
      else
        v8 = *a1;
      std::char_traits<wchar_t>::copy(v8, a2, a3);
      v9 = (unsigned __int64)a1[3] < 8;
      a1[2] = (void *)a3;
      if ( v9 )
        v10 = a1;
      else
        v10 = *a1;
      *(_WORD *)&v10[2 * a3] = 0;
    }
    return a1;
  }
}
