/*
 * XREFs of ??$_Insert_counted_range@PEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@I@std@@@std@@@1@PEBI_K@Z
 * Callers:
 *     ??$insert@PEBM$0A@@?$vector@MV?$allocator@M@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@M@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@M@std@@@std@@@1@PEBM1@Z
 *     ??$insert@V?$span_iterator@$$CBM@details@gsl@@$0A@@?$vector@MV?$allocator@M@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@M@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@M@std@@@std@@@1@V?$span_iterator@$$CBM@details@gsl@@1@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$03@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAMV?$allocator@M@std@@@std@@YAPEAMQEAM0PEAMAEAV?$allocator@M@0@@Z
 *     ??1_Reallocation_guard@?$vector@KV?$allocator@K@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@MV?$allocator@M@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@IV?$allocator@I@std@@@std@@AEAAXQEAI_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 *     memmove_0
 */

void __fastcall std::vector<unsigned int>::_Insert_counted_range<unsigned int const *>(
        char **a1,
        char *a2,
        const void *a3,
        unsigned __int64 a4)
{
  __int64 v4; // rsi
  char *v7; // r12
  __int64 v10; // rcx
  SIZE_T size_of; // rax
  char *v12; // r15
  __int64 v13; // r8
  char *v14; // rdi
  char *v15; // r8
  char *v16; // rcx
  size_t v17; // r15
  _QWORD v18[3]; // [rsp+20h] [rbp-68h] BYREF
  char *v19; // [rsp+38h] [rbp-50h]
  char *v20; // [rsp+40h] [rbp-48h]
  char *v21; // [rsp+90h] [rbp+8h]
  __int64 v22; // [rsp+98h] [rbp+10h]
  __int64 v23; // [rsp+A8h] [rbp+20h]

  if ( a4 )
  {
    v4 = (__int64)a1[1];
    v7 = *a1;
    if ( a4 <= (__int64)&a1[2][-v4] >> 2 )
    {
      v17 = 4 * a4;
      if ( a4 >= (v4 - (__int64)a2) >> 2 )
      {
        a1[1] = std::_Uninitialized_move<float *>(a2, v4, &a2[v17]);
      }
      else
      {
        a1[1] = std::_Uninitialized_move<float *>((void *)(v4 - v17), (__int64)a1[1], a1[1]);
        memmove_0(&a2[v17], a2, v4 - v17 - (_QWORD)a2);
      }
      memmove_0(a2, a3, v17);
    }
    else
    {
      v10 = (v4 - (__int64)v7) >> 2;
      if ( a4 > 0x3FFFFFFFFFFFFFFFLL - v10 )
      {
        std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
      }
      v23 = v10 + a4;
      v22 = std::vector<float>::_Calculate_growth(a1, v10 + a4);
      size_of = std::_Get_size_of_n<4>(v22);
      v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      v18[2] = v22;
      v18[0] = a1;
      v13 = (a2 - v7) >> 2;
      v14 = &v12[4 * v13];
      v21 = &v12[4 * v13 + 4 * a4];
      v20 = v21;
      memmove_0(v14, a3, 4 * a4);
      v19 = v14;
      if ( a4 == 1 && a2 == (char *)v4 )
      {
        v15 = v12;
        v16 = v7;
      }
      else
      {
        std::_Uninitialized_move<float *>(v7, (__int64)a2, v12);
        v15 = v21;
        v16 = a2;
        v19 = v12;
      }
      std::_Uninitialized_move<float *>(v16, v4, v15);
      v18[1] = 0LL;
      std::vector<unsigned int>::_Change_array((__int64)a1, (__int64)v12, v23, v22);
      std::vector<unsigned long>::_Reallocation_guard::~_Reallocation_guard((__int64)v18);
    }
  }
}
