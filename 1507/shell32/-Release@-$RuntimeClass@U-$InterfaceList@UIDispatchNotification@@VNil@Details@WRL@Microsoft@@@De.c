/*
 * XREFs of ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180153CD0
 * Callers:
 *     ??$Make@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_e376bf4a5c25ca9132d6c33065db3338_@@$01@Details@WRL@Microsoft@@AEAV_lambda_e376bf4a5c25ca9132d6c33065db3338_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_e376bf4a5c25ca9132d6c33065db3338_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_e376bf4a5c25ca9132d6c33065db3338_@@@Z @ 0x180240E6C (--$Make@U-$InvokeHelper@UIPopupCommandHandler@@V_lambda_e376bf4a5c25ca9132d6c33065db3338_@@$01@D.c)
 *     ?_ExecModernErrorDialogThreadProc@@YAKPEAX@Z @ 0x180242440 (-_ExecModernErrorDialogThreadProc@@YAKPEAX@Z.c)
 *     ??$Make@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_cdcab533d7fe90c054382b464fa5531f_@@$01@Details@WRL@Microsoft@@AEAV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_cdcab533d7fe90c054382b464fa5531f_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@Z @ 0x1802BB6E0 (--$Make@U-$InvokeHelper@UIPopupCommandHandler@@V_lambda_cdcab533d7fe90c054382b464fa5531f_@@$01@D.c)
 *     ??$Make@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_e748dd4c751b01ea5eefd3e912653520_@@$01@Details@WRL@Microsoft@@AEAV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_e748dd4c751b01ea5eefd3e912653520_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@Z @ 0x1802BB770 (--$Make@U-$InvokeHelper@UIPopupCommandHandler@@V_lambda_e748dd4c751b01ea5eefd3e912653520_@@$01@D.c)
 *     ??$RuntimeClassInitialize@IV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@Z @ 0x1802BB9C0 (--$RuntimeClassInitialize@IV_lambda_cdcab533d7fe90c054382b464fa5531f_@@@CLambdaCommandHandler@@Q.c)
 *     ??$RuntimeClassInitialize@IV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@Z @ 0x1802BBA70 (--$RuntimeClassInitialize@IV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@CLambdaCommandHandler@@Q.c)
 *     ??$Make@UComObject@?1???$Callback@UIPopupCommandHandler@@VCWakeUI@@PEAUIPopupWindow@@PEAUIPopupCommand@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupCommandHandler@@@23@PEAVCWakeUI@@P85@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z@AEAPEAV5@AEAP85@EAAJ12@Z@Details@WRL@Microsoft@@YA?AV?$ComPtr@UComObject@?1???$Callback@UIPopupCommandHandler@@VCWakeUI@@PEAUIPopupWindow@@PEAUIPopupCommand@@@WRL@Microsoft@@YA?AV?$ComPtr@UIPopupCommandHandler@@@23@PEAVCWakeUI@@P85@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z@@12@AEAPEAVCWakeUI@@AEAP84@EAAJPEAUIPopupWindow@@PEAUIPopupCommand@@@Z@Z @ 0x1804678D4 (--$Make@UComObject@-1---$Callback@UIPopupCommandHandler@@VCWakeUI@@PEAUIPopupWindow@@PEAUIPopupC.c)
 *     ?_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z @ 0x1804689EC (-_CreateCommand@CWakeUI@@AEAAJIPEAPEAUIPopupCommand@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801F43D8 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        __int64 a1,
        volatile int *a2)
{
  unsigned int v3; // esi

  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(a1 + 12), a2);
  if ( !v3 )
  {
    if ( a1 )
      (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)a1 + 32LL))(a1, 1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v3;
}
