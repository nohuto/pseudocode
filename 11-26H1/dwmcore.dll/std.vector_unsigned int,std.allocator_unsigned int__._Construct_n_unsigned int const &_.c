/*
 * XREFs of ??$_Construct_n@AEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAX_KAEBI@Z
 * Callers:
 *     ??0?$vector@_NV?$allocator@_N@std@@@std@@QEAA@_KAEB_NAEBV?$allocator@_N@1@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z
 *     ??1?$_Tidy_guard@V?$vector@IV?$allocator@I@std@@@std@@@std@@QEAA@XZ
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 *     memset_0
 */

void __fastcall std::vector<unsigned int>::_Construct_n<unsigned int const &>(
        _QWORD *a1,
        unsigned __int64 a2,
        _DWORD *a3)
{
  unsigned __int64 v4; // rdi
  SIZE_T size_of; // rax
  _DWORD *v7; // rax
  _DWORD *v8; // rbx
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  if ( a2 )
  {
    v4 = a2;
    if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
    {
      std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
    }
    size_of = std::_Get_size_of_n<4>(a2);
    v7 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
    *a1 = v7;
    a1[1] = v7;
    v8 = v7;
    a1[2] = &v7[v4];
    if ( *a3 )
    {
      do
      {
        *v8++ = *a3;
        --v4;
      }
      while ( v4 );
    }
    else
    {
      memset_0(v7, 0, 4 * v4);
      v8 += v4;
    }
    a1[1] = v8;
    v9 = 0LL;
    std::_Tidy_guard<std::vector<unsigned int>>::~_Tidy_guard<std::vector<unsigned int>>(&v9);
  }
}
