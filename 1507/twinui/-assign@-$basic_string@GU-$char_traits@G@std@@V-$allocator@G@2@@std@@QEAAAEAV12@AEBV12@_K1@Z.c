/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18056C5B8
 * Callers:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180017B24 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x1800179F8 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?copy@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x180017BD8 (-copy@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?_Xout_of_range@std@@YAXPEBD@Z @ 0x18013B6F4 (-_Xout_of_range@std@@YAXPEBD@Z.c)
 *     ?erase@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0@Z @ 0x18056C6A8 (-erase@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0@Z.c)
 */

void **__fastcall std::wstring::assign(void **a1, void **a2, unsigned __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v4; // rdi
  void **v6; // rsi
  void **v7; // rbx
  unsigned __int64 v8; // rdi
  void *v9; // rax
  bool v10; // cf
  void *v11; // rcx
  _WORD *v12; // rax

  v4 = (unsigned __int64)a2[2];
  v6 = a2;
  v7 = a1;
  if ( v4 < a3 )
    std::_Xout_of_range("invalid string position");
  v8 = v4 - a3;
  if ( a4 < v8 )
    v8 = a4;
  if ( a1 == a2 )
  {
    v9 = (void *)(v8 + a3);
    if ( (unsigned __int64)a1[2] < v8 + a3 )
      std::_Xout_of_range("invalid string position");
    v10 = (unsigned __int64)a1[3] < 8;
    a1[2] = v9;
    if ( !v10 )
      a1 = (void **)*a1;
    *((_WORD *)a1 + (_QWORD)v9) = 0;
    std::wstring::erase(v7);
  }
  else if ( std::wstring::_Grow(a1, v8) )
  {
    if ( (unsigned __int64)v6[3] >= 8 )
      v6 = (void **)*v6;
    if ( (unsigned __int64)v7[3] < 8 )
      v11 = v7;
    else
      v11 = *v7;
    std::char_traits<unsigned short>::copy(v11, (char *)v6 + 2 * a3, v8);
    v10 = (unsigned __int64)v7[3] < 8;
    v7[2] = (void *)v8;
    if ( v10 )
      v12 = v7;
    else
      v12 = *v7;
    v12[v8] = 0;
  }
  return v7;
}
