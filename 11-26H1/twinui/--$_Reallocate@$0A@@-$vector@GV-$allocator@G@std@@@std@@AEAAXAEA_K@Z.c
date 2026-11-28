/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@GV?$allocator@G@std@@@std@@AEAAXAEA_K@Z @ 0x18039C974
 * Callers:
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z @ 0x18039D2BC (-_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x180116E8C (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ??1_Simple_reallocation_guard@?$vector@GV?$allocator@G@std@@@std@@QEAA@XZ @ 0x18039CBD4 (--1_Simple_reallocation_guard@-$vector@GV-$allocator@G@std@@@std@@QEAA@XZ.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

__int64 __fastcall std::vector<unsigned short>::_Reallocate<0>(const void **a1, _QWORD *a2)
{
  __int64 v4; // rdi
  char *v5; // rsi
  size_t v6; // r8
  const void *v7; // rdx
  void *v8; // rcx
  __int64 v9; // rbp
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 1;
  if ( *a2 > 0x7FFFFFFFFFFFFFFFuLL )
    __scrt_throw_std_bad_array_new_length();
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(2LL * *a2);
  v6 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v7 = *a1;
  v11[2] = *a2;
  v11[0] = a1;
  memmove_0(v5, v7, v6);
  v8 = (void *)*a1;
  v9 = *a2;
  v11[1] = 0LL;
  if ( v8 )
    std::_Deallocate<16>(v8, (struct std::nothrow_t *)(2 * (((_BYTE *)a1[2] - (_BYTE *)v8) >> 1)));
  *a1 = v5;
  a1[1] = &v5[2 * v4];
  a1[2] = &v5[2 * v9];
  return std::vector<unsigned short>::_Simple_reallocation_guard::~_Simple_reallocation_guard(v11);
}
