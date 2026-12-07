/*
 * XREFs of ??$_Resize_reallocate@U_Value_init_tag@std@@@?$vector@VCAnimationDependency@@V?$allocator@VCAnimationDependency@@@std@@@std@@AEAAX_KAEBU_Value_init_tag@1@@Z
 * Callers:
 *     ?EnsureDependency@CFullAnimationDependencySet@@QEAAAEAVCAnimationDependency@@UDCOMPOSITION_PROPERTY_ID@@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@VCAnimationDependency@@@std@@@std@@YAXPEAVCAnimationDependency@@QEAV1@AEAV?$allocator@VCAnimationDependency@@@0@@Z
 *     ??$_Get_size_of_n@$0BA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_value_construct_n@V?$allocator@VCAnimationDependency@@@std@@@std@@YAPEAVCAnimationDependency@@PEAV1@_KAEAV?$allocator@VCAnimationDependency@@@0@@Z
 *     ??0CAnimationDependency@@QEAA@AEBV0@@Z
 *     ??1_Reallocation_guard@?$vector@VCAnimationDependency@@V?$allocator@VCAnimationDependency@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@VCAnimationDependency@@V?$allocator@VCAnimationDependency@@@std@@@std@@AEAAXQEAVCAnimationDependency@@_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 */

void __fastcall std::vector<CAnimationDependency>::_Resize_reallocate<std::_Value_init_tag>(
        const struct CAnimationDependency **a1,
        unsigned __int64 a2)
{
  unsigned __int64 v2; // rbx
  __int64 v5; // rsi
  unsigned __int64 v6; // rcx
  __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  SIZE_T size_of; // rax
  char *v10; // rax
  __int64 v11; // r15
  CAnimationDependency *v12; // rax
  const struct CAnimationDependency *v13; // r12
  CAnimationDependency *v14; // rsi
  const struct CAnimationDependency *v15; // rbp
  _QWORD v16[3]; // [rsp+20h] [rbp-48h] BYREF
  CAnimationDependency *v17; // [rsp+38h] [rbp-30h]
  CAnimationDependency *v18; // [rsp+40h] [rbp-28h]

  v2 = 0xFFFFFFFFFFFFFFFLL;
  if ( a2 > 0xFFFFFFFFFFFFFFFLL )
  {
    std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
  }
  v5 = a1[1] - *a1;
  v6 = (a1[2] - *a1) >> 4;
  v7 = v5 >> 4;
  v8 = v6 >> 1;
  if ( v6 <= 0xFFFFFFFFFFFFFFFLL - (v6 >> 1) )
  {
    v2 = v8 + v6;
    if ( v8 + v6 < a2 )
    {
      v2 = a2;
    }
  }
  size_of = std::_Get_size_of_n<16>(v2);
  v10 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v16[0] = a1;
  v16[2] = v2;
  v17 = (CAnimationDependency *)&v10[16 * v7];
  v11 = (__int64)v10;
  v12 = std::_Uninitialized_value_construct_n<std::allocator<CAnimationDependency>>(v17, a2 - v7);
  v13 = a1[1];
  v14 = (CAnimationDependency *)v11;
  v15 = *a1;
  v18 = v12;
  while ( v15 != v13 )
  {
    CAnimationDependency::CAnimationDependency(v14, v15);
    v14 = (CAnimationDependency *)((char *)v14 + 16);
    v15 = (const struct CAnimationDependency *)((char *)v15 + 16);
  }
  std::_Destroy_range<std::allocator<CAnimationDependency>>(v14, v14);
  v16[1] = 0LL;
  std::vector<CAnimationDependency>::_Change_array((__int64)a1, v11, a2, v2);
  std::vector<CAnimationDependency>::_Reallocation_guard::~_Reallocation_guard((__int64)v16);
}
