/*
 * XREFs of _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::_lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_
 * Callers:
 *     ?OnCommand@TextUIController@KeyboardHosting@@UEAAJPEAUIApplicationFrame@@PEBU_GUID@@K@Z
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     ??0?$com_ptr_t@UIApplicationFrame@@Uerr_exception_policy@wil@@@wil@@QEAA@PEAUIApplicationFrame@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::_lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_(
        __int64 a1,
        __int64 *a2,
        _OWORD *a3,
        __int64 *a4,
        _QWORD *a5,
        volatile signed __int32 **a6)
{
  __int64 v9; // rcx

  wil::com_ptr_t<IApplicationFrame,wil::err_exception_policy>::com_ptr_t<IApplicationFrame,wil::err_exception_policy>(
    (_QWORD *)a1,
    *a2);
  *(_OWORD *)(a1 + 8) = *a3;
  v9 = *a4;
  *(_QWORD *)(a1 + 24) = *a4;
  if ( v9 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 8LL))(v9);
  }
  *(_QWORD *)(a1 + 32) = *a5;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    a1 + 40,
    a6);
  *(_QWORD *)(a1 + 40) = &TouchKeyboardExperienceTelemetryLogger::OnApplicationFrameCommand::`vftable';
  return a1;
}
