/*
 * XREFs of ??$_Insert_counted_range@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@1@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@1@_K@Z
 * Callers:
 *     ??$insert@V?$move_iterator@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@std@@@std@@$0A@@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@1@V?$move_iterator@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@@std@@@1@1@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAXPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Move_backward_unchecked@PEAUTileIconResult@CConflictResolutionDlg@@PEAU12@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@PEAU12@00@Z
 *     ??$_Uninitialized_copy_n@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@std@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@2@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@V?$move_iterator@PEAUTileIconResult@CConflictResolutionDlg@@@0@_KPEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z
 *     ??$_Uninitialized_move@PEAUTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@YAPEAUTileIconResult@CConflictResolutionDlg@@QEAU12@0PEAU12@AEAV?$allocator@UTileIconResult@CConflictResolutionDlg@@@0@@Z
 *     ??1_Reallocation_guard2@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEAAXQEAUTileIconResult@CConflictResolutionDlg@@_K1@Z
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::vector<CConflictResolutionDlg::TileIconResult>::_Insert_counted_range<std::move_iterator<CConflictResolutionDlg::TileIconResult *>>(
        __int64 *a1,
        void **a2,
        _DWORD *a3,
        unsigned __int64 a4)
{
  __int64 *v8; // r13
  char *v9; // r14
  __int64 v10; // rsi
  __int64 v11; // rcx
  SIZE_T size_of; // rax
  void **v13; // r13
  __int64 v14; // rsi
  __int64 v15; // r8
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // r12
  void **v19; // rsi
  __int64 v20; // [rsp+20h] [rbp-88h]
  __int64 *v21; // [rsp+20h] [rbp-88h]
  __int64 v22; // [rsp+28h] [rbp-80h]
  __int64 v23; // [rsp+28h] [rbp-80h]
  unsigned __int64 v24; // [rsp+30h] [rbp-78h]
  __int64 v25; // [rsp+30h] [rbp-78h]
  __int64 *v26; // [rsp+38h] [rbp-70h] BYREF
  void **v27; // [rsp+40h] [rbp-68h]
  __int64 v28; // [rsp+48h] [rbp-60h]
  void **v29; // [rsp+50h] [rbp-58h]
  void **v30; // [rsp+58h] [rbp-50h]
  void **v31; // [rsp+60h] [rbp-48h]

  if ( a4 )
  {
    v24 = a4;
    v8 = a1 + 1;
    v9 = (char *)a1[1];
    if ( a4 <= (a1[2] - (__int64)v9) >> 4 )
    {
      try
      {
        v21 = a1 + 1;
        v23 = a1[1];
        v17 = 16 * a4;
        v18 = (__int64)&a2[2 * a4];
        if ( a4 >= (v9 - (char *)a2) >> 4 )
        {
          v24 = (unsigned __int64)&a2[2 * a4];
          *v8 = std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>((__int64)a2, (__int64)v9, v18);
          std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>((__int64)a2, (__int64)v9);
        }
        else
        {
          v19 = (void **)&v9[-v17];
          *v8 = std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(
                  (__int64)&v9[-v17],
                  (__int64)v9,
                  (__int64)v9);
          std::_Move_backward_unchecked<CConflictResolutionDlg::TileIconResult *,CConflictResolutionDlg::TileIconResult *>(
            a2,
            v19,
            v9);
          std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>((__int64)a2, v18);
        }
        std::_Uninitialized_copy_n<std::move_iterator<CConflictResolutionDlg::TileIconResult *>>(a3, a4, (__int64)a2);
      }
      catch ( ... )
      {
        v27 = a2;
        v28 = v23;
        v29 = &a2[2 * v24];
        std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(
          (__int64)v29,
          (__int64)&a2[4 * v24],
          (__int64)a2);
        v26 = 0LL;
        std::_Move_unchecked<CConflictResolutionDlg::TileIconResult *,CConflictResolutionDlg::TileIconResult *>(
          &a2[4 * v24],
          *v21,
          &a2[2 * v24]);
        std::_Destroy_range<std::allocator<CConflictResolutionDlg::TileIconResult>>(v23, *v21);
        *v21 = v23;
        throw;
      }
    }
    else
    {
      v10 = *a1;
      v20 = *a1;
      v11 = (__int64)&v9[-*a1] >> 4;
      if ( a4 > 0xFFFFFFFFFFFFFFFLL - v11 )
      {
        std::vector<winrt::hstring>::_Xlength();
      }
      v25 = a4 + v11;
      v22 = std::vector<CConflictResolutionDlg::TileIconResult>::_Calculate_growth(a1, a4 + v11);
      size_of = std::_Get_size_of_n<16>(v22);
      v13 = (void **)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      v31 = &v13[2 * a4] + 2 * (((__int64)a2 - v10) >> 4);
      v26 = a1;
      v28 = v22;
      v30 = v31;
      v14 = (__int64)v13 + (((unsigned __int64)a2 - v10) & 0xFFFFFFFFFFFFFFF0uLL);
      std::_Uninitialized_copy_n<std::move_iterator<CConflictResolutionDlg::TileIconResult *>>(a3, a4, v14);
      v29 = (void **)v14;
      if ( a4 == 1 && a2 == (void **)v9 )
      {
        v15 = (__int64)v13;
        v16 = v20;
      }
      else
      {
        std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(v20, (__int64)a2, (__int64)v13);
        v29 = v13;
        v15 = (__int64)v31;
        v16 = (__int64)a2;
      }
      std::_Uninitialized_move<CConflictResolutionDlg::TileIconResult *>(v16, (__int64)v9, v15);
      v27 = 0LL;
      std::vector<CConflictResolutionDlg::TileIconResult>::_Change_array(a1, (__int64)v13, v25, v22);
      std::vector<CConflictResolutionDlg::TileIconResult>::_Reallocation_guard2::~_Reallocation_guard2((__int64)&v26);
    }
  }
}
