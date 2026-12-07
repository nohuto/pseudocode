/*
 * XREFs of _lambda_b0bc5d5857463ae8292f7dc9a9336359_::_lambda_b0bc5d5857463ae8292f7dc9a9336359_
 * Callers:
 *     ?OnViewCreated@TouchKeyboardExperienceManager@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@UEventRegistrationToken@@@Z
 * Callees:
 *     ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall lambda_b0bc5d5857463ae8292f7dc9a9336359_::_lambda_b0bc5d5857463ae8292f7dc9a9336359_(
        _QWORD *a1,
        _QWORD *a2,
        __int64 *a3,
        _QWORD *a4,
        _QWORD *a5,
        volatile signed __int32 **a6)
{
  __int64 v8; // rcx
  __int64 v9; // rax

  *a1 = *a2;
  v8 = *a3;
  a1[1] = *a3;
  if ( v8 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 8LL))(v8);
  }
  a1[2] = *a4;
  a1[3] = 0LL;
  a1[4] = 0LL;
  if ( a5[1] )
  {
    a1[3] = *a5;
    v9 = a5[1];
    a1[4] = v9;
    _InterlockedIncrement((volatile signed __int32 *)(v9 + 12));
  }
  wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)(a1 + 5),
    a6);
  a1[5] = &TouchKeyboardExperienceTelemetryLogger::OnViewCreated::`vftable';
  return a1;
}
