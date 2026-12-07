/*
 * XREFs of ??$_Emplace_reallocate@UInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAPEAUInputDialMenuItem@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     ?push_back@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAAX$$QEAUInputDialMenuItem@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@QEAU1@0PEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z
 *     ??0InputDialMenuItem@@QEAA@$$QEAU0@@Z
 *     ??1_Reallocation_guard@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ
 *     ?_Calculate_growth@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXQEAUInputDialMenuItem@@_K1@Z
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ
 */

__int64 __fastcall std::vector<InputDialMenuItem>::_Emplace_reallocate<InputDialMenuItem>(
        char **a1,
        char *a2,
        _DWORD *a3)
{
  char *v3; // r15
  unsigned __int64 v6; // rax
  __int64 v8; // r14
  unsigned __int64 v9; // rax
  __int64 v10; // rsi
  unsigned __int64 v11; // r10
  InputDialMenuItem *v12; // rdi
  __int64 v13; // r15
  char *v14; // rdx
  InputDialMenuItem *v15; // r8
  char *v16; // rcx
  _QWORD v18[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v19; // [rsp+38h] [rbp-40h]
  __int64 v20; // [rsp+40h] [rbp-38h]

  v3 = *a1;
  v6 = 0xCF3CF3CF3CF3CF3DuLL * ((a1[1] - *a1) >> 3);
  if ( v6 == 0x186186186186186LL )
  {
    std::vector<ShellExperienceView>::_Xlength();
  }
  v8 = v6 + 1;
  v9 = std::vector<InputDialMenuItem>::_Calculate_growth(a1, v6 + 1);
  v10 = v9;
  if ( v9 > v11 )
  {
    __scrt_throw_std_bad_array_new_length();
  }
  v12 = (InputDialMenuItem *)std::_Allocate<16,std::_Default_allocate_traits>(168 * v9);
  v18[0] = a1;
  v18[2] = v10;
  v13 = (__int64)v12 + 168 * ((a2 - v3) / 168) + 168 * (a2 - v3);
  v20 = v13 + 168;
  InputDialMenuItem::InputDialMenuItem(v13, a3);
  v14 = a1[1];
  v15 = v12;
  v16 = *a1;
  v19 = v13;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<InputDialMenuItem *>(v16, a2, v12);
    v14 = a1[1];
    v15 = (InputDialMenuItem *)(v13 + 168);
    v16 = a2;
    v19 = (__int64)v12;
  }
  std::_Uninitialized_move<InputDialMenuItem *>(v16, v14, v15);
  v18[1] = 0LL;
  std::vector<InputDialMenuItem>::_Change_array((__int64)a1, (__int64)v12, v8, v10);
  std::vector<InputDialMenuItem>::_Reallocation_guard::~_Reallocation_guard((__int64)v18);
  return v13;
}
