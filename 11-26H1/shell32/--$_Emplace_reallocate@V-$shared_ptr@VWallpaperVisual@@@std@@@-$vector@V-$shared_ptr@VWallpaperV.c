/*
 * XREFs of ??$_Emplace_reallocate@V?$shared_ptr@VWallpaperVisual@@@std@@@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@AEAAPEAV?$shared_ptr@VWallpaperVisual@@@1@QEAV21@$$QEAV21@@Z @ 0x1804FD6EC
 * Callers:
 *     ?CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ @ 0x1800F5000 (-CreateWallpaperVisuals@CWallpaperWindow@@IEAAJXZ.c)
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x1800F6834 (--$_Destroy_range@V-$allocator@V-$shared_ptr@VWallpaperSurface@@@std@@@std@@@std@@YAXPEAV-$share.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801FCA9C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801FCB50 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z @ 0x1803BD330 (--$_Get_size_of_n@$0BA@@std@@YA_K_K@Z.c)
 *     ??$_Uninitialized_move@PEAV?$shared_ptr@VWallpaperSurface@@@std@@V?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@2@@std@@YAPEAV?$shared_ptr@VWallpaperSurface@@@0@QEAV10@0PEAV10@AEAV?$allocator@V?$shared_ptr@VWallpaperSurface@@@std@@@0@@Z @ 0x1804FD858 (--$_Uninitialized_move@PEAV-$shared_ptr@VWallpaperSurface@@@std@@V-$allocator@V-$shared_ptr@VWal.c)
 *     ??1_Reallocation_guard2@?$vector@V?$shared_ptr@VWallpaperVisual@@@std@@V?$allocator@V?$shared_ptr@VWallpaperVisual@@@std@@@2@@std@@QEAA@XZ @ 0x1804FD8B0 (--1_Reallocation_guard2@-$vector@V-$shared_ptr@VWallpaperVisual@@@std@@V-$allocator@V-$shared_pt.c)
 */

_QWORD *__fastcall std::vector<std::shared_ptr<WallpaperVisual>>::_Emplace_reallocate<std::shared_ptr<WallpaperVisual>>(
        __int64 *a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // rsi
  __int64 v8; // r15
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  SIZE_T size_of; // rax
  _QWORD *v13; // rax
  _QWORD *v14; // r15
  _QWORD *v15; // rbp
  _QWORD *v16; // r8
  __int64 v17; // rdx
  __int64 v18; // rcx
  __int64 v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-68h] BYREF
  _QWORD *v22; // [rsp+38h] [rbp-50h]
  _QWORD *v23; // [rsp+40h] [rbp-48h]

  v3 = 0xFFFFFFFFFFFFFFFLL;
  v5 = (a1[1] - *a1) >> 4;
  if ( v5 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector too long");
  v8 = a2 - *a1;
  v9 = v5 + 1;
  v10 = (a1[2] - *a1) >> 4;
  v11 = v10 >> 1;
  if ( v10 <= 0xFFFFFFFFFFFFFFFLL - (v10 >> 1) )
  {
    v3 = v11 + v10;
    if ( v11 + v10 < v9 )
      v3 = v9;
  }
  size_of = std::_Get_size_of_n<16>(v3);
  v13 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v21[0] = a1;
  v21[2] = v3;
  v14 = (_QWORD *)((char *)v13 + (v8 & 0xFFFFFFFFFFFFFFF0uLL));
  v15 = v13;
  v22 = v14;
  v16 = v13;
  *v14 = 0LL;
  v14[1] = 0LL;
  *v14 = *a3;
  v14[1] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  v17 = a1[1];
  v18 = *a1;
  v23 = v14 + 2;
  if ( a2 != v17 )
  {
    std::_Uninitialized_move<std::shared_ptr<WallpaperSurface> *,std::allocator<std::shared_ptr<WallpaperSurface>>>(
      v18,
      a2,
      v13);
    v17 = a1[1];
    v16 = v14 + 2;
    v18 = a2;
    v22 = v15;
  }
  std::_Uninitialized_move<std::shared_ptr<WallpaperSurface> *,std::allocator<std::shared_ptr<WallpaperSurface>>>(
    v18,
    v17,
    v16);
  v19 = *a1;
  v21[1] = 0LL;
  if ( v19 )
  {
    std::_Destroy_range<std::allocator<std::shared_ptr<WallpaperSurface>>>(v19, a1[1]);
    std::_Deallocate<16>((_QWORD *)*a1, (const struct std::nothrow_t *)((a1[2] - *a1) & 0xFFFFFFFFFFFFFFF0uLL));
  }
  *a1 = (__int64)v15;
  a1[1] = (__int64)&v15[2 * v9];
  a1[2] = (__int64)&v15[2 * v3];
  std::vector<std::shared_ptr<WallpaperVisual>>::_Reallocation_guard2::~_Reallocation_guard2(v21);
  return v14;
}
