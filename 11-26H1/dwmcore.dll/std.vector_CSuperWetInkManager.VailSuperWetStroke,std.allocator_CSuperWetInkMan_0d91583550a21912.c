/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@UVailSuperWetStroke@CSuperWetInkManager@@V?$allocator@UVailSuperWetStroke@CSuperWetInkManager@@@std@@@std@@AEAAPEAUVailSuperWetStroke@CSuperWetInkManager@@QEAU23@@Z
 * Callers:
 *     ??$emplace_back@$$V@?$vector@UVailSuperWetStroke@CSuperWetInkManager@@V?$allocator@UVailSuperWetStroke@CSuperWetInkManager@@@std@@@std@@QEAAAEAUVailSuperWetStroke@CSuperWetInkManager@@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0HI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUVailSuperWetStroke@CSuperWetInkManager@@V?$allocator@UVailSuperWetStroke@CSuperWetInkManager@@@std@@@std@@YAPEAUVailSuperWetStroke@CSuperWetInkManager@@QEAU12@0PEAU12@AEAV?$allocator@UVailSuperWetStroke@CSuperWetInkManager@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UVailSuperWetStroke@CSuperWetInkManager@@V?$allocator@UVailSuperWetStroke@CSuperWetInkManager@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UVailSuperWetStroke@CSuperWetInkManager@@V?$allocator@UVailSuperWetStroke@CSuperWetInkManager@@@std@@@std@@AEAAXQEAUVailSuperWetStroke@CSuperWetInkManager@@_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 */

char *__fastcall std::vector<CSuperWetInkManager::VailSuperWetStroke>::_Emplace_reallocate<>(void **a1, __int64 a2)
{
  unsigned __int64 v3; // rbx
  __int64 v5; // rdi
  unsigned __int64 v6; // rbp
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  SIZE_T size_of; // rax
  char *v11; // rsi
  char *v12; // rdi
  char *v13; // r8
  __int64 v14; // rdx
  void *v15; // rcx
  _QWORD v17[3]; // [rsp+20h] [rbp-48h] BYREF
  char *v18; // [rsp+38h] [rbp-30h]
  char *v19; // [rsp+40h] [rbp-28h]

  v3 = 0x222222222222222LL;
  v5 = (a2 - (__int64)*a1) / 120;
  v6 = 0xEEEEEEEEEEEEEEEFuLL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3);
  if ( v6 == 0x222222222222222LL )
  {
    std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
  }
  v7 = v6 + 1;
  v8 = 0xEEEEEEEEEEEEEEEFuLL * (((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3);
  v9 = v8 >> 1;
  if ( v8 <= 0x222222222222222LL - (v8 >> 1) )
  {
    v3 = v9 + v8;
    if ( v9 + v8 < v7 )
    {
      v3 = v7;
    }
  }
  size_of = std::_Get_size_of_n<120>(v3);
  v17[0] = a1;
  v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v17[2] = v3;
  v12 = &v11[120 * v5];
  v13 = v11;
  v18 = v12;
  *(_DWORD *)(v12 + 113) = 0;
  *(_WORD *)(v12 + 117) = 0;
  v12[119] = 0;
  *(_QWORD *)v12 = 0LL;
  *((_QWORD *)v12 + 1) = 0LL;
  *((_QWORD *)v12 + 2) = 0LL;
  *((_QWORD *)v12 + 3) = -1LL;
  *((_OWORD *)v12 + 2) = 0LL;
  v19 = v12 + 120;
  *((_OWORD *)v12 + 3) = 0LL;
  *((_OWORD *)v12 + 4) = 0LL;
  *((_QWORD *)v12 + 10) = 0LL;
  *((_QWORD *)v12 + 11) = 0LL;
  *((_QWORD *)v12 + 12) = 0LL;
  *((_QWORD *)v12 + 13) = 0LL;
  v12[112] = 0;
  v14 = (__int64)a1[1];
  v15 = *a1;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<CSuperWetInkManager::VailSuperWetStroke *>(v15, a2, v11);
    v14 = (__int64)a1[1];
    v13 = v12 + 120;
    v15 = (void *)a2;
    v18 = v11;
  }
  std::_Uninitialized_move<CSuperWetInkManager::VailSuperWetStroke *>(v15, v14, v13);
  v17[1] = 0LL;
  std::vector<CSuperWetInkManager::VailSuperWetStroke>::_Change_array((__int64)a1, (__int64)v11, v7, v3);
  std::vector<CSuperWetInkManager::VailSuperWetStroke>::_Reallocation_guard::~_Reallocation_guard((__int64)v17);
  return v12;
}
