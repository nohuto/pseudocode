/*
 * XREFs of ??$Make@VCDCompositionVariableTransformer@@AEAPEAUIDCompositionAnimation@@HAEAM@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCDCompositionVariableTransformer@@@12@AEAPEAUIDCompositionAnimation@@$$QEAHAEAM@Z @ 0x180243694
 * Callers:
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x180245850 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x180245C10 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_3d475bb1f28b4e2f19fa8ca7cf508194_@@@CDCom.c)
 *     ?OnCurveChanged@?$CVariableCurveChangeHandler@V_lambda_cea41ffdb189d24e24b1661af369bd71_@@@CDCompAbstractThumbnail@@UEAAJPEAUIUIAnimationVariable2@@@Z @ 0x180245FD0 (-OnCurveChanged@-$CVariableCurveChangeHandler@V_lambda_cea41ffdb189d24e24b1661af369bd71_@@@CDCom.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CDCompositionVariableTransformer@@QEAA@PEAUIDCompositionAnimation@@MM@Z @ 0x1801BAEC4 (--0CDCompositionVariableTransformer@@QEAA@PEAUIDCompositionAnimation@@MM@Z.c)
 *     ??1?$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1801BC854 (--1-$MakeAllocator@VCPlayToTarget@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Attach@?$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z @ 0x1801BCA00 (-Attach@-$ComPtr@VCDevicesFlowCF@@@WRL@Microsoft@@QEAAXPEAVCDevicesFlowCF@@@Z.c)
 */

_QWORD *__fastcall Microsoft::WRL::Details::Make<CDCompositionVariableTransformer,IDCompositionAnimation * &,int,float &>(
        _QWORD *a1,
        struct IDCompositionAnimation **a2,
        int *a3,
        float *a4)
{
  void *v8; // rax
  CDCompositionVariableTransformer *v9; // rax
  void *v11; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v8;
  if ( v8 )
  {
    v9 = CDCompositionVariableTransformer::CDCompositionVariableTransformer(
           (CDCompositionVariableTransformer *)v8,
           *a2,
           (float)*a3,
           *a4);
    Microsoft::WRL::ComPtr<CDevicesFlowCF>::Attach(a1, (__int64)v9);
    v11 = 0LL;
  }
  Microsoft::WRL::Details::MakeAllocator<CPlayToTarget>::~MakeAllocator<CPlayToTarget>(&v11);
  return a1;
}
