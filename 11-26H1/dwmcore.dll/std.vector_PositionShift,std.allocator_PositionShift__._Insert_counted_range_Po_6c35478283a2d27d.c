/*
 * XREFs of ??$_Insert_counted_range@PEBUPositionShift@@@?$vector@UPositionShift@@V?$allocator@UPositionShift@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPositionShift@@@std@@@std@@@1@PEBUPositionShift@@_K@Z
 * Callers:
 *     ??$insert@PEBUPositionShift@@$0A@@?$vector@UPositionShift@@V?$allocator@UPositionShift@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UPositionShift@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UPositionShift@@@std@@@std@@@1@PEBUPositionShift@@1@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0M@@std@@YA_K_K@Z
 *     ??$_Uninitialized_copy_n@PEBUPositionShift@@V?$allocator@UPositionShift@@@std@@@std@@YAPEAUPositionShift@@PEBU1@_KPEAU1@AEAV?$allocator@UPositionShift@@@0@@Z
 *     ??$_Uninitialized_move@PEAUKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@YAPEAUKernelTap@@QEAU1@0PEAU1@AEAV?$allocator@UKernelTap@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UKernelTap@@V?$allocator@UKernelTap@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UPositionShift@@V?$allocator@UPositionShift@@@std@@@std@@AEAAXQEAUPositionShift@@_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 *     memmove_0
 */

void __fastcall std::vector<PositionShift>::_Insert_counted_range<PositionShift const *>(
        char **a1,
        char *a2,
        void *a3,
        unsigned __int64 a4)
{
  char *v4; // rsi
  char *v6; // r13
  char *v8; // r9
  unsigned __int64 v11; // rbp
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // rdx
  unsigned __int64 v14; // r9
  unsigned __int64 v15; // rcx
  SIZE_T size_of; // rax
  char *v17; // r12
  char *v18; // r8
  char *v19; // rcx
  __int64 v20; // rcx
  char *v21; // rdi
  _QWORD v22[3]; // [rsp+20h] [rbp-68h] BYREF
  char *v23; // [rsp+38h] [rbp-50h]
  char *v24; // [rsp+40h] [rbp-48h]
  __int64 v25; // [rsp+98h] [rbp+10h]

  if ( a4 )
  {
    v4 = a1[1];
    v6 = *a1;
    v8 = a1[2];
    if ( a4 <= (v8 - v4) / 12 )
    {
      v20 = 12 * a4;
      if ( a4 >= 0xAAAAAAAAAAAAAAABuLL * ((v4 - a2) >> 2) )
      {
        a1[1] = std::_Uninitialized_move<KernelTap *>(a2, (__int64)v4, &a2[v20]);
      }
      else
      {
        v21 = &v4[-v20];
        a1[1] = std::_Uninitialized_move<KernelTap *>(&v4[-v20], (__int64)v4, v4);
        memmove_0(&v4[-(v21 - a2)], a2, v21 - a2);
      }
      std::_Uninitialized_copy_n<PositionShift const *>(a3, a4, a2);
    }
    else
    {
      v11 = 0x1555555555555555LL;
      v12 = 0xAAAAAAAAAAAAAAABuLL * ((v4 - v6) >> 2);
      if ( a4 > 0x1555555555555555LL - v12 )
      {
        std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
      }
      v13 = v12 + a4;
      v14 = 0xAAAAAAAAAAAAAAABuLL * ((v8 - v6) >> 2);
      v25 = v12 + a4;
      v15 = v14 >> 1;
      if ( v14 <= 0x1555555555555555LL - (v14 >> 1) )
      {
        v11 = v15 + v14;
        if ( v15 + v14 < v13 )
        {
          v11 = v13;
        }
      }
      size_of = std::_Get_size_of_n<12>(v11);
      v17 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      v22[0] = a1;
      v22[2] = v11;
      v24 = &v17[12 * a4 + 4 * ((a2 - v6) >> 2)];
      std::_Uninitialized_copy_n<PositionShift const *>(a3, a4, &v17[4 * ((a2 - v6) >> 2)]);
      v23 = &v17[4 * ((a2 - v6) >> 2)];
      if ( a4 == 1 && a2 == v4 )
      {
        v18 = v17;
        v19 = v6;
      }
      else
      {
        std::_Uninitialized_move<KernelTap *>(v6, (__int64)a2, v17);
        v18 = &v17[12 * a4 + 4 * ((a2 - v6) >> 2)];
        v19 = a2;
        v23 = v17;
      }
      std::_Uninitialized_move<KernelTap *>(v19, (__int64)v4, v18);
      v22[1] = 0LL;
      std::vector<PositionShift>::_Change_array((__int64)a1, (__int64)v17, v25, v11);
      std::vector<KernelTap>::_Reallocation_guard::~_Reallocation_guard((__int64)v22);
    }
  }
}
