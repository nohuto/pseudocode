/*
 * XREFs of ??$RuntimeClassInitialize@IV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@Z @ 0x1802BBA70
 * Callers:
 *     ??$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEAIAEAIV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEAI1$$QEAV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@Z @ 0x1802BB8E0 (--$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEAIAEAIV_lambda_e748dd4c751b01ea5e.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180153CD0 (-Release@-$RuntimeClass@U-$InterfaceList@UIDispatchNotification@@VNil@Details@WRL@Microsoft@@@De.c)
 *     ??$Make@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_e748dd4c751b01ea5eefd3e912653520_@@$01@Details@WRL@Microsoft@@AEAV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@U?$InvokeHelper@UIPopupCommandHandler@@V_lambda_e748dd4c751b01ea5eefd3e912653520_@@$01@Details@WRL@Microsoft@@@12@AEAV_lambda_e748dd4c751b01ea5eefd3e912653520_@@@Z @ 0x1802BB770 (--$Make@U-$InvokeHelper@UIPopupCommandHandler@@V_lambda_e748dd4c751b01ea5eefd3e912653520_@@$01@D.c)
 *     ??4?$ComPtr@V?$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1805769F4 (--4-$ComPtr@V-$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Mi.c)
 *     ?RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z @ 0x180580B14 (-RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z.c)
 */

__int64 __fastcall CLambdaCommandHandler::RuntimeClassInitialize<unsigned int,_lambda_e748dd4c751b01ea5eefd3e912653520_>(
        CBaseCommandHandler *this,
        unsigned int a2,
        unsigned int a3,
        __int64 *a4)
{
  __int64 *v7; // rax
  volatile int *v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  void *v11; // rdx
  __int64 v13; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14[6]; // [rsp+28h] [rbp-30h] BYREF

  v14[0] = *a4;
  v7 = Microsoft::WRL::Details::Make<Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_e748dd4c751b01ea5eefd3e912653520_,2>,_lambda_e748dd4c751b01ea5eefd3e912653520_ &>(
         &v13,
         v14);
  v9 = *v7;
  *v7 = 0LL;
  v14[0] = v9;
  v10 = v13;
  if ( v13 )
  {
    v13 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDispatchNotification,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v10,
      v8);
  }
  Microsoft::WRL::ComPtr<CRefCountedObject<CCompoundDisplacementHandler::DisplacementEvaluation>>::operator=(
    (char *)this + 48,
    v14);
  if ( v14[0] )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v14[0] + 16LL))(v14[0]);
  if ( *((_QWORD *)this + 6) )
    return CBaseCommandHandler::RuntimeClassInitialize(this, v11, a2, a3);
  else
    return 2147942414LL;
}
