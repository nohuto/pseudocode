/*
 * XREFs of ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG_K@Z @ 0x180017B24
 * Callers:
 *     ?_GetApplicationName@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x18001772C (-_GetApplicationName@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ.c)
 *     ?_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ @ 0x180063980 (-_GetImagePath@CSplashScreenConfiguration@SplashScreen@@AEAAPEBGXZ.c)
 *     ??0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCompositionDevice@@AEBV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@std@@AEBV?$shared_ptr@VCBasicSplashScreenLayout@SplashScreen@@@5@@Z @ 0x18056B974 (--0CSplashScreenDCompVisual@SplashScreen@@QEAA@PEBGPEAUID2D1DeviceContext@@PEAUIDCo_ea_18056B974.c)
 * Callees:
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x1800179F8 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?copy@?$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z @ 0x180017BD8 (-copy@-$char_traits@G@std@@SAPEAGPEAGPEBG_K@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x18056C5B8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 */

__int64 __fastcall std::wstring::assign(_QWORD *a1, unsigned __int64 a2, unsigned __int64 a3)
{
  _QWORD *v5; // rbx
  _QWORD *v6; // rax
  _QWORD *v7; // rcx
  bool v8; // cf
  _QWORD *v9; // rax
  _QWORD *v11; // rax

  v5 = a1;
  if ( !a2 )
    goto LABEL_24;
  v6 = a1[3] < 8uLL ? a1 : (_QWORD *)*a1;
  if ( a2 < (unsigned __int64)v6 )
    goto LABEL_24;
  if ( a1[3] >= 8uLL )
    a1 = (_QWORD *)*a1;
  if ( (unsigned __int64)a1 + 2 * v5[2] > a2 )
  {
    if ( v5[3] < 8uLL )
      v11 = v5;
    else
      v11 = (_QWORD *)*v5;
    return std::wstring::assign(v5, v5, (__int64)(a2 - (_QWORD)v11) >> 1, a3);
  }
  else
  {
LABEL_24:
    if ( std::wstring::_Grow(v5, a3) )
    {
      if ( v5[3] < 8uLL )
        v7 = v5;
      else
        v7 = (_QWORD *)*v5;
      std::char_traits<unsigned short>::copy(v7, a2);
      v8 = v5[3] < 8uLL;
      v5[2] = a3;
      if ( v8 )
        v9 = v5;
      else
        v9 = (_QWORD *)*v5;
      *((_WORD *)v9 + a3) = 0;
    }
    return (__int64)v5;
  }
}
