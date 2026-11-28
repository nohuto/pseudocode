/*
 * XREFs of ??$_Emplace_reallocate@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAPEAUShellItemData@@QEAU2@AEAPEAUIShellItem@@AEAPEAUIPropertyStore@@AEAMAEAU_FILETIME@@@Z @ 0x1801FD698
 * Callers:
 *     ?_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_FILETIME@@@Z @ 0x18027F154 (-_AddItemToDestItemCollectionEx@CAutoDestItemsList@@IEAAJPEAUIShellItem@@PEAUIPropertyStore@@MU_.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18005F08C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z @ 0x1801D5488 (--$_Get_size_of_n@$0CA@@std@@YA_K_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEBA_K_K@Z @ 0x1801FD7FC (-_Calculate_growth@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@AEBA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@YAPEAUShellItemData@@QEAU1@0PEAU1@AEAV?$allocator@UShellItemData@@@0@@Z @ 0x1803AF848 (--$_Uninitialized_move@PEAUShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@YAPEAUShellIt.c)
 *     ??1_Reallocation_guard2@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@QEAA@XZ @ 0x1803AFF34 (--1_Reallocation_guard2@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@QEAA@X.c)
 *     ?_Change_array@?$vector@UShellItemData@@V?$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellItemData@@_K1@Z @ 0x1803B99C8 (-_Change_array@-$vector@UShellItemData@@V-$allocator@UShellItemData@@@std@@@std@@AEAAXQEAUShellI.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall std::vector<ShellItemData>::_Emplace_reallocate<IShellItem * &,IPropertyStore * &,float &,_FILETIME &>(
        __int64 *a1,
        __int64 a2,
        __int64 *a3,
        __int64 *a4,
        int *a5,
        __int64 *a6)
{
  __int64 v10; // rdi
  __int64 v11; // rax
  __int64 v12; // r12
  unsigned __int64 v13; // r15
  SIZE_T size_of; // rax
  _QWORD *v15; // rsi
  __int64 *v16; // rdi
  int v17; // xmm6_4
  __int64 v18; // r14
  __int64 v19; // rdx
  _QWORD *v20; // r8
  __int64 v21; // rcx
  __int64 v23; // [rsp+20h] [rbp-78h]
  _QWORD v24[3]; // [rsp+28h] [rbp-70h] BYREF
  __int64 *v25; // [rsp+40h] [rbp-58h]
  char *v26; // [rsp+48h] [rbp-50h]

  v10 = *a1;
  v11 = a1[1] - *a1;
  if ( v11 == -32 )
    std::_Xlength_error("vector too long");
  v12 = (v11 >> 5) + 1;
  v13 = std::vector<ShellItemData>::_Calculate_growth(a1, v12);
  size_of = std::_Get_size_of_n<32>(v13);
  v15 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v16 = (_QWORD *)((char *)v15 + ((a2 - v10) & 0xFFFFFFFFFFFFFFE0uLL));
  v24[0] = a1;
  v24[2] = v13;
  v26 = (char *)(v16 + 4);
  v23 = *a6;
  v17 = *a5;
  v18 = *a4;
  *v16 = *a3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v16);
  v16[1] = v18;
  if ( v18 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 8LL))(v18);
  *((_DWORD *)v16 + 4) = v17;
  *(__int64 *)((char *)v16 + 20) = v23;
  v25 = v16;
  v19 = a1[1];
  v20 = v15;
  v21 = *a1;
  if ( a2 != v19 )
  {
    std::_Uninitialized_move<ShellItemData *>(v21, a2, v15);
    v25 = v15;
    v20 = v16 + 4;
    v19 = a1[1];
    v21 = a2;
  }
  std::_Uninitialized_move<ShellItemData *>(v21, v19, v20);
  v24[1] = 0LL;
  std::vector<ShellItemData>::_Change_array(a1, v15, v12, v13);
  std::vector<ShellItemData>::_Reallocation_guard2::~_Reallocation_guard2(v24);
  return v16;
}
