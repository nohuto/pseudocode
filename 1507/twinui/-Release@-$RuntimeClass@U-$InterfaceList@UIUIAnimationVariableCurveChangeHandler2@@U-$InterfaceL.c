/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U?$InterfaceList@UIUIAnimationVariableOffset@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800A07F0
 * Callers:
 *     ??$_InitializeVariable@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@CDCompAbstractThumbnail@@AEAAJQEANHPEAPEAUIUIAnimationVariable2@@PEAPEAUIUIAnimationVariableOffset@@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@Z @ 0x18008DB00 (--$_InitializeVariable@V_lambda_577d3f7a8d1abda85a7d781b2f3c5151_@@@CDCompAbstractThumbnail@@AEA.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@U?$InterfaceList@UIUIAnimationVariableOffset@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@W7EAAKXZ @ 0x18014FFC0 (-Release@-$RuntimeClass@U-$InterfaceList@UIUIAnimationVariableCurveChangeHandler2@@_ea_18014FFC0.c)
 * Callees:
 *     ??_E?$CVariableCurveChangeHandler@V_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@@CDCompAbstractThumbnail@@UEAAPEAXI@Z @ 0x1800A0950 (--_E-$CVariableCurveChangeHandler@V_lambda_15e5fcd9539fc948f0cd877d377c90bf_@@@CDCompAbstractThu.c)
 *     ??_G?$CVariableCurveChangeHandler@V_lambda_06ed87b6f0e51995ce8a9c1993c10c94_@@@CDCompAbstractThumbnail@@UEAAPEAXI@Z @ 0x1800A0F10 (--_G-$CVariableCurveChangeHandler@V_lambda_06ed87b6f0e51995ce8a9c1993c10c94_@@@CDCompAbstractThu.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableCurveChangeHandler2,Microsoft::WRL::Details::InterfaceList<IUIAnimationVariableOffset,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v3; // esi
  void (__fastcall *v4)(__int64, __int64); // rdi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 20), a2);
  if ( !v3 )
  {
    if ( a1 )
    {
      v4 = *(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 32LL);
      if ( (char *)v4 == (char *)CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_06ed87b6f0e51995ce8a9c1993c10c94_>::`scalar deleting destructor' )
      {
        CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_06ed87b6f0e51995ce8a9c1993c10c94_>::`scalar deleting destructor'(
          a1,
          v3 + 1);
      }
      else if ( (char *)v4 == (char *)CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_15e5fcd9539fc948f0cd877d377c90bf_>::`vector deleting destructor' )
      {
        CDCompAbstractThumbnail::CVariableCurveChangeHandler<_lambda_15e5fcd9539fc948f0cd877d377c90bf_>::`vector deleting destructor'(
          a1,
          1LL);
      }
      else
      {
        v4(a1, 1LL);
      }
    }
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
