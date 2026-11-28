/*
 * XREFs of ??$_Emplace_reallocate@AEBUtagINPUT@@@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@AEAAPEAUtagINPUT@@QEAU2@AEBU2@@Z @ 0x1802453DC
 * Callers:
 *     std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_int_______lambda_0d6f05a15d6e07c51b87c8cb4bc39ede___ @ 0x180245644 (std--for_each_std--_Vector_const_iterator_std--_Vector_val_std--_Simple_types_int_______lambda_0.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1801152A8 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ @ 0x180116EB4 (-_Xlength@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@CAXXZ.c)
 *     ??1_Reallocation_guard@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@QEAA@XZ @ 0x1802459D4 (--1_Reallocation_guard@-$vector@UtagINPUT@@V-$allocator@UtagINPUT@@@std@@@std@@QEAA@XZ.c)
 *     ?_Change_array@?$vector@UtagINPUT@@V?$allocator@UtagINPUT@@@std@@@std@@AEAAXQEAUtagINPUT@@_K1@Z @ 0x1802476FC (-_Change_array@-$vector@UtagINPUT@@V-$allocator@UtagINPUT@@@std@@@std@@AEAAXQEAUtagINPUT@@_K1@Z.c)
 *     memmove_0 @ 0x1803BD45C (memmove_0.c)
 */

char *__fastcall std::vector<tagINPUT>::_Emplace_reallocate<tagINPUT const &>(const void **a1, _BYTE *a2, __int128 *a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r15
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  char *v13; // rax
  __int128 v14; // xmm0
  char *v15; // rdi
  char *v16; // r15
  void *v17; // rcx
  __int128 v18; // xmm1
  _BYTE *v19; // r8
  _BYTE *v20; // rdx
  size_t v21; // r8
  const void **v23; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v24; // [rsp+30h] [rbp-48h]
  char *v25; // [rsp+38h] [rbp-40h]
  char *v26; // [rsp+40h] [rbp-38h]

  v4 = 0x666666666666666LL;
  v7 = (a2 - (_BYTE *)*a1) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3);
  if ( v8 == 0x666666666666666LL )
    std::vector<ShellExperienceView>::_Xlength();
  v9 = v8 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * (((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v9;
  }
  size_of = std::_Get_size_of_n<40>(v4);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v23 = a1;
  v15 = v13;
  v24 = v4;
  v16 = &v13[40 * v7];
  v17 = v13;
  *(_OWORD *)v16 = v14;
  v25 = v16;
  v18 = a3[1];
  v26 = v16 + 40;
  *((_OWORD *)v16 + 1) = v18;
  *((_QWORD *)v16 + 4) = *((_QWORD *)a3 + 4);
  v19 = a1[1];
  v20 = *a1;
  if ( a2 == v19 )
  {
    v21 = v19 - v20;
  }
  else
  {
    memmove_0(v13, v20, a2 - (_BYTE *)*a1);
    v20 = a2;
    v21 = (_BYTE *)a1[1] - a2;
    v25 = v15;
    v17 = v16 + 40;
  }
  memmove_0(v17, v20, v21);
  std::vector<tagINPUT>::_Change_array(a1, v15, v9, v4, v23, 0LL, v24, v25, v26);
  std::vector<tagINPUT>::_Reallocation_guard::~_Reallocation_guard(&v23);
  return v16;
}
