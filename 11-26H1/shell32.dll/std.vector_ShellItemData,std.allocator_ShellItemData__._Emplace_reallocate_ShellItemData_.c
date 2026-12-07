/*
 * XREFs of ??$_Emplace_reallocate@UShellItemData@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAPEAUShellItemData@@QEAU2@$$QEAU2@@Z
 * Callers:
 *     ?v_AddItemToDestItemCollection@CAutoDestItemsList@@MEAAJPEAUIShellItem2@@_N@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@YAPEAUShellItemData@@QEAU1@0PEAU1@AEAV?$allocator@UShellItemData@@@0@@Z
 *     ??0ShellItemData@@QEAA@$$QEAU0@@Z
 *     ??1_Reallocation_guard2@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellItemData@@_K1@Z
 */

__int64 __fastcall std::vector<ShellItemData>::_Emplace_reallocate<ShellItemData>(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  __int64 v6; // rax
  __int64 v8; // r15
  __int64 v9; // r14
  SIZE_T size_of; // rax
  ShellItemData *v11; // rdi
  __int64 v12; // rbp
  __int64 v13; // rdx
  ShellItemData *v14; // r8
  __int64 v15; // rcx
  _QWORD v17[3]; // [rsp+20h] [rbp-68h] BYREF
  __int64 v18; // [rsp+38h] [rbp-50h]
  __int64 v19; // [rsp+40h] [rbp-48h]

  v3 = *a1;
  v6 = a1[1] - *a1;
  if ( v6 == -32 )
  {
    std::_Xlength_error((__int64)"vector too long");
  }
  v8 = (v6 >> 5) + 1;
  v9 = std::vector<ShellItemData>::_Calculate_growth(a1, v8);
  size_of = std::_Get_size_of_n<32>(v9);
  v17[0] = a1;
  v17[2] = v9;
  v11 = (ShellItemData *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = (__int64)v11 + ((a2 - v3) & 0xFFFFFFFFFFFFFFE0uLL);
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
    v14 = (ShellItemData *)(v12 + 32);
    v15 = a2;
    v18 = (__int64)v11;
  }
  std::_Uninitialized_move<ShellItemData *>(v15, v13, v14);
  v17[1] = 0LL;
  std::vector<ShellItemData>::_Change_array((ShellItemData **)a1, v11, v8, v9);
  std::vector<ShellItemData>::_Reallocation_guard2::~_Reallocation_guard2((__int64)v17);
  return v12;
}
