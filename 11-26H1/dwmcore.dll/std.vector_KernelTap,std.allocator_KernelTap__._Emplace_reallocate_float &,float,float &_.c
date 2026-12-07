/*
 * XREFs of ??$_Emplace_reallocate@AEAMMAEAM@?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@AEAAPEAUKernelTap@@QEAU2@AEAM$$QEAM1@Z
 * Callers:
 *     ??$emplace_back@AEAMMAEAM@?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@QEAAAEAUKernelTap@@AEAM$$QEAM0@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0M@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@YAPEAUKernelTap@@QEAU1@0PEAU1@AEAV?$allocator@UKernelTap@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@AEAAXQEAUKernelTap@@_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 */

char *__fastcall std::vector<KernelTap>::_Emplace_reallocate<float &,float,float &>(
        void **a1,
        __int64 a2,
        _DWORD *a3,
        int *a4,
        _DWORD *a5)
{
  __int64 v8; // rsi
  unsigned __int64 v9; // rax
  __int64 v10; // r15
  unsigned __int64 v11; // r14
  SIZE_T size_of; // rax
  char *v13; // rax
  int v14; // xmm0_4
  __int64 v15; // rbx
  char *v16; // r8
  char *v17; // rsi
  __int64 v18; // rdx
  void *v19; // rcx
  _QWORD v21[3]; // [rsp+20h] [rbp-58h] BYREF
  char *v22; // [rsp+38h] [rbp-40h]
  _DWORD *v23; // [rsp+40h] [rbp-38h]

  v8 = (a2 - (__int64)*a1) / 12;
  v9 = 0xAAAAAAAAAAAAAAABuLL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 2);
  if ( v9 == 0x1555555555555555LL )
  {
    std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
  }
  v10 = v9 + 1;
  v11 = std::vector<KernelTap>::_Calculate_growth(a1, v9 + 1);
  size_of = std::_Get_size_of_n<12>(v11);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a4;
  v15 = (__int64)v13;
  v21[0] = a1;
  v21[2] = v11;
  v16 = v13;
  v17 = &v13[12 * v8];
  *((_DWORD *)v17 + 1) = v14;
  v23 = v17 + 12;
  v22 = v17;
  *(_DWORD *)v17 = *a3;
  *((_DWORD *)v17 + 2) = *a5;
  v18 = (__int64)a1[1];
  v19 = *a1;
  if ( a2 != v18 )
  {
    std::_Uninitialized_move<KernelTap *>(v19, a2, v13);
    v18 = (__int64)a1[1];
    v16 = v17 + 12;
    v19 = (void *)a2;
    v22 = (char *)v15;
  }
  std::_Uninitialized_move<KernelTap *>(v19, v18, v16);
  v21[1] = 0LL;
  std::vector<KernelTap>::_Change_array((__int64)a1, v15, v10, v11);
  std::vector<KernelTap>::_Reallocation_guard::~_Reallocation_guard((__int64)v21);
  return v17;
}
