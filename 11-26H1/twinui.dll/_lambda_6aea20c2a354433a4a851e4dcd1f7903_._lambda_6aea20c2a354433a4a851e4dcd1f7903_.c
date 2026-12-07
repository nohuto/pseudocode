/*
 * XREFs of _lambda_6aea20c2a354433a4a851e4dcd1f7903_::_lambda_6aea20c2a354433a4a851e4dcd1f7903_
 * Callers:
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ
 * Callees:
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ?InternalAddRef@?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@IEBAXXZ
 */

__int64 *__fastcall lambda_6aea20c2a354433a4a851e4dcd1f7903_::_lambda_6aea20c2a354433a4a851e4dcd1f7903_(
        __int64 *a1,
        volatile int *a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v6; // r8
  __int64 *result; // rax

  *a1 = *(_QWORD *)a2;
  Microsoft::WRL::ComPtr<Windows::Internal::UI::SoftLanding::CSoftLandingPresenter>::InternalAddRef(a1, a2);
  wil::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SoftLandingLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)(a1 + 1),
    v6);
  a1[1] = (__int64)&SoftLandingTelemetry::ActivatePresenter::`vftable';
  result = a1;
  a1[43] = a4;
  return result;
}
