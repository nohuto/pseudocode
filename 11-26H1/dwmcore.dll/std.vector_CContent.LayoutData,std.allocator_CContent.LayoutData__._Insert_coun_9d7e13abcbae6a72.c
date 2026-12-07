/*
 * XREFs of ??$_Insert_counted_range@PEAULayoutData@CContent@@@?$vector@ULayoutData@CContent@@V?$allocator@ULayoutData@CContent@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULayoutData@CContent@@@std@@@std@@@1@PEAULayoutData@CContent@@_K@Z
 * Callers:
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULayoutData@CContent@@@std@@@std@@@std@@$0A@@?$vector@ULayoutData@CContent@@V?$allocator@ULayoutData@CContent@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@ULayoutData@CContent@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@ULayoutData@CContent@@@std@@@std@@@1@V21@1@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0DI@@std@@YA_K_K@Z
 *     ??$_Uninitialized_copy_n@PEAULayoutData@CContent@@V?$allocator@ULayoutData@CContent@@@std@@@std@@YAPEAULayoutData@CContent@@PEAU12@_K0AEAV?$allocator@ULayoutData@CContent@@@0@@Z
 *     ??$_Uninitialized_move@PEAULayoutData@CContent@@V?$allocator@ULayoutData@CContent@@@std@@@std@@YAPEAULayoutData@CContent@@QEAU12@0PEAU12@AEAV?$allocator@ULayoutData@CContent@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@U_D3D11_PARAMETER_DESC@@V?$allocator@U_D3D11_PARAMETER_DESC@@@std@@@std@@QEAA@XZ
 *     ?_Calculate_growth@?$vector@ULayoutData@CContent@@V?$allocator@ULayoutData@CContent@@@std@@@std@@AEBA_K_K@Z
 *     ?_Change_array@?$vector@ULayoutData@CContent@@V?$allocator@ULayoutData@CContent@@@std@@@std@@AEAAXQEAULayoutData@CContent@@_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 *     memmove_0
 */

void __fastcall std::vector<CContent::LayoutData>::_Insert_counted_range<CContent::LayoutData *>(
        char **a1,
        char *a2,
        void *a3,
        unsigned __int64 a4)
{
  char *v4; // rsi
  char *v6; // r12
  __int64 v10; // rcx
  SIZE_T size_of; // rax
  char *v12; // r15
  char *v13; // r8
  char *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  char *v17; // rdi
  _QWORD v18[3]; // [rsp+20h] [rbp-68h] BYREF
  char *v19; // [rsp+38h] [rbp-50h]
  char *v20; // [rsp+40h] [rbp-48h]
  __int64 v21; // [rsp+90h] [rbp+8h]
  __int64 v22; // [rsp+A8h] [rbp+20h]

  if ( a4 )
  {
    v4 = a1[1];
    v6 = *a1;
    if ( a4 <= (a1[2] - v4) / 56 )
    {
      v15 = (__int64)a1[1];
      v16 = 56 * a4;
      if ( a4 >= 0x6DB6DB6DB6DB6DB7LL * ((v4 - a2) >> 3) )
      {
        a1[1] = std::_Uninitialized_move<CContent::LayoutData *>(a2, v15, &a2[v16]);
      }
      else
      {
        v17 = &v4[-v16];
        a1[1] = std::_Uninitialized_move<CContent::LayoutData *>(&v4[-v16], v15, v4);
        memmove_0(&v4[-(v17 - a2)], a2, v17 - a2);
      }
      std::_Uninitialized_copy_n<CContent::LayoutData *>(a3, a4, a2);
    }
    else
    {
      v10 = 0x6DB6DB6DB6DB6DB7LL * ((v4 - v6) >> 3);
      if ( a4 > 0x492492492492492LL - v10 )
      {
        std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
      }
      v22 = v10 + a4;
      v21 = std::vector<CContent::LayoutData>::_Calculate_growth(a1, v10 + a4);
      size_of = std::_Get_size_of_n<56>(v21);
      v12 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      v18[0] = a1;
      v20 = &v12[56 * a4 + 8 * ((a2 - v6) >> 3)];
      v18[2] = v21;
      std::_Uninitialized_copy_n<CContent::LayoutData *>(a3, a4, &v12[8 * ((a2 - v6) >> 3)]);
      v19 = &v12[8 * ((a2 - v6) >> 3)];
      if ( a4 == 1 && a2 == v4 )
      {
        v13 = v12;
        v14 = v6;
      }
      else
      {
        std::_Uninitialized_move<CContent::LayoutData *>(v6, (__int64)a2, v12);
        v13 = &v12[56 * a4 + 8 * ((a2 - v6) >> 3)];
        v14 = a2;
        v19 = v12;
      }
      std::_Uninitialized_move<CContent::LayoutData *>(v14, (__int64)v4, v13);
      v18[1] = 0LL;
      std::vector<CContent::LayoutData>::_Change_array((__int64)a1, (__int64)v12, v22, v21);
      std::vector<_D3D11_PARAMETER_DESC>::_Reallocation_guard::~_Reallocation_guard((__int64)v18);
    }
  }
}
