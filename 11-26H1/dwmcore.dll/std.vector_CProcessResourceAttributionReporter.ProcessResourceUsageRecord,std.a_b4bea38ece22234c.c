/*
 * XREFs of ??$_Emplace_reallocate@AEBUProcessResourceUsageRecord@CProcessResourceAttributionReporter@@@?$vector@UProcessResourceUsageRecord@CProcessResourceAttributionReporter@@V?$allocator@UProcessResourceUsageRecord@CProcessResourceAttributionReporter@@@std@@@std@@AEAAPEAUProcessResourceUsageRecord@CProcessResourceAttributionReporter@@QEAU23@AEBU23@@Z
 * Callers:
 *     ??$_Emplace_one_at_back@AEBUProcessResourceUsageRecord@CProcessResourceAttributionReporter@@@?$vector@UProcessResourceUsageRecord@CProcessResourceAttributionReporter@@V?$allocator@UProcessResourceUsageRecord@CProcessResourceAttributionReporter@@@std@@@std@@AEAAAEAUProcessResourceUsageRecord@CProcessResourceAttributionReporter@@AEBU23@@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0GI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAUProcessResourceUsageRecord@CProcessResourceAttributionReporter@@V?$allocator@UProcessResourceUsageRecord@CProcessResourceAttributionReporter@@@std@@@std@@YAPEAUProcessResourceUsageRecord@CProcessResourceAttributionReporter@@QEAU12@0PEAU12@AEAV?$allocator@UProcessResourceUsageRecord@CProcessResourceAttributionReporter@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UProcessResourceUsageRecord@CProcessResourceAttributionReporter@@V?$allocator@UProcessResourceUsageRecord@CProcessResourceAttributionReporter@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UProcessResourceUsageRecord@CProcessResourceAttributionReporter@@V?$allocator@UProcessResourceUsageRecord@CProcessResourceAttributionReporter@@@std@@@std@@AEAAXQEAUProcessResourceUsageRecord@CProcessResourceAttributionReporter@@_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 */

char *__fastcall std::vector<CProcessResourceAttributionReporter::ProcessResourceUsageRecord>::_Emplace_reallocate<CProcessResourceAttributionReporter::ProcessResourceUsageRecord const &>(
        void **a1,
        __int64 a2,
        __int128 *a3)
{
  unsigned __int64 v5; // rbx
  __int64 v6; // rbp
  __int64 v8; // r14
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rdx
  SIZE_T size_of; // rax
  char *v13; // rax
  __int128 v14; // xmm0
  __int64 v15; // rdi
  char *v16; // r8
  char *v17; // r14
  __int128 v18; // xmm1
  __int64 v19; // rdx
  void *v20; // rcx
  _QWORD v22[3]; // [rsp+20h] [rbp-58h] BYREF
  __int64 v23; // [rsp+38h] [rbp-40h]
  char *v24; // [rsp+40h] [rbp-38h]

  v5 = 0x276276276276276LL;
  v6 = 0x4EC4EC4EC4EC4EC5LL * (((_BYTE *)a1[1] - (_BYTE *)*a1) >> 3);
  v8 = (a2 - (__int64)*a1) / 104;
  if ( v6 == 0x276276276276276LL )
  {
    std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
  }
  v9 = v6 + 1;
  v10 = 0x4EC4EC4EC4EC4EC5LL * (((_BYTE *)a1[2] - (_BYTE *)*a1) >> 3);
  v11 = v10 >> 1;
  if ( v10 <= 0x276276276276276LL - (v10 >> 1) )
  {
    v5 = v11 + v10;
    if ( v11 + v10 < v9 )
    {
      v5 = v9;
    }
  }
  size_of = std::_Get_size_of_n<104>(v5);
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
  v14 = *a3;
  v15 = (__int64)v13;
  v22[0] = a1;
  v22[2] = v5;
  v16 = v13;
  v17 = &v13[104 * v8];
  v23 = (__int64)v17;
  *(_OWORD *)v17 = v14;
  v18 = a3[1];
  v24 = v17 + 104;
  *((_OWORD *)v17 + 1) = v18;
  *((_OWORD *)v17 + 2) = a3[2];
  *((_OWORD *)v17 + 3) = a3[3];
  *((_OWORD *)v17 + 4) = a3[4];
  *((_OWORD *)v17 + 5) = a3[5];
  *((_QWORD *)v17 + 12) = *((_QWORD *)a3 + 12);
  v19 = (__int64)a1[1];
  v20 = *a1;
  if ( a2 != v19 )
  {
    std::_Uninitialized_move<CProcessResourceAttributionReporter::ProcessResourceUsageRecord *>(v20, a2, v13);
    v19 = (__int64)a1[1];
    v16 = v17 + 104;
    v20 = (void *)a2;
    v23 = v15;
  }
  std::_Uninitialized_move<CProcessResourceAttributionReporter::ProcessResourceUsageRecord *>(v20, v19, v16);
  v22[1] = 0LL;
  std::vector<CProcessResourceAttributionReporter::ProcessResourceUsageRecord>::_Change_array((__int64)a1, v15, v9, v5);
  std::vector<CProcessResourceAttributionReporter::ProcessResourceUsageRecord>::_Reallocation_guard::~_Reallocation_guard((__int64)v22);
  return v17;
}
