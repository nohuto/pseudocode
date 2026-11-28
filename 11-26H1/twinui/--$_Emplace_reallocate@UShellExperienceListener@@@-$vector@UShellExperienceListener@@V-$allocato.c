/*
 * XREFs of ??$_Emplace_reallocate@UShellExperienceListener@@@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAPEAUShellExperienceListener@@QEAU2@$$QEAU2@@Z @ 0x180114FAC
 * Callers:
 *     ?push_back@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAAX$$QEAUShellExperienceListener@@@Z @ 0x18009B7F0 (-push_back@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@std@.c)
 * Callees:
 *     ??0ShellExperienceListener@@QEAA@$$QEAU0@@Z @ 0x18008D664 (--0ShellExperienceListener@@QEAA@$$QEAU0@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0CI@@std@@YA_K_K@Z @ 0x1801152A8 (--$_Get_size_of_n@$0CI@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@YAPEAUShellExperienceListener@@QEAU1@0PEAU1@AEAV?$allocator@UShellExperienceListener@@@0@@Z @ 0x180115320 (--$_Uninitialized_move@PEAUShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@.c)
 *     ??1_Reallocation_guard@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@QEAA@XZ @ 0x180115A54 (--1_Reallocation_guard@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@.c)
 *     ?_Change_array@?$vector@UShellExperienceListener@@V?$allocator@UShellExperienceListener@@@std@@@std@@AEAAXQEAUShellExperienceListener@@_K1@Z @ 0x180116C3C (-_Change_array@-$vector@UShellExperienceListener@@V-$allocator@UShellExperienceListener@@@std@@@.c)
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ @ 0x180116EB4 (-_Xlength@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@CAXXZ.c)
 */

__int64 __fastcall std::vector<ShellExperienceListener>::_Emplace_reallocate<ShellExperienceListener>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v4; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  size_t size_of; // rax
  void *v13; // rdi
  __int64 v14; // r14
  __int64 v15; // rdx
  void *v16; // r8
  __int64 v17; // rcx
  _QWORD *v19; // [rsp+20h] [rbp-58h] BYREF
  __int64 v20; // [rsp+30h] [rbp-48h]
  __int64 v21; // [rsp+38h] [rbp-40h]
  __int64 v22; // [rsp+40h] [rbp-38h]

  v4 = 0x666666666666666LL;
  v7 = (a2 - *a1) / 40;
  v8 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v8 == 0x666666666666666LL )
    std::vector<ShellExperienceView>::_Xlength();
  v9 = v8 + 1;
  v10 = 0xCCCCCCCCCCCCCCCDuLL * ((__int64)(a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x666666666666666LL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v9;
  }
  size_of = std::_Get_size_of_n<40>(v4);
  v19 = a1;
  v20 = v4;
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = (__int64)v13 + 40 * v7;
  v22 = v14 + 40;
  ShellExperienceListener::ShellExperienceListener(v14, a3);
  v15 = a1[1];
  v16 = v13;
  v17 = *a1;
  v21 = v14;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<ShellExperienceListener *>(v17, a2, v13);
    v15 = a1[1];
    v16 = (void *)(v14 + 40);
    v17 = a2;
    v21 = (__int64)v13;
  }
  std::_Uninitialized_move<ShellExperienceListener *>(v17, v15, v16);
  std::vector<ShellExperienceListener>::_Change_array(a1, v13, v9, v4, v19, 0LL, v20, v21, v22);
  std::vector<ShellExperienceListener>::_Reallocation_guard::~_Reallocation_guard(&v19);
  return v14;
}
