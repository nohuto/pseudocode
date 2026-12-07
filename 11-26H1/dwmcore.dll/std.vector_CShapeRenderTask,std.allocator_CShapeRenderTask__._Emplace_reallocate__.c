/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@VCShapeRenderTask@@V?$allocator@VCShapeRenderTask@@@std@@@std@@AEAAPEAVCShapeRenderTask@@QEAV2@@Z
 * Callers:
 *     ??$emplace_back@$$V@?$vector@VCShapeRenderTask@@V?$allocator@VCShapeRenderTask@@@std@@@std@@QEAAAEAVCShapeRenderTask@@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ?_Change_array@?$vector@VCShapeRenderTask@@V?$allocator@VCShapeRenderTask@@@std@@@std@@AEAAXQEAVCShapeRenderTask@@_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 *     memmove_0
 */

char *__fastcall std::vector<CShapeRenderTask>::_Emplace_reallocate<>(const void **a1, _BYTE *a2)
{
  __int64 v3; // rdx
  __int64 v5; // r14
  __int64 v6; // r15
  unsigned __int64 v7; // r15
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rbx
  char *v11; // rdi
  void *v12; // rcx
  char *v13; // r14
  _BYTE *v14; // r8
  _BYTE *v15; // rdx
  size_t v16; // r8

  v3 = (unsigned __int128)((a2 - (_BYTE *)*a1) * (__int128)0x4924924924924925LL) >> 64;
  v5 = ((unsigned __int64)v3 >> 63) + (v3 >> 4);
  v6 = 0x6DB6DB6DB6DB6DB7LL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3);
  if ( v6 == 0x492492492492492LL )
  {
    std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
  }
  v7 = v6 + 1;
  v8 = 0x6DB6DB6DB6DB6DB7LL * (((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3);
  v9 = v8 >> 1;
  if ( v8 <= 0x492492492492492LL - (v8 >> 1) )
  {
    v10 = v7;
    if ( v9 + v8 >= v7 )
    {
      v10 = v9 + v8;
    }
    if ( v10 > 0x492492492492492LL )
    {
      std::_Throw_bad_array_new_length();
    }
  }
  else
  {
    v10 = 0x492492492492492LL;
  }
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(56 * v10);
  v12 = v11;
  v13 = &v11[56 * v5];
  *(_DWORD *)v13 = 0;
  v14 = a1[1];
  v15 = *a1;
  if ( a2 == v14 )
  {
    v16 = v14 - v15;
  }
  else
  {
    memmove_0(v11, v15, a2 - v15);
    v12 = v13 + 56;
    v16 = (_BYTE *)a1[1] - a2;
    v15 = a2;
  }
  memmove_0(v12, v15, v16);
  std::vector<CShapeRenderTask>::_Change_array((__int64)a1, (__int64)v11, v7, v10);
  return v13;
}
