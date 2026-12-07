/*
 * XREFs of _lambda_6025d827f52e82c26aa8863d8c32f3a7_::_lambda_6025d827f52e82c26aa8863d8c32f3a7_
 * Callers:
 *     ?PreloadInputApp@InputAppLifecycleController@KeyboardHosting@@QEAAXXZ
 *     ?PreloadInputApp@TouchKeyboardExperienceManager@@QEAAXXZ
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall lambda_6025d827f52e82c26aa8863d8c32f3a7_::_lambda_6025d827f52e82c26aa8863d8c32f3a7_(
        __int64 *a1,
        __int64 *a2,
        __int64 *a3,
        volatile signed __int32 **a4)
{
  __int64 v7; // rcx

  v7 = *a2;
  *a1 = *a2;
  if ( v7 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 8LL))(v7);
  }
  a1[1] = *a3;
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)(a1 + 2),
    a4);
  a1[2] = (__int64)&TouchKeyboardExperienceTelemetryLogger::OnPreloadInputAppActivity::`vftable';
  return a1;
}
