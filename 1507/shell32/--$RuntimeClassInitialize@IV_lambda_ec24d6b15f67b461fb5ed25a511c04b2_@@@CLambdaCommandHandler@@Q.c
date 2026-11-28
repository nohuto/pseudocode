/*
 * XREFs of ??$RuntimeClassInitialize@IV_lambda_ec24d6b15f67b461fb5ed25a511c04b2_@@@CLambdaCommandHandler@@QEAAJIIAEBV_lambda_ec24d6b15f67b461fb5ed25a511c04b2_@@@Z @ 0x1805D93A8
 * Callers:
 *     ??$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEBIAEBIV_lambda_ec24d6b15f67b461fb5ed25a511c04b2_@@@Details@WRL@Microsoft@@YAJPEAPEAUIPopupCommand@@AEBI1$$QEAV_lambda_ec24d6b15f67b461fb5ed25a511c04b2_@@@Z @ 0x1805D92C8 (--$MakeAndInitialize@VCLambdaCommandHandler@@UIPopupCommand@@AEBIAEBIV_lambda_ec24d6b15f67b461fb.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@QEAA@XZ @ 0x180240FFC (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@UIPopupCommandHandler@@VNil@Details@23.c)
 *     ??4?$ComPtr@V?$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1805769F4 (--4-$ComPtr@V-$CRefCountedObject@VDisplacementEvaluation@CCompoundDisplacementHandler@@@@@WRL@Mi.c)
 *     ?RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z @ 0x180580B14 (-RuntimeClassInitialize@CBaseCommandHandler@@QEAAJPEAXII@Z.c)
 */

__int64 __fastcall CLambdaCommandHandler::RuntimeClassInitialize<unsigned int,_lambda_ec24d6b15f67b461fb5ed25a511c04b2_>(
        CBaseCommandHandler *this,
        int a2,
        unsigned int a3,
        __int64 *a4)
{
  __int64 v4; // rsi
  _QWORD *v7; // rdi
  _QWORD *v9; // rax
  _QWORD *v10; // rbx
  void *v11; // rdx
  _QWORD *v13; // [rsp+40h] [rbp+8h] BYREF

  v4 = *a4;
  v7 = 0LL;
  v9 = operator new((DirectUI *)0x18, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v9;
  if ( v9 )
  {
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,IPopupCommandHandler,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>((__int64)v9);
    v10[2] = v4;
    *v10 = &Microsoft::WRL::Details::InvokeHelper<IPopupCommandHandler,_lambda_ec24d6b15f67b461fb5ed25a511c04b2_,2>::`vftable';
    v7 = v10;
  }
  v13 = v7;
  Microsoft::WRL::ComPtr<CRefCountedObject<CCompoundDisplacementHandler::DisplacementEvaluation>>::operator=(
    (__int64 *)this + 6,
    (char *)&v13);
  if ( v13 )
    (*(void (__fastcall **)(_QWORD *))(*v13 + 16LL))(v13);
  if ( *((_QWORD *)this + 6) )
    return CBaseCommandHandler::RuntimeClassInitialize(this, v11, a2, a3);
  else
    return 2147942414LL;
}
