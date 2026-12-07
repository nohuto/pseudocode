/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@GV?$allocator@G@std@@@std@@AEAAXAEA_K@Z
 * Callers:
 *     ?_GetSystemAppDataKey@CSplashScreenConfiguration@SplashScreen@@AEAAPEAUHKEY__@@PEBG@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??1_Simple_reallocation_guard@?$vector@GV?$allocator@G@std@@@std@@QEAA@XZ
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ
 *     memmove_0
 */

void __fastcall std::vector<unsigned short>::_Reallocate<0>(const void **a1, _QWORD *a2)
{
  __int64 v4; // rdi
  char *v5; // rsi
  size_t v6; // r8
  const void *v7; // rdx
  void *v8; // rcx
  __int64 v9; // rbp
  _QWORD v10[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 1;
  if ( *a2 > 0x7FFFFFFFFFFFFFFFuLL )
  {
    __scrt_throw_std_bad_array_new_length();
  }
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(2LL * *a2);
  v6 = (_BYTE *)a1[1] - (_BYTE *)*a1;
  v7 = *a1;
  v10[2] = *a2;
  v10[0] = a1;
  memmove_0(v5, v7, v6);
  v8 = (void *)*a1;
  v9 = *a2;
  v10[1] = 0LL;
  if ( v8 )
  {
    std::_Deallocate<16>(v8, (struct std::nothrow_t *)(2 * (((_BYTE *)a1[2] - (_BYTE *)v8) >> 1)));
  }
  *a1 = v5;
  a1[1] = &v5[2 * v4];
  a1[2] = &v5[2 * v9];
  std::vector<unsigned short>::_Simple_reallocation_guard::~_Simple_reallocation_guard((__int64)v10);
}
