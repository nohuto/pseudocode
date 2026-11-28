/*
 * XREFs of _lambda_6aea20c2a354433a4a851e4dcd1f7903_::_lambda_6aea20c2a354433a4a851e4dcd1f7903_ @ 0x18033C924
 * Callers:
 *     ?Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ @ 0x18033D5EC (-Activate@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@QEAAJXZ.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x180016A74 (-InternalAddRef@-$ComPtr@VCSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@@WRL@Microsoft@.c)
 *     ??0?$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z @ 0x18033CAA0 (--0-$ActivityBase@VSoftLandingLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_P_ea_18033CAA0.c)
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
    a1 + 1,
    v6);
  a1[1] = (__int64)&SoftLandingTelemetry::ActivatePresenter::`vftable';
  result = a1;
  a1[43] = a4;
  return result;
}
