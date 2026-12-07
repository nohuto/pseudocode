/*
 * XREFs of ??$_Insert_counted_range@PEAPEAVCBaseExpression@@@?$vector@PEAVCBaseExpression@@V?$allocator@PEAVCBaseExpression@@@std@@@std@@AEAAXV?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCBaseExpression@@@std@@@std@@@1@PEAPEAVCBaseExpression@@_K@Z
 * Callers:
 *     ??$insert@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCBaseExpression@@@std@@@std@@@std@@$0A@@?$vector@PEAVCBaseExpression@@V?$allocator@PEAVCBaseExpression@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCBaseExpression@@@std@@@std@@@1@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@PEAVCBaseExpression@@@std@@@std@@@1@V21@1@Z
 *     ?ProcessSetColorResources@CPrimitiveGroup@@QEAAJPEAVCResourceTable@@PEBUtagDCOMPCMD_RESOURCE_SETCOLLECTIONPROPERTY@@PEBXI_N@Z
 *     ?ProcessSetConditions@CConditionalExpression@@QEAAJPEAVCResourceTable@@PEBUtagDCOMPCMD_RESOURCE_SETCOLLECTIONPROPERTY@@PEBXI_N@Z
 *     ?SetOrAppendAnimations@?$CAnimationTriggerGeneratedT@VCAnimationTrigger@@VCPropertyChangeResource@@@@AEAAJAEBV?$span@PEAVCBaseExpression@@$0?0@gsl@@_N@Z
 *     ?SetOrAppendChildren@?$CTransform3DGroupGeneratedT@VCTransform3DGroup@@VCTransform3D@@@@AEAAJAEBV?$span@PEAVCTransform3D@@$0?0@gsl@@_N@Z
 *     ?SetOrAppendComponents@?$CSceneNodeGeneratedT@VCSceneNode@@VCSceneObject@@@@AEAAJAEBV?$span@PEAVCSceneComponent@@$0?0@gsl@@_N@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??$_Get_size_of_n@$07@std@@YA_K_K@Z
 *     ??$_Uninitialized_move@PEAPEAVCPrimitiveColor@@V?$allocator@PEAVCPrimitiveColor@@@std@@@std@@YAPEAPEAVCPrimitiveColor@@QEAPEAV1@0PEAPEAV1@AEAV?$allocator@PEAVCPrimitiveColor@@@0@@Z
 *     ??1_Reallocation_guard@?$vector@PEAVCColorGradientStop@@V?$allocator@PEAVCColorGradientStop@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@PEAVCBaseExpression@@V?$allocator@PEAVCBaseExpression@@@std@@@std@@AEAAXQEAPEAVCBaseExpression@@_K1@Z
 *     ?_Xlength@?$vector@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@V?$allocator@V?$TMil3DRect@MV?$TMilRect_@MUD2D_RECT_F@@UD3D_RECT_F@@UD2D_POINTANDSIZE_F@@UNotNeeded@RectUniqueness@@@@UD3D_RECT_F@@UMilPointAndSizeF@@UNotNeeded@RectUniqueness@@@@@std@@@std@@CAXXZ
 *     memmove_0
 */

void __fastcall std::vector<CBaseExpression *>::_Insert_counted_range<CBaseExpression * *>(
        __int64 a1,
        char *a2,
        const void *a3,
        unsigned __int64 a4)
{
  __int64 v4; // rsi
  __int64 v6; // rdx
  char *v8; // r13
  unsigned __int64 v11; // rbp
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
  size_t v22; // r12
  __int64 v23; // rdx
  _QWORD v24[3]; // [rsp+20h] [rbp-68h] BYREF
  char *v25; // [rsp+38h] [rbp-50h]
  char *v26; // [rsp+40h] [rbp-48h]
  char *v27; // [rsp+90h] [rbp+8h]
  __int64 v28; // [rsp+98h] [rbp+10h]

  if ( a4 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    v6 = *(_QWORD *)(a1 + 16);
    v8 = *(char **)a1;
    if ( a4 <= (v6 - v4) >> 3 )
    {
      v22 = 8 * a4;
      v23 = *(_QWORD *)(a1 + 8);
      if ( a4 >= (v4 - (__int64)a2) >> 3 )
      {
        *(_QWORD *)(a1 + 8) = std::_Uninitialized_move<CPrimitiveColor * *>(a2, v23, &a2[v22]);
      }
      else
      {
        *(_QWORD *)(a1 + 8) = std::_Uninitialized_move<CPrimitiveColor * *>((void *)(v4 - v22), v23, *(char **)(a1 + 8));
        memmove_0(&a2[v22], a2, v4 - v22 - (_QWORD)a2);
      }
      memmove_0(a2, a3, v22);
    }
    else
    {
      v11 = 0x1FFFFFFFFFFFFFFFLL;
      v12 = (v4 - (__int64)v8) >> 3;
      if ( a4 > 0x1FFFFFFFFFFFFFFFLL - v12 )
      {
        std::vector<TMil3DRect<float,TMilRect_<float,D2D_RECT_F,D3D_RECT_F,D2D_POINTANDSIZE_F,RectUniqueness::NotNeeded>,D3D_RECT_F,MilPointAndSizeF,RectUniqueness::NotNeeded>>::_Xlength();
      }
      v13 = v12 + a4;
      v14 = (v6 - (__int64)v8) >> 3;
      v28 = v12 + a4;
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
      v17 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(size_of);
      v24[0] = a1;
      v24[2] = v11;
      v18 = (a2 - v8) >> 3;
      v19 = &v17[8 * v18];
      v27 = &v17[8 * v18 + 8 * a4];
      v26 = v27;
      memmove_0(v19, a3, 8 * a4);
      v25 = v19;
      if ( a4 == 1 && a2 == (char *)v4 )
      {
        v20 = v17;
        v21 = v8;
      }
      else
      {
        std::_Uninitialized_move<CPrimitiveColor * *>(v8, (__int64)a2, v17);
        v20 = v27;
        v21 = a2;
        v25 = v17;
      }
      std::_Uninitialized_move<CPrimitiveColor * *>(v21, v4, v20);
      v24[1] = 0LL;
      std::vector<CBaseExpression *>::_Change_array(a1, (__int64)v17, v28, v11);
      std::vector<CColorGradientStop *>::_Reallocation_guard::~_Reallocation_guard((__int64)v24);
    }
  }
}
