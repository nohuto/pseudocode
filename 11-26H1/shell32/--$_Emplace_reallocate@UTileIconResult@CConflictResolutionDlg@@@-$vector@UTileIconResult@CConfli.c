/*
 * XREFs of ??$_Emplace_reallocate@UTileIconResult@CConflictResolutionDlg@@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAPEAUTileIconResult@CConflictResolutionDlg@@QEAU23@$$QEAU23@@Z @ 0x1803BD224
 * Callers:
 *     ?push_back@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@QEAAX$$QEAUTileIconResult@CConflictResolutionDlg@@@Z @ 0x1803C2008 (-push_back@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@CConfli.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ @ 0x180243FD8 (-_Xlength@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1803BD330 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@0PEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z @ 0x1803BD674 (--$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@C.c)
 *     ??1_Reallocation_guard2@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@QEAA@XZ @ 0x1803BDA40 (--1_Reallocation_guard2@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconR.c)
 *     ?_Calculate_growth@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEBA_K_K@Z @ 0x1803C0204 (-_Calculate_growth@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult.c)
 *     ?_Change_array@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXQEAUTileIconResult@CConflictResolutionDlg@@_K1@Z @ 0x1803C0240 (-_Change_array@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult@CCo.c)
 */

char *__fastcall std::vector<CConflictResolutionDlg::TileIconResult>::_Emplace_reallocate<CConflictResolutionDlg::TileIconResult>(
        _QWORD *a1,
        __int64 a2,
        int *a3)
{
  __int64 v3; // rbp
  __int64 v6; // rax
  __int64 v8; // r13
  __int64 v9; // r15
  SIZE_T size_of; // rax
  _QWORD *v11; // rax
  int v12; // ecx
  char *v13; // r14
  _QWORD *v14; // rdi
  _QWORD *v15; // r8
  __int64 v16; // rdx
  __int64 v17; // rcx
  _QWORD *v19; // [rsp+20h] [rbp-68h] BYREF
  __int64 v20; // [rsp+30h] [rbp-58h]
  _QWORD *v21; // [rsp+38h] [rbp-50h]
  char *v22; // [rsp+40h] [rbp-48h]

  v3 = *a1;
  v6 = a1[1] - *a1;
  if ( v6 == -16 )
    std::vector<winrt::hstring>::_Xlength();
  v8 = (v6 >> 4) + 1;
  v9 = std::vector<CConflictResolutionDlg::TileIconResult>::_Calculate_growth(a1, v8);
  size_of = std::_Get_size_of_n<16>(v9);
  v11 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = *a3;
  v19 = a1;
  v20 = v9;
  v13 = (char *)v11 + ((a2 - v3) & 0xFFFFFFFFFFFFFFF0uLL);
  v14 = v11;
  v21 = v13;
  v15 = v11;
  *(_DWORD *)v13 = v12;
  *((_QWORD *)v13 + 1) = *((_QWORD *)a3 + 1);
  *((_QWORD *)a3 + 1) = 0LL;
  v16 = a1[1];
  v17 = *a1;
  v22 = v13 + 16;
  if ( a2 != v16 )
  {
    std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(v17, a2, v11);
    v16 = a1[1];
    v15 = v13 + 16;
    v17 = a2;
    v21 = v14;
  }
  std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(v17, v16, v15);
  std::vector<CConflictResolutionDlg::TileIconResult>::_Change_array(a1, v14, v8, v9, v19, 0LL, v20, v21, v22);
  std::vector<CConflictResolutionDlg::TileIconResult>::_Reallocation_guard2::~_Reallocation_guard2(&v19);
  return v13;
}
