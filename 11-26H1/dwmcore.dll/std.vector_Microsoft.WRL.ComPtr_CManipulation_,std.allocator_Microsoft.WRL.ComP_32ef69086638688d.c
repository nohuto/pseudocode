/*
 * XREFs of ??$_Insert_counted_range@PEAPEAVCManipulation@@@?$vector@V?$ComPtr@VCManipulation@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCManipulation@@@WRL@Microsoft@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$ComPtr@VCManipulation@@@WRL@Microsoft@@@std@@@std@@@1@PEAPEAVCManipulation@@_K@Z
 * Callers:
 *     ?AppendManipulations@CInteractionTracker2@@QEAAJAEBV?$span@PEAVCManipulation@@$0?0@gsl@@@Z
 *     ?SetOrAppendManipulations@CInteractionTracker2@@AEAAXAEBV?$span@PEAVCManipulation@@$0?0@gsl@@_N@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@V?$ComPtr@VCInteractionTracker2@@@WRL@Microsoft@@@std@@@std@@YAXPEAV?$ComPtr@VCInteractionTracker2@@@WRL@Microsoft@@QEAV123@AEAV?$allocator@V?$ComPtr@VCInteractionTracker2@@@WRL@Microsoft@@@0@@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_copy_n@PEAPEAVCManipulation@@V?$allocator@V?$ComPtr@VCManipulation@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@VCManipulation@@@WRL@Microsoft@@PEAPEAVCManipulation@@_KPEAV123@AEAV?$allocator@V?$ComPtr@VCManipulation@@@WRL@Microsoft@@@0@@Z
 *     ??$_Uninitialized_move@PEAV?$ComPtr@VCManipulation@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCManipulation@@@WRL@Microsoft@@@std@@@std@@YAPEAV?$ComPtr@VCManipulation@@@WRL@Microsoft@@QEAV123@0PEAV123@AEAV?$allocator@V?$ComPtr@VCManipulation@@@WRL@Microsoft@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@V?$ComPtr@VCManipulation@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCManipulation@@@WRL@Microsoft@@@std@@@std@@QEAA@XZ
 *     ??4?$ComPtr@VCManipulation@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z
 *     ?_Change_array@?$vector@V?$ComPtr@VCManipulation@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@VCManipulation@@@WRL@Microsoft@@@std@@@std@@AEAAXQEAV?$ComPtr@VCManipulation@@@WRL@Microsoft@@_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 */

void __fastcall std::vector<Microsoft::WRL::ComPtr<CManipulation>>::_Insert_counted_range<CManipulation * *>(
        __int64 a1,
        __int64 *a2,
        __int64 a3,
        unsigned __int64 a4)
{
  __int64 *v4; // rsi
  __int64 v6; // rdx
  __int64 *v8; // r13
  unsigned __int64 v11; // r14
  __int64 v12; // rcx
  unsigned __int64 v13; // r8
  unsigned __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  SIZE_T size_of; // rax
  __int64 *v17; // r12
  __int64 v18; // r8
  __int64 *v19; // rdi
  __int64 *v20; // r8
  __int64 *v21; // rcx
  __int64 v22; // r14
  __int64 *v23; // rdx
  char *v24; // rdi
  __int64 *v25; // rdx
  _QWORD v26[3]; // [rsp+20h] [rbp-68h] BYREF
  __int64 *v27; // [rsp+38h] [rbp-50h]
  __int64 *v28; // [rsp+40h] [rbp-48h]
  __int64 *v29; // [rsp+90h] [rbp+8h]
  __int64 v30; // [rsp+98h] [rbp+10h]

  if ( a4 )
  {
    v4 = *(__int64 **)(a1 + 8);
    v6 = *(_QWORD *)(a1 + 16);
    v8 = *(__int64 **)a1;
    if ( a4 <= (v6 - (__int64)v4) >> 3 )
    {
      v22 = 8 * a4;
      v23 = *(__int64 **)(a1 + 8);
      if ( a4 >= v4 - a2 )
      {
        *(_QWORD *)(a1 + 8) = std::_Uninitialized_move<Microsoft::WRL::ComPtr<CManipulation> *,std::allocator<Microsoft::WRL::ComPtr<CManipulation>>>(
                                a2,
                                v23,
                                &a2[(unsigned __int64)v22 / 8]);
        v25 = v4;
      }
      else
      {
        v24 = (char *)&v4[v22 / 0xFFFFFFFFFFFFFFF8uLL];
        *(_QWORD *)(a1 + 8) = std::_Uninitialized_move<Microsoft::WRL::ComPtr<CManipulation> *,std::allocator<Microsoft::WRL::ComPtr<CManipulation>>>(
                                &v4[v22 / 0xFFFFFFFFFFFFFFF8uLL],
                                v23,
                                *(__int64 **)(a1 + 8));
        while ( v24 != (char *)a2 )
        {
          v24 -= 8;
          Microsoft::WRL::ComPtr<CManipulation>::operator=((__int64 *)&v24[v22], v24);
        }
        v25 = &a2[(unsigned __int64)v22 / 8];
      }
      std::_Destroy_range<std::allocator<Microsoft::WRL::ComPtr<CInteractionTracker2>>>(a2, v25);
      std::_Uninitialized_copy_n<CManipulation * *>(a3, a4, a2);
    }
    else
    {
      v11 = 0x1FFFFFFFFFFFFFFFLL;
      v12 = v4 - v8;
      if ( a4 > 0x1FFFFFFFFFFFFFFFLL - v12 )
      {
        std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
      }
      v13 = v12 + a4;
      v14 = (v6 - (__int64)v8) >> 3;
      v30 = v12 + a4;
      v15 = v14 >> 1;
      if ( v14 <= 0x1FFFFFFFFFFFFFFFLL - (v14 >> 1) )
      {
        v11 = v15 + v14;
        if ( v15 + v14 < v13 )
        {
          v11 = v13;
        }
      }
      size_of = std::_Get_size_of_n<8>(v11);
      v17 = (__int64 *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      v26[0] = a1;
      v26[2] = v11;
      v18 = a2 - v8;
      v19 = &v17[v18];
      v29 = &v17[v18 + a4];
      v28 = v29;
      std::_Uninitialized_copy_n<CManipulation * *>(a3, a4, v19);
      v27 = v19;
      if ( a4 == 1 && a2 == v4 )
      {
        v20 = v17;
        v21 = v8;
      }
      else
      {
        std::_Uninitialized_move<Microsoft::WRL::ComPtr<CManipulation> *,std::allocator<Microsoft::WRL::ComPtr<CManipulation>>>(
          v8,
          a2,
          v17);
        v20 = v29;
        v21 = a2;
        v27 = v17;
      }
      std::_Uninitialized_move<Microsoft::WRL::ComPtr<CManipulation> *,std::allocator<Microsoft::WRL::ComPtr<CManipulation>>>(
        v21,
        v4,
        v20);
      v26[1] = 0LL;
      std::vector<Microsoft::WRL::ComPtr<CManipulation>>::_Change_array(a1, (__int64)v17, v30, v11);
      std::vector<Microsoft::WRL::ComPtr<CManipulation>>::_Reallocation_guard::~_Reallocation_guard((__int64)v26);
    }
  }
}
