/*
 * XREFs of ??$_Emplace_reallocate@UShellItemData@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAPEAUShellItemData@@QEAU2@$$QEAU2@@Z @ 0x1803AF624
 * Callers:
 *     ?v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z @ 0x1803BA0A0 (-v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z.c)
 * Callees:
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x1801D5488 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEBA_K_K@Z @ 0x1801FD7FC (-_Calculate_growth@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@YAPEAUShellItemData@@QEAU1@0PEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x1803AF848 (--$_Uninitialized_move@PEAUShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@YAPEAUShellIt.c)
 *     ??0ShellItemData@@QEAA@$$QEAU0@@Z @ 0x1803AFC04 (--0ShellItemData@@QEAA@$$QEAU0@@Z.c)
 *     ??1_Reallocation_guard2@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@QEAA@XZ @ 0x1803AFF34 (--1_Reallocation_guard2@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@QEAA@X.c)
 *     ?_Change_array@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellItemData@@_K1@Z @ 0x1803B99C8 (-_Change_array@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellI.c)
 */

char *__fastcall std::vector<ShellItemData>::_Emplace_reallocate<ShellItemData>(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v6; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r14
  SIZE_T size_of; // rax
  _QWORD *v11; // rdi
  char *v12; // rbp
  __int64 v13; // rdx
  _QWORD *v14; // r8
  __int64 v15; // rcx
  _QWORD v17[3]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD *v18; // [rsp+38h] [rbp-50h]
  char *v19; // [rsp+40h] [rbp-48h]

  v3 = *a1;
  v6 = a1[1] - *a1;
  if ( v6 == -32 )
    std::_Xlength_error("vector too long");
  v8 = (v6 >> 5) + 1;
  v9 = std::vector<ShellItemData>::_Calculate_growth(a1, v8);
  size_of = std::_Get_size_of_n<32>(v9);
  v17[0] = a1;
  v17[2] = v9;
  v11 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = (char *)v11 + ((a2 - v3) & 0xFFFFFFFFFFFFFFE0uLL);
  v19 = v12 + 32;
  ShellItemData::ShellItemData(v12, a3);
  v13 = a1[1];
  v14 = v11;
  v15 = *a1;
  v18 = v12;
  if ( a2 != v13 )
  {
    std::_Uninitialized_move<ShellItemData *>(v15, a2, v11);
    v13 = a1[1];
    v14 = v12 + 32;
    v15 = a2;
    v18 = v11;
  }
  std::_Uninitialized_move<ShellItemData *>(v15, v13, v14);
  v17[1] = 0LL;
  std::vector<ShellItemData>::_Change_array(a1, v11, v8, v9);
  std::vector<ShellItemData>::_Reallocation_guard2::~_Reallocation_guard2(v17);
  return v12;
}
