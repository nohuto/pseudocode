/*
 * XREFs of ??$_Insert_counted_range@PEAUInputDialMenuItem@@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@PEAUInputDialMenuItem@@_K@Z @ 0x18023D200
 * Callers:
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@std@@$0A@@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@1@V21@1@Z @ 0x18023E368 (--$insert@V-$_Vector_iterator@V-$_Vector_val@U-$_Simple_types@UInputDialMenuItem@@@std@@@std@@@s.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x180114CE8 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?__scrt_throw_std_bad_array_new_length@@YAXXZ @ 0x180116E8C (-__scrt_throw_std_bad_array_new_length@@YAXXZ.c)
 *     ?_Xlength@?$vector@UShellExperienceView@@V?$allocator@UShellExperienceView@@@std@@@std@@CAXXZ @ 0x180116EB4 (-_Xlength@-$vector@UShellExperienceView@@V-$allocator@UShellExperienceView@@@std@@@std@@CAXXZ.c)
 *     ??$_Destroy_range@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x1802322CC (--$_Destroy_range@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAXPEAUInputDialMenuItem@@QEAU1@A.c)
 *     ??$_Uninitialized_copy_n@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@PEAU1@_K0AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x180232598 (--$_Uninitialized_copy_n@PEAUInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAP.c)
 *     ??$_Uninitialized_move@PEAUInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@YAPEAUInputDialMenuItem@@QEAU1@0PEAU1@AEAV?$allocator@UInputDialMenuItem@@@0@@Z @ 0x18023260C (--$_Uninitialized_move@PEAUInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@YAPEA.c)
 *     ??1_Reallocation_guard@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@QEAA@XZ @ 0x180232B98 (--1_Reallocation_guard@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@.c)
 *     ?_Calculate_growth@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEBA_K_K@Z @ 0x180235CD8 (-_Calculate_growth@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEB.c)
 *     ?_Change_array@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXQEAUInputDialMenuItem@@_K1@Z @ 0x180235D20 (-_Change_array@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@AEAAXQE.c)
 *     ??$_Move_backward_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00@Z @ 0x18023D574 (--$_Move_backward_unchecked@PEAUInputDialMenuItem@@PEAU1@@std@@YAPEAUInputDialMenuItem@@PEAU1@00.c)
 */

// Hidden C++ exception states: #wind=3
void __fastcall std::vector<InputDialMenuItem>::_Insert_counted_range<InputDialMenuItem *>(
        _QWORD *a1,
        InputDialMenuItem *a2,
        struct InputDialMenuItem *a3,
        unsigned __int64 a4)
{
  char *v7; // r13
  InputDialMenuItem *v8; // rsi
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r10
  InputDialMenuItem *v12; // r12
  InputDialMenuItem *v13; // r8
  _DWORD *v14; // rcx
  __int64 v15; // rcx
  _DWORD *v16; // rdi
  InputDialMenuItem **v17; // [rsp+20h] [rbp-68h]
  _QWORD *v18; // [rsp+28h] [rbp-60h] BYREF
  InputDialMenuItem *v19; // [rsp+30h] [rbp-58h]
  InputDialMenuItem *v20; // [rsp+38h] [rbp-50h]
  InputDialMenuItem *v21; // [rsp+40h] [rbp-48h]
  char *v22; // [rsp+48h] [rbp-40h]
  __int64 v23; // [rsp+90h] [rbp+8h]
  __int64 v25; // [rsp+98h] [rbp+10h]
  InputDialMenuItem *v28; // [rsp+A8h] [rbp+20h]

  v17 = (InputDialMenuItem **)(a1 + 1);
  v7 = (char *)*a1;
  v8 = (InputDialMenuItem *)a1[1];
  if ( a4 )
  {
    if ( a4 <= (a1[2] - (_QWORD)v8) / 168LL )
    {
      v15 = 168 * a4;
      if ( a4 >= 0xCF3CF3CF3CF3CF3DuLL * ((v8 - a2) >> 3) )
      {
        try
        {
          v28 = (InputDialMenuItem *)((char *)a2 + 168 * a4);
          a1[1] = std::_Uninitialized_move<InputDialMenuItem *>(a2, v8, v28);
          std::_Destroy_range<std::allocator<InputDialMenuItem>>(a2, v8);
          std::_Uninitialized_copy_n<InputDialMenuItem *>(a3, a4, a2);
        }
        catch ( ... )
        {
          v19 = a2;
          v20 = v8;
          v21 = v28;
          std::_Uninitialized_move<InputDialMenuItem *>(v28, *v17, a2);
          v18 = 0LL;
          std::_Destroy_range<std::allocator<InputDialMenuItem>>(v28, *v17);
          *v17 = v8;
          throw;
        }
      }
      else
      {
        v16 = (_DWORD *)((char *)v8 - v15);
        a1[1] = std::_Uninitialized_move<InputDialMenuItem *>((InputDialMenuItem *)((char *)v8 - v15), v8, v8);
        std::_Move_backward_unchecked<InputDialMenuItem *,InputDialMenuItem *>(a2, v16, v8);
        std::_Destroy_range<std::allocator<InputDialMenuItem>>(a2, (InputDialMenuItem *)((char *)a2 + 168 * a4));
        try
        {
          std::_Uninitialized_copy_n<InputDialMenuItem *>(a3, a4, a2);
        }
        catch ( ... )
        {
          v19 = a2;
          v20 = v8;
          v21 = (InputDialMenuItem *)((char *)a2 + 168 * a4);
          std::_Uninitialized_move<InputDialMenuItem *>(v21, (_DWORD *)a2 + 84 * a4, a2);
          v18 = 0LL;
          std::_Move_unchecked<InputDialMenuItem *,InputDialMenuItem *>(
            (char *)a2 + 336 * a4,
            *v17,
            (char *)a2 + 168 * a4);
          std::_Destroy_range<std::allocator<InputDialMenuItem>>(v8, *v17);
          *v17 = v8;
          throw;
        }
      }
    }
    else
    {
      v9 = 0xCF3CF3CF3CF3CF3DuLL * ((v8 - (InputDialMenuItem *)v7) >> 3);
      if ( a4 > 0x186186186186186LL - v9 )
        std::vector<ShellExperienceView>::_Xlength();
      v23 = v9 + a4;
      v10 = std::vector<InputDialMenuItem>::_Calculate_growth(a1, v9 + a4);
      v25 = v10;
      if ( v10 > v11 )
        __scrt_throw_std_bad_array_new_length();
      v12 = (InputDialMenuItem *)std::_Allocate<16,std::_Default_allocate_traits>(168 * v10);
      v18 = a1;
      v19 = v12;
      v20 = (InputDialMenuItem *)v25;
      v22 = (char *)v12 + 168 * a4 + 8 * ((a2 - (InputDialMenuItem *)v7) >> 3);
      std::_Uninitialized_copy_n<InputDialMenuItem *>(
        a3,
        a4,
        (InputDialMenuItem *)((char *)v12 + 8 * ((a2 - (InputDialMenuItem *)v7) >> 3)));
      v21 = (InputDialMenuItem *)((char *)v12 + 8 * ((a2 - (InputDialMenuItem *)v7) >> 3));
      if ( a4 == 1 && a2 == v8 )
      {
        v13 = v12;
        v14 = v7;
      }
      else
      {
        std::_Uninitialized_move<InputDialMenuItem *>(v7, a2, v12);
        v21 = v12;
        v13 = (InputDialMenuItem *)((char *)v12 + 168 * a4 + 8 * ((a2 - (InputDialMenuItem *)v7) >> 3));
        v14 = a2;
      }
      std::_Uninitialized_move<InputDialMenuItem *>(v14, v8, v13);
      v19 = 0LL;
      std::vector<InputDialMenuItem>::_Change_array((__int64)a1, (__int64)v12, v23, v25);
      std::vector<InputDialMenuItem>::_Reallocation_guard::~_Reallocation_guard((__int64)&v18);
    }
  }
}
