/*
 * XREFs of ??$_Emplace_reallocate@UShellExperienceView@@@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAPEAUShellExperienceView@@QEAU2@$$QEAU2@@Z @ 0x18011510C
 * Callers:
 *     ?push_back@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAAX$$QEAUShellExperienceView@@@Z @ 0x1800A2A58 (-push_back@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@QEAAX$$.c)
 * Callees:
 *     ??4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z @ 0x180051148 (--4ShellExperienceView@@QEAAAEAU0@$$QEAU0@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z @ 0x180115278 (--$_Get_size_of_n@$0BI@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@YAPEAUShellExperienceView@@QEAU1@0PEAU1@AEAV?$allocator@UShellExperienceView@@@0@@Z @ 0x18011537C (--$_Uninitialized_move@PEAUShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@Y.c)
 *     ??1_Reallocation_guard@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@QEAA@XZ @ 0x180115A94 (--1_Reallocation_guard@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@.c)
 *     ?_Change_array@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@AEAAXQEAUShellExperienceView@@_K1@Z @ 0x180116CD0 (-_Change_array@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@AEA.c)
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ @ 0x180116EB4 (-_Xlength@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@CAXXZ.c)
 */

__int64 __fastcall std::vector<ShellExperienceView>::_Emplace_reallocate<ShellExperienceView>(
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

  v4 = 0xAAAAAAAAAAAAAAALL;
  v7 = (a2 - *a1) / 24;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v8 == 0xAAAAAAAAAAAAAAALL )
    std::vector<ShellExperienceView>::_Xlength();
  v9 = v8 + 1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0xAAAAAAAAAAAAAAALL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
      v4 = v9;
  }
  size_of = std::_Get_size_of_n<24>(v4);
  v19 = a1;
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v20 = v4;
  v14 = (__int64)v13 + 24 * v7;
  *(_QWORD *)v14 = 0LL;
  *(_QWORD *)(v14 + 8) = 0LL;
  *(_BYTE *)(v14 + 16) = 0;
  v22 = v14 + 24;
  ShellExperienceView::operator=(v14, a3);
  v15 = a1[1];
  v16 = v13;
  v17 = *a1;
  v21 = v14;
  if ( a2 != v15 )
  {
    std::_Uninitialized_move<ShellExperienceView *>(v17, a2, v13);
    v15 = a1[1];
    v16 = (void *)(v14 + 24);
    v17 = a2;
    v21 = (__int64)v13;
  }
  std::_Uninitialized_move<ShellExperienceView *>(v17, v15, v16);
  std::vector<ShellExperienceView>::_Change_array(a1, v13, v9, v4, v19, 0LL, v20, v21, v22);
  std::vector<ShellExperienceView>::_Reallocation_guard::~_Reallocation_guard(&v19);
  return v14;
}
