/*
 * XREFs of ??$_Emplace_reallocate@UInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@$$QEAU2@@Z @ 0x180232308
 * Callers:
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z @ 0x1800CDE6C (-push_back@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAU.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z @ 0x1800A190C (--0InputDialMenuItem@@QEAA@$$QEAU0@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x180116E8C (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ @ 0x180116EB4 (-_Xlength@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@QEAU1@0PEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x18023260C (--$_Uninitialized_move@PEAUInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEA.c)
 *     ??1_Reallocation_guard@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x180232B98 (--1_Reallocation_guard@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@.c)
 *     ?_Calculate_growth@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEBA_K_K@Z @ 0x180235CD8 (-_Calculate_growth@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEB.c)
 *     ?_Change_array@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXQEAUInputDialMenuItem@@_K1@Z @ 0x180235D20 (-_Change_array@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXQE.c)
 */

char *__fastcall std::vector<InputDialMenuItem>::_Emplace_reallocate<InputDialMenuItem>(
        _QWORD *a1,
        __int64 a2,
        _DWORD *a3)
{
  __int64 v3; // r15
  unsigned __int64 v6; // rax
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rax
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r10
  char *v12; // rdi
  char *v13; // r15
  __int64 v14; // rdx
  _DWORD *v15; // r8
  __int64 v16; // rcx
  _QWORD *v18; // [rsp+20h] [rbp-58h] BYREF
  unsigned __int64 v19; // [rsp+30h] [rbp-48h]
  char *v20; // [rsp+38h] [rbp-40h]
  _DWORD *v21; // [rsp+40h] [rbp-38h]

  v3 = *a1;
  v6 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v6 == 0x186186186186186LL )
    std::vector<ShellExperienceView>::_Xlength();
  v8 = v6 + 1;
  v9 = std::vector<InputDialMenuItem>::_Calculate_growth(a1, v6 + 1);
  v10 = v9;
  if ( v9 > v11 )
    __scrt_throw_std_bad_array_new_length();
  v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(168 * v9);
  v18 = a1;
  v19 = v10;
  v13 = &v12[168 * ((a2 - v3) / 168) + 168 * (a2 - v3)];
  v21 = v13 + 168;
  InputDialMenuItem::InputDialMenuItem(v13, a3);
  v14 = a1[1];
  v15 = v12;
  v16 = *a1;
  v20 = v13;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<InputDialMenuItem *>(v16, a2, v12);
    v14 = a1[1];
    v15 = v13 + 168;
    v16 = a2;
    v20 = v12;
  }
  std::_Uninitialized_move<InputDialMenuItem *>(v16, v14, v15);
  std::vector<InputDialMenuItem>::_Change_array(a1, v12, v8, v10, v18, 0LL, v19, v20, v21);
  std::vector<InputDialMenuItem>::_Reallocation_guard::~_Reallocation_guard(&v18);
  return v13;
}
