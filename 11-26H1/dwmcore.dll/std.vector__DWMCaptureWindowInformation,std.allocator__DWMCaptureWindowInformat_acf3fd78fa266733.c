/*
 * XREFs of ??$_Insert_counted_range@PEBU_DWMCaptureWindowInformation@@@?$vector@U_DWMCaptureWindowInformation@@V?$allocator@U_DWMCaptureWindowInformation@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@U_DWMCaptureWindowInformation@@@std@@@std@@@1@PEBU_DWMCaptureWindowInformation@@_K@Z
 * Callers:
 *     ?SetOrAppendWindowInfos@?$CCaptureControllerGeneratedT@VCCaptureController@@VCResource@@@@AEAAJAEBV?$span@$$CBU_DWMCaptureWindowInformation@@$0?0@gsl@@_N@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$0CA@@std@@YA_K_K@Z
 *     ??$_Uninitialized_copy_n@PEBU_DWMCaptureWindowInformation@@V?$allocator@U_DWMCaptureWindowInformation@@@std@@@std@@YAPEAU_DWMCaptureWindowInformation@@PEBU1@_KPEAU1@AEAV?$allocator@U_DWMCaptureWindowInformation@@@0@@Z
 *     ??$_Uninitialized_move@PEAU_DWMCaptureWindowInformation@@V?$allocator@U_DWMCaptureWindowInformation@@@std@@@std@@YAPEAU_DWMCaptureWindowInformation@@QEAU1@0PEAU1@AEAV?$allocator@U_DWMCaptureWindowInformation@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@UScribbleFrame@CComputeScribbleScheduler@@V?$allocator@UScribbleFrame@CComputeScribbleScheduler@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UFlipPropertyItem@@V?$allocator@UFlipPropertyItem@@@std@@@std@@AEAAXQEAUFlipPropertyItem@@_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 *     memmove_0
 */

void __fastcall std::vector<_DWMCaptureWindowInformation>::_Insert_counted_range<_DWMCaptureWindowInformation const *>(
        char **a1,
        char *a2,
        void *a3,
        unsigned __int64 a4)
{
  char *v4; // rsi
  char *v6; // rdx
  char *v8; // r13
  unsigned __int64 v11; // r14
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  SIZE_T size_of; // rax
  char *v17; // r12
  __int64 v18; // r8
  char *v19; // rdi
  char *v20; // r8
  char *v21; // rcx
  __int64 v22; // rcx
  char *v23; // rdi
  _QWORD v24[3]; // [rsp+20h] [rbp-68h] BYREF
  char *v25; // [rsp+38h] [rbp-50h]
  char *v26; // [rsp+40h] [rbp-48h]
  char *v27; // [rsp+90h] [rbp+8h]
  __int64 v28; // [rsp+98h] [rbp+10h]

  if ( a4 )
  {
    v4 = a1[1];
    v6 = a1[2];
    v8 = *a1;
    if ( a4 <= (v6 - v4) >> 5 )
    {
      v22 = 32 * a4;
      if ( a4 >= (v4 - a2) >> 5 )
      {
        a1[1] = std::_Uninitialized_move<_DWMCaptureWindowInformation *>(a2, (__int64)v4, &a2[v22]);
      }
      else
      {
        v23 = &v4[-v22];
        a1[1] = std::_Uninitialized_move<_DWMCaptureWindowInformation *>(&v4[-v22], (__int64)v4, v4);
        memmove_0(&v4[-(v23 - a2)], a2, v23 - a2);
      }
      std::_Uninitialized_copy_n<_DWMCaptureWindowInformation const *>(a3, a4, a2);
    }
    else
    {
      v11 = 0x7FFFFFFFFFFFFFFLL;
      v12 = (v4 - v8) >> 5;
      if ( a4 > 0x7FFFFFFFFFFFFFFLL - v12 )
      {
        std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
      }
      v13 = v12 + a4;
      v14 = (v6 - v8) >> 5;
      v28 = v12 + a4;
      v15 = v14 >> 1;
      if ( v14 <= 0x7FFFFFFFFFFFFFFLL - (v14 >> 1) )
      {
        v11 = v15 + v14;
        if ( v15 + v14 < v13 )
        {
          v11 = v13;
        }
      }
      size_of = std::_Get_size_of_n<32>(v11);
      v17 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      v24[0] = a1;
      v24[2] = v11;
      v18 = (a2 - v8) >> 5;
      v27 = &v17[32 * v18 + 32 * a4];
      v19 = &v17[32 * v18];
      v26 = v27;
      std::_Uninitialized_copy_n<_DWMCaptureWindowInformation const *>(a3, a4, v19);
      v25 = v19;
      if ( a4 == 1 && a2 == v4 )
      {
        v20 = v17;
        v21 = v8;
      }
      else
      {
        std::_Uninitialized_move<_DWMCaptureWindowInformation *>(v8, (__int64)a2, v17);
        v20 = v27;
        v21 = a2;
        v25 = v17;
      }
      std::_Uninitialized_move<_DWMCaptureWindowInformation *>(v21, (__int64)v4, v20);
      v24[1] = 0LL;
      std::vector<FlipPropertyItem>::_Change_array((__int64)a1, (__int64)v17, v28, v11);
      std::vector<CComputeScribbleScheduler::ScribbleFrame>::_Reallocation_guard::~_Reallocation_guard((__int64)v24);
    }
  }
}
