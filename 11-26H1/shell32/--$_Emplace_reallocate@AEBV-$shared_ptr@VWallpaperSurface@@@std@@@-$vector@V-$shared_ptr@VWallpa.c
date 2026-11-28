/*
 * XREFs of ??$_Emplace_reallocate@AEBV?$shared_ptr@VWallpaperSurface@@@std@@@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VWallpaperSurface@@@1@QEAV21@AEBV21@@Z @ 0x1804FE7B4
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1800F4290 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 * Callees:
 *     ??0?$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z @ 0x1800546AC (--0-$shared_ptr@VCompositionDevice@@@std@@QEAA@AEBV01@@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Xlength@?$vector@Uhstring@winrt@@V?$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ @ 0x180243FD8 (-_Xlength@-$vector@Uhstring@winrt@@V-$allocator@Uhstring@winrt@@@std@@@std@@CAXXZ.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1803BD330 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ?_Calculate_growth@?$vector@UTileIconResult@CConflictResolutionDlg@@V?$allocator@UTileIconResult@CConflictResolutionDlg@@@std@@@std@@AEBA_K_K@Z @ 0x1803C0204 (-_Calculate_growth@-$vector@UTileIconResult@CConflictResolutionDlg@@V-$allocator@UTileIconResult.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@YAPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x1804FD858 (--$_Uninitialized_move@PEAV-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWal.c)
 *     ??1_Reallocation_guard2@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA@XZ @ 0x1804FD8B0 (--1_Reallocation_guard2@-$vector@V-$shared_ptr@VWallpaperVisual@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VWallpaperSurface@@@2@_K1@Z @ 0x180502B10 (-_Change_array@-$vector@V-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWallp.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<WallpaperSurface>>::_Emplace_reallocate<std::shared_ptr<WallpaperSurface> const &>(
        char **a1,
        char *a2,
        _QWORD *a3)
{
  char *v3; // rbp
  __int64 v6; // rax
  unsigned __int64 v8; // r15
  unsigned __int64 v9; // r14
  SIZE_T size_of; // rax
  _QWORD *v11; // rdi
  _QWORD *v12; // rbp
  char *v13; // rdx
  _QWORD *v14; // r8
  char *v15; // rcx
  char **v17; // [rsp+20h] [rbp-68h] BYREF
  unsigned __int64 v18; // [rsp+30h] [rbp-58h]
  _QWORD *v19; // [rsp+38h] [rbp-50h]
  _QWORD *v20; // [rsp+40h] [rbp-48h]

  v3 = *a1;
  v6 = a1[1] - *a1;
  if ( v6 == -16 )
    std::vector<winrt::hstring>::_Xlength();
  v8 = (v6 >> 4) + 1;
  v9 = std::vector<CConflictResolutionDlg::TileIconResult>::_Calculate_growth(a1, v8);
  size_of = std::_Get_size_of_n<16>(v9);
  v17 = a1;
  v18 = v9;
  v11 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v12 = (_QWORD *)((char *)v11 + ((a2 - v3) & 0xFFFFFFFFFFFFFFF0uLL));
  v20 = v12 + 2;
  std::shared_ptr<CompositionDevice>::shared_ptr<CompositionDevice>(v12, a3);
  v13 = a1[1];
  v14 = v11;
  v15 = *a1;
  v19 = v12;
  if ( a2 != v13 )
  {
    std::_Uninitialized_move<std::shared_ptr<WallpaperSurface> *,std::allocator<std::shared_ptr<WallpaperSurface>>>(
      v15,
      a2,
      v11);
    v13 = a1[1];
    v14 = v12 + 2;
    v15 = a2;
    v19 = v11;
  }
  std::_Uninitialized_move<std::shared_ptr<WallpaperSurface> *,std::allocator<std::shared_ptr<WallpaperSurface>>>(
    v15,
    v13,
    v14);
  std::vector<std::shared_ptr<WallpaperSurface>>::_Change_array(a1, v11, v8, v9, v17, 0LL, v18, v19, v20);
  std::vector<std::shared_ptr<WallpaperVisual>>::_Reallocation_guard2::~_Reallocation_guard2((__int64)&v17);
  return v12;
}
