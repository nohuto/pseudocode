/*
 * XREFs of ??$_Emplace_reallocate@AEAUDCOMPOSITION_PROPERTY_ID@@@?$vector@VCSparseDependency@CSparseAnimationDependencySet@@V?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@std@@@std@@AEAAPEAVCSparseDependency@CSparseAnimationDependencySet@@QEAV23@AEAUDCOMPOSITION_PROPERTY_ID@@@Z
 * Callers:
 *     ??$emplace_back@AEAUDCOMPOSITION_PROPERTY_ID@@@?$vector@VCSparseDependency@CSparseAnimationDependencySet@@V?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@std@@@std@@QEAAAEAVCSparseDependency@CSparseAnimationDependencySet@@AEAUDCOMPOSITION_PROPERTY_ID@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0BI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_copy@PEAVCSparseDependency@CSparseAnimationDependencySet@@PEAV12@V?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@std@@@std@@YAPEAVCSparseDependency@CSparseAnimationDependencySet@@PEAV12@00AEAV?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@0@@Z
 *     ??$_Uninitialized_move@PEAVCSparseDependency@CSparseAnimationDependencySet@@V?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@std@@@std@@YAPEAVCSparseDependency@CSparseAnimationDependencySet@@QEAV12@0PEAV12@AEAV?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@VCSparseDependency@CSparseAnimationDependencySet@@V?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@VCSparseDependency@CSparseAnimationDependencySet@@V?$allocator@VCSparseDependency@CSparseAnimationDependencySet@@@std@@@std@@AEAAXQEAVCSparseDependency@CSparseAnimationDependencySet@@_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 */

__int64 *__fastcall std::vector<CSparseAnimationDependencySet::CSparseDependency>::_Emplace_reallocate<DCOMPOSITION_PROPERTY_ID &>(
        struct CAnimationDependency **a1,
        __int64 *a2,
        int *a3)
{
  unsigned __int64 v4; // rbx
  __int64 v7; // r14
  unsigned __int64 v8; // rbp
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  SIZE_T size_of; // rax
  CAnimationDependency *v13; // rdi
  __int64 *v14; // r14
  int v15; // ecx
  struct CAnimationDependency *v16; // rdx
  struct CAnimationDependency *v17; // rcx
  __int64 *v18; // rdx
  _QWORD v20[3]; // [rsp+20h] [rbp-58h] BYREF
  CAnimationDependency *v21; // [rsp+38h] [rbp-40h]
  char *v22; // [rsp+40h] [rbp-38h]

  v4 = 0xAAAAAAAAAAAAAAALL;
  v7 = ((char *)a2 - (char *)*a1) / 24;
  v8 = 0xAAAAAAAAAAAAAAABuLL * ((a1[1] - *a1) >> 3);
  if ( v8 == 0xAAAAAAAAAAAAAAALL )
  {
    std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
  }
  v9 = v8 + 1;
  v10 = 0xAAAAAAAAAAAAAAABuLL * ((a1[2] - *a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0xAAAAAAAAAAAAAAALL - (v10 >> 1) )
  {
    v4 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v4 = v9;
    }
  }
  size_of = std::_Get_size_of_n<24>(v4);
  v20[0] = a1;
  v13 = (CAnimationDependency *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v20[2] = v4;
  v14 = (__int64 *)((char *)v13 + 24 * v7);
  v15 = *a3;
  v21 = (CAnimationDependency *)v14;
  *v14 = 2LL;
  v14[1] = 2LL;
  *((_DWORD *)v14 + 4) = v15;
  v16 = a1[1];
  v17 = *a1;
  v22 = (char *)(v14 + 3);
  if ( a2 == (__int64 *)v16 )
  {
    std::_Uninitialized_copy<CSparseAnimationDependencySet::CSparseDependency *,CSparseAnimationDependencySet::CSparseDependency *,std::allocator<CSparseAnimationDependencySet::CSparseDependency>>(
      v17,
      v16,
      v13);
  }
  else
  {
    std::_Uninitialized_move<CSparseAnimationDependencySet::CSparseDependency *>((__int64 *)v17, a2, (__int64 *)v13);
    v18 = (__int64 *)a1[1];
    v21 = v13;
    std::_Uninitialized_move<CSparseAnimationDependencySet::CSparseDependency *>(a2, v18, v14 + 3);
  }
  v20[1] = 0LL;
  std::vector<CSparseAnimationDependencySet::CSparseDependency>::_Change_array((__int64)a1, (__int64)v13, v9, v4);
  std::vector<CSparseAnimationDependencySet::CSparseDependency>::_Reallocation_guard::~_Reallocation_guard((__int64)v20);
  return v14;
}
