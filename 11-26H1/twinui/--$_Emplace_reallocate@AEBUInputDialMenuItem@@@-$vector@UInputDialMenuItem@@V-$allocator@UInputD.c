/*
 * XREFs of ??$_Emplace_reallocate@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@AEBU2@@Z @ 0x18023C9DC
 * Callers:
 *     ??$emplace@AEBUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@AEBUInputDialMenuItem@@@Z @ 0x18023DFE8 (--$emplace@AEBUInputDialMenuItem@@@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@.c)
 *     ?_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@PEAV23@@Z @ 0x180243C08 (-_AddPerAppCustomTools@AppCustomizedMenuMap@@AEAAJAEBV-$vector@UInputDialMenuItem@@V-$allocator@.c)
 *     ?_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAHPEAV?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@3@@Z @ 0x180244268 (-_GetGlobalToolsForApp@AppCustomizedMenuMap@@AEAAJV-$basic_string@GU-$char_traits@G@std@@V-$allo.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x180020A94 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x180116E8C (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ @ 0x180116EB4 (-_Xlength@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@CAXXZ.c)
 *     ??$_Uninitialized_move@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@QEAU1@0PEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x18023260C (--$_Uninitialized_move@PEAUInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEA.c)
 *     ??1_Reallocation_guard@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x180232B98 (--1_Reallocation_guard@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@.c)
 *     ?_Calculate_growth@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEBA_K_K@Z @ 0x180235CD8 (-_Calculate_growth@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEB.c)
 *     ?_Change_array@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXQEAUInputDialMenuItem@@_K1@Z @ 0x180235D20 (-_Change_array@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXQE.c)
 */

// Hidden C++ exception states: #wind=1
InputDialMenuItem *__fastcall std::vector<InputDialMenuItem>::_Emplace_reallocate<InputDialMenuItem const &>(
        _QWORD *a1,
        _DWORD *a2,
        const struct InputDialMenuItem *a3)
{
  __int64 v6; // rbp
  unsigned __int64 v7; // r14
  unsigned __int64 v8; // rax
  __int64 v9; // rsi
  unsigned __int64 v10; // r10
  InputDialMenuItem *v11; // rbx
  InputDialMenuItem *v12; // rbp
  _DWORD *v13; // rdx
  InputDialMenuItem *v14; // r8
  _DWORD *v15; // rcx
  _QWORD *v17; // [rsp+20h] [rbp-58h] BYREF
  InputDialMenuItem *v18; // [rsp+28h] [rbp-50h]
  __int64 v19; // [rsp+30h] [rbp-48h]
  InputDialMenuItem *v20; // [rsp+38h] [rbp-40h]
  char *v21; // [rsp+40h] [rbp-38h]

  v6 = ((__int64)a2 - *a1) / 168;
  v7 = 0xCF3CF3CF3CF3CF3DuLL * ((__int64)(a1[1] - *a1) >> 3);
  if ( v7 == 0x186186186186186LL )
    std::vector<ShellExperienceView>::_Xlength();
  v8 = std::vector<InputDialMenuItem>::_Calculate_growth(a1, v7 + 1);
  v9 = v8;
  if ( v8 > v10 )
    __scrt_throw_std_bad_array_new_length();
  v11 = (InputDialMenuItem *)std::_Allocate<16,std::_Default_allocate_traits>(168 * v8);
  v12 = (InputDialMenuItem *)((char *)v11 + 168 * v6);
  v17 = a1;
  v18 = v11;
  v19 = v9;
  v21 = (char *)v12 + 168;
  InputDialMenuItem::InputDialMenuItem(v12, a3);
  v20 = v12;
  v13 = (_DWORD *)a1[1];
  v14 = v11;
  v15 = (_DWORD *)*a1;
  if ( a2 != v13 )
  {
    std::_Uninitialized_move<InputDialMenuItem *>(v15, a2, v11);
    v20 = v11;
    v14 = (InputDialMenuItem *)((char *)v12 + 168);
    v13 = (_DWORD *)a1[1];
    v15 = a2;
  }
  std::_Uninitialized_move<InputDialMenuItem *>(v15, v13, v14);
  v18 = 0LL;
  std::vector<InputDialMenuItem>::_Change_array((__int64)a1, (__int64)v11, v7 + 1, v9);
  std::vector<InputDialMenuItem>::_Reallocation_guard::~_Reallocation_guard((__int64)&v17);
  return v12;
}
