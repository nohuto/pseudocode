/*
 * XREFs of ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x180017990
 * Callers:
 *     ??1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ @ 0x1800173BC (--1CSplashScreenConfiguration@SplashScreen@@QEAA@XZ.c)
 *     ?_Copy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_K0@Z @ 0x180017A44 (-_Copy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_K0@Z.c)
 *     _std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___::_Copy_::_1_::catch$0 @ 0x18016534C (_std--basic_string_unsigned_short_std--char_traits_unsigned_short__std--allocator_u_ea_18016534C.c)
 *     ??1?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@XZ @ 0x1801BCF14 (--1-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@XZ.c)
 *     ??1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ @ 0x18056BBCC (--1CSplashScreenDCompVisual@SplashScreen@@QEAA@XZ.c)
 * Callees:
 *     ?copy@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x180017BD8 (-copy@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 */

void __fastcall std::wstring::_Tidy(_QWORD *a1, char a2, __int64 a3)
{
  void *v5; // rsi

  if ( a2 && a1[3] >= 8uLL )
  {
    v5 = (void *)*a1;
    if ( a3 )
      std::char_traits<unsigned short>::copy(a1, *a1);
    operator delete(v5);
  }
  a1[3] = 7LL;
  a1[2] = a3;
  *((_WORD *)a1 + a3) = 0;
}
