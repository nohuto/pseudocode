/*
 * XREFs of ??$_Emplace_reallocate@$$V@?$vector@USuperWetStroke@CSuperWetInkManager@@V?$allocator@USuperWetStroke@CSuperWetInkManager@@@std@@@std@@AEAAPEAUSuperWetStroke@CSuperWetInkManager@@QEAU23@@Z
 * Callers:
 *     ??$emplace_back@$$V@?$vector@USuperWetStroke@CSuperWetInkManager@@V?$allocator@USuperWetStroke@CSuperWetInkManager@@@std@@@std@@QEAAAEAUSuperWetStroke@CSuperWetInkManager@@XZ
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0GI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUSuperWetStroke@CSuperWetInkManager@@V?$allocator@USuperWetStroke@CSuperWetInkManager@@@std@@@std@@YAPEAUSuperWetStroke@CSuperWetInkManager@@QEAU12@0PEAU12@AEAV?$allocator@USuperWetStroke@CSuperWetInkManager@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@USuperWetStroke@CSuperWetInkManager@@V?$allocator@USuperWetStroke@CSuperWetInkManager@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@USuperWetStroke@CSuperWetInkManager@@V?$allocator@USuperWetStroke@CSuperWetInkManager@@@std@@@std@@AEAAXQEAUSuperWetStroke@CSuperWetInkManager@@_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 */

_QWORD *__fastcall std::vector<CSuperWetInkManager::SuperWetStroke>::_Emplace_reallocate<>(__int64 *a1, __int64 a2)
{
  __int64 v3; // rbp
  unsigned __int64 v4; // rbx
  __int64 v6; // rdi
  unsigned __int64 v7; // rbp
  unsigned __int64 v8; // rcx
  unsigned __int64 v9; // rdx
  SIZE_T size_of; // rax
  _QWORD *v11; // rsi
  _QWORD *v12; // rdi
  _QWORD *v13; // r8
  __int64 v14; // rdx
  __int64 v15; // rcx
  _QWORD v17[3]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD *v18; // [rsp+38h] [rbp-30h]
  _QWORD *v19; // [rsp+40h] [rbp-28h]

  v3 = 0x4EC4EC4EC4EC4EC5LL * ((a1[1] - *a1) >> 3);
  v4 = 0x276276276276276LL;
  v6 = (a2 - *a1) / 104;
  if ( v3 == 0x276276276276276LL )
  {
    std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
  }
  v7 = v3 + 1;
  v8 = 0x4EC4EC4EC4EC4EC5LL * ((a1[2] - *a1) >> 3);
  v9 = v8 >> 1;
  if ( v8 <= 0x276276276276276LL - (v8 >> 1) )
  {
    v4 = v9 + v8;
    if ( v9 + v8 < v7 )
    {
      v4 = v7;
    }
  }
  size_of = std::_Get_size_of_n<104>(v4);
  v17[0] = a1;
  v11 = std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v17[2] = v4;
  v12 = &v11[13 * v6];
  v13 = v11;
  v18 = v12;
  *(_DWORD *)((char *)v12 + 97) = 0;
  *(_WORD *)((char *)v12 + 101) = 0;
  *((_BYTE *)v12 + 103) = 0;
  *v12 = 0LL;
  v12[1] = 0LL;
  *((_OWORD *)v12 + 1) = 0LL;
  v19 = v12 + 13;
  *((_OWORD *)v12 + 2) = 0LL;
  *((_OWORD *)v12 + 3) = 0LL;
  v12[8] = 0LL;
  v12[9] = 0LL;
  v12[10] = 0LL;
  v12[11] = 0LL;
  *((_BYTE *)v12 + 96) = 0;
  v14 = a1[1];
  v15 = *a1;
  if ( a2 != v14 )
  {
    std::_Uninitialized_move<CSuperWetInkManager::SuperWetStroke *>(v15, a2, v11);
    v14 = a1[1];
    v13 = v12 + 13;
    v15 = a2;
    v18 = v11;
  }
  std::_Uninitialized_move<CSuperWetInkManager::SuperWetStroke *>(v15, v14, v13);
  v17[1] = 0LL;
  std::vector<CSuperWetInkManager::SuperWetStroke>::_Change_array((__int64)a1, (__int64)v11, v7, v4);
  std::vector<CSuperWetInkManager::SuperWetStroke>::_Reallocation_guard::~_Reallocation_guard((__int64)v17);
  return v12;
}
