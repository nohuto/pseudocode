/*
 * XREFs of _lambda_5639602b7aa1d93dcbb1bd59a57494d8_::_lambda_5639602b7aa1d93dcbb1bd59a57494d8_
 * Callers:
 *     ?OnViewCreatedInternal@UwpViewEventObserver@KeyboardHosting@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 *__fastcall lambda_5639602b7aa1d93dcbb1bd59a57494d8_::_lambda_5639602b7aa1d93dcbb1bd59a57494d8_(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        __int64 *a4,
        volatile signed __int32 **a5)
{
  __int64 v8; // rcx
  __int64 v9; // rax

  v8 = *a2;
  *a1 = *a2;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  a1[1] = 0LL;
  a1[2] = 0LL;
  if ( a3[1] )
  {
    a1[1] = *a3;
    v9 = a3[1];
    a1[2] = v9;
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 12));
  }
  a1[3] = *a4;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)(a1 + 4),
    a5);
  a1[4] = (__int64)&TouchKeyboardExperienceTelemetryLogger::OnViewCreated::`vftable';
  return a1;
}
