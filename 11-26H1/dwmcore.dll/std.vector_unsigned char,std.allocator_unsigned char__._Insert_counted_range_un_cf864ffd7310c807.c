/*
 * XREFs of ??$_Insert_counted_range@PEBE@?$vector@EV?$allocator@E@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@PEBE_K@Z
 * Callers:
 *     ??$insert@V?$span_iterator@$$CBE@details@gsl@@$0A@@?$vector@EV?$allocator@E@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@E@std@@@std@@@1@V?$span_iterator@$$CBE@details@gsl@@1@Z
 *     ?AppendSegment@CPathData@@AEAAXPEAUSegment@Path@@@Z
 *     ?AppendSegment@CTrimPathOperation@@AEAAXAEBUSegment@Path@@@Z
 *     ?Interpolate@CInterpolatePathsOperation@@QEAAJPEBVCPathData@@0MPEAPEAV2@@Z
 *     ?ProcessSegment@CTrimPathOperation@@AEAA_NAEBUSegment@Path@@@Z
 *     ?TrimToEndAt@CTrimPathOperation@@AEAAXAEBUSegment@Path@@M@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAEV?$allocator@E@std@@@std@@YAPEAEQEAE0PEAEAEAV?$allocator@E@0@@Z
 *     ??1_Reallocation_guard@?$vector@EV?$allocator@E@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@EV?$allocator@E@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@EV?$allocator@E@std@@@std@@AEAAXQEAE_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 *     memmove_0
 */

void __fastcall std::vector<unsigned char>::_Insert_counted_range<unsigned char const *>(
        char **a1,
        char *a2,
        const void *a3,
        size_t a4)
{
  __int64 v4; // rsi
  char *v7; // r12
  __int64 v10; // rcx
  char *v11; // r15
  char *v12; // rdi
  char *v13; // r8
  char *v14; // rcx
  size_t v15; // rdi
  _QWORD v16[3]; // [rsp+20h] [rbp-68h] BYREF
  char *v17; // [rsp+38h] [rbp-50h]
  char *v18; // [rsp+40h] [rbp-48h]
  __int64 v19; // [rsp+90h] [rbp+8h]
  __int64 v20; // [rsp+98h] [rbp+10h]

  if ( a4 )
  {
    v4 = (__int64)a1[1];
    v7 = *a1;
    if ( a4 <= (unsigned __int64)&a1[2][-v4] )
    {
      if ( a4 >= v4 - (__int64)a2 )
      {
        a1[1] = std::_Uninitialized_move<unsigned char *>(a2, v4, &a2[a4]);
      }
      else
      {
        v15 = v4 - a4;
        a1[1] = std::_Uninitialized_move<unsigned char *>((void *)(v4 - a4), (__int64)a1[1], a1[1]);
        memmove_0((void *)(v4 - (v15 - (_QWORD)a2)), a2, v15 - (_QWORD)a2);
      }
      memmove_0(a2, a3, a4);
    }
    else
    {
      v10 = v4 - (_QWORD)v7;
      if ( a4 > 0x7FFFFFFFFFFFFFFFLL - (v4 - (__int64)v7) )
      {
        std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
      }
      v20 = v10 + a4;
      v19 = std::vector<unsigned char>::_Calculate_growth(a1, v10 + a4);
      v16[0] = a1;
      v11 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(v19);
      v12 = &a2[v11 - v7];
      v16[2] = v19;
      v18 = &v12[a4];
      memmove_0(v12, a3, a4);
      v17 = v12;
      if ( a4 == 1 && a2 == (char *)v4 )
      {
        v13 = v11;
        v14 = v7;
      }
      else
      {
        std::_Uninitialized_move<unsigned char *>(v7, (__int64)a2, v11);
        v13 = &v12[a4];
        v17 = v11;
        v14 = a2;
      }
      std::_Uninitialized_move<unsigned char *>(v14, v4, v13);
      v16[1] = 0LL;
      std::vector<unsigned char>::_Change_array((__int64)a1, (__int64)v11, v20, v19);
      std::vector<unsigned char>::_Reallocation_guard::~_Reallocation_guard((__int64)v16);
    }
  }
}
