/*
 * XREFs of ??$_Emplace_reallocate@AEBUtagRECT@@@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEAAPEAUtagRECT@@QEAU2@AEBU2@@Z @ 0x1802D39D8
 * Callers:
 *     ?push_back@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAAXAEBUtagRECT@@@Z @ 0x1802D5500 (-push_back@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QEAAXAEBUtagRECT@@@Z.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ @ 0x180116EB4 (-_Xlength@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1801478D8 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??1_Reallocation_guard@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@QEAA@XZ @ 0x180171904 (--1_Reallocation_guard@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@UCRect@Geometry@@V?$allocator@UCRect@Geometry@@@std@@@std@@AEAAXQEAUCRect@Geometry@@_K1@Z @ 0x180174EB4 (-_Change_array@-$vector@UCRect@Geometry@@V-$allocator@UCRect@Geometry@@@std@@@std@@AEAAXQEAUCRec.c)
 *     ?_Calculate_growth@?$vector@UtagRECT@@V?$allocator@UtagRECT@@@std@@@std@@AEBA_K_K@Z @ 0x180278FFC (-_Calculate_growth@-$vector@UtagRECT@@V-$allocator@UtagRECT@@@std@@@std@@AEBA_K_K@Z.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

char *__fastcall std::vector<tagRECT>::_Emplace_reallocate<tagRECT const &>(const void **a1, _BYTE *a2, __int128 *a3)
{
  signed __int64 v4; // rdi
  __int64 v6; // rax
  __int64 v8; // r15
  __int64 v9; // r14
  size_t size_of; // rax
  char *v11; // rax
  __int128 v12; // xmm0
  char *v13; // rdi
  __int64 v14; // rsi
  void *v15; // rcx
  _BYTE *v16; // r8
  _BYTE *v17; // rdx
  size_t v18; // r8
  _QWORD v20[3]; // [rsp+20h] [rbp-58h] BYREF
  _OWORD *v21; // [rsp+38h] [rbp-40h]
  _OWORD *v22; // [rsp+40h] [rbp-38h]

  v4 = a2 - (_BYTE *)*a1;
  v6 = ((_BYTE *)a1[1] - (_BYTE *)*a1) >> 4;
  if ( v6 == 0xFFFFFFFFFFFFFFFLL )
    std::vector<ShellExperienceView>::_Xlength();
  v8 = v6 + 1;
  v9 = std::vector<tagRECT>::_Calculate_growth(a1, v6 + 1);
  size_of = std::_Get_size_of_n<16>(v9);
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = *a3;
  v20[0] = a1;
  v13 = &v11[v4 & 0xFFFFFFFFFFFFFFF0uLL];
  v20[2] = v9;
  v14 = (__int64)v11;
  v21 = v13;
  v15 = v11;
  *(_OWORD *)v13 = v12;
  v16 = a1[1];
  v17 = *a1;
  v22 = v13 + 16;
  if ( a2 == v16 )
  {
    v18 = v16 - v17;
  }
  else
  {
    memmove_0(v11, v17, a2 - (_BYTE *)*a1);
    v17 = a2;
    v18 = (_BYTE *)a1[1] - a2;
    v21 = (_OWORD *)v14;
    v15 = v13 + 16;
  }
  memmove_0(v15, v17, v18);
  v20[1] = 0LL;
  std::vector<Geometry::CRect>::_Change_array((__int64)a1, v14, v8, v9);
  std::vector<tagRECT>::_Reallocation_guard::~_Reallocation_guard((__int64)v20);
  return v13;
}
