/*
 * XREFs of ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x1800F6834
 * Callers:
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ @ 0x1800F5000 (-CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ.c)
 *     ?erase@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@@2@0@Z @ 0x1801C45DC (-erase@-$vector@V-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWallpaperSurf.c)
 *     ?clear@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@QEAAXXZ @ 0x1801C462C (-clear@-$vector@V-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWallpaperSurf.c)
 *     ??1?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA@XZ @ 0x1801FC7E0 (--1-$vector@V-$shared_ptr@VWallpaperVisual@@@std@@V-$allocator@V-$shared_ptr@VWallpaperVisual@@@.c)
 *     ??1CWallpaperWindow@@IEAA@XZ @ 0x1801FD494 (--1CWallpaperWindow@@IEAA@XZ.c)
 *     ??1CTranscodedImage@@UEAA@XZ @ 0x180236514 (--1CTranscodedImage@@UEAA@XZ.c)
 *     ??$_Emplace_reallocate@V?$shared_ptr@VWallpaperVisual@@@std@@@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VWallpaperVisual@@@1@QEAV21@$$QEAV21@@Z @ 0x1804FD6EC (--$_Emplace_reallocate@V-$shared_ptr@VWallpaperVisual@@@std@@@-$vector@V-$shared_ptr@VWallpaperV.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@YAPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x1804FD858 (--$_Uninitialized_move@PEAV-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWal.c)
 *     ??1_Reallocation_guard2@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA@XZ @ 0x1804FD8B0 (--1_Reallocation_guard2@-$vector@V-$shared_ptr@VWallpaperVisual@@@std@@V-$allocator@V-$shared_pt.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@VWallpaperSurface@@@2@_K1@Z @ 0x180502B10 (-_Change_array@-$vector@V-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWallp.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800549D8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  std::_Ref_count_base *v4; // rcx

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      v4 = *(std::_Ref_count_base **)(v3 + 8);
      if ( v4 )
        std::_Ref_count_base::_Decref(v4);
      v3 += 16LL;
    }
    while ( v3 != a2 );
  }
}
