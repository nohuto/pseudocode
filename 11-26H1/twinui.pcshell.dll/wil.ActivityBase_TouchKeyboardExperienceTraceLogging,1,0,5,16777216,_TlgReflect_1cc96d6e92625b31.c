/*
 * XREFs of ??0?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@AEBV01@@Z
 * Callers:
 *     ?OnInputAppRequestedHide@TextUIController@KeyboardHosting@@QEAAJI_N@Z
 *     ?OnInputAppRequestedResize@TextUIController@KeyboardHosting@@QEAAJIUtagRECT@@@Z
 *     _lambda_1d844c1b294b67527443dac0186bd23e_::_lambda_1d844c1b294b67527443dac0186bd23e_
 *     _lambda_3108a828ccc78e8ee1f992a9f1631750_::_lambda_3108a828ccc78e8ee1f992a9f1631750_
 *     _lambda_535cda81f56102f1b27ac51931f97a4c_::_lambda_535cda81f56102f1b27ac51931f97a4c_
 *     _lambda_55ba45826ae80f45def6e976b80eef69_::_lambda_55ba45826ae80f45def6e976b80eef69_
 *     _lambda_5639602b7aa1d93dcbb1bd59a57494d8_::_lambda_5639602b7aa1d93dcbb1bd59a57494d8_
 *     _lambda_6025d827f52e82c26aa8863d8c32f3a7_::_lambda_6025d827f52e82c26aa8863d8c32f3a7_
 *     _lambda_983f23733aca17b24221a9b5c7684485_::_lambda_983f23733aca17b24221a9b5c7684485_
 *     _lambda_a8f221a66139164716cdabf9a2f40f47_::_lambda_a8f221a66139164716cdabf9a2f40f47_
 *     _lambda_ad4061d7950439cdef589e0141919a69_::_lambda_ad4061d7950439cdef589e0141919a69_
 *     _lambda_b0bc5d5857463ae8292f7dc9a9336359_::_lambda_b0bc5d5857463ae8292f7dc9a9336359_
 *     _lambda_ccd8414836f968572daf28a0695f9141_::_lambda_ccd8414836f968572daf28a0695f9141_
 *     _lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_::_lambda_cd12f263cbea78b9d82dcd3d1d7e24f8_
 *     _lambda_e72e5590ade9f915f8643d64c8fb7955_::_lambda_e72e5590ade9f915f8643d64c8fb7955_
 * Callees:
 *     ??0?$ActivityData@VViewManagerInteropLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV012@@Z
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$shared_object@V?$ActivityData@VTouchKeyboardExperienceTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAAEAV012@AEBV012@@Z
 *     ?reset@?$shared_object@V?$ActivityData@VTouchKeyboardExperienceTraceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VTouchKeyboardExperienceTraceLogging@@$00$0A@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ
 *     memset_0
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1,
        volatile signed __int32 **a2)
{
  __int64 v4; // rbx
  _QWORD *v5; // rcx
  volatile signed __int32 **v6; // r15
  volatile signed __int32 **v7; // rbx
  volatile signed __int32 *v8; // rax
  volatile signed __int32 *v9; // r14
  volatile signed __int32 *v10; // rax

  *(_QWORD *)a1 = &wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  v4 = a1 + 8;
  *(_DWORD *)(a1 + 8) = 0;
  *(_BYTE *)(a1 + 12) = 0;
  *(_BYTE *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_DWORD *)(a1 + 80) = 0;
  v5 = (_QWORD *)(a1 + 88);
  v5[19] = 0LL;
  v5[20] = 0LL;
  memset_0(v5, 0, 0x98uLL);
  *(_DWORD *)(v4 + 248) = 1;
  *(_QWORD *)(v4 + 256) = 0LL;
  *(_QWORD *)(a1 + 272) = v4;
  v6 = (volatile signed __int32 **)(a1 + 280);
  *(_QWORD *)(a1 + 280) = 0LL;
  *(_QWORD *)(a1 + 288) = 0LL;
  *(_QWORD *)(a1 + 296) = a1;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_DWORD *)(a1 + 312) = 0;
  *(_QWORD *)(a1 + 320) = 0LL;
  *(_BYTE *)(a1 + 328) = 0;
  if ( *(_DWORD *)(a1 + 312) )
  {
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 288));
  }
  v7 = a2 + 35;
  if ( a2[35] )
  {
    *(_QWORD *)(a1 + 272) = a2[34];
    wil::details::shared_object<wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TouchKeyboardExperienceTraceLogging,_TlgReflectorTag_Param0IsProviderType>>::operator=(
      (volatile signed __int32 **)(a1 + 280),
      a2 + 35);
  }
  else
  {
    v8 = (volatile signed __int32 *)operator new(272LL, (const struct std::nothrow_t *)&std::nothrow);
    v9 = v8;
    if ( v8 )
    {
      *v8 = 1;
      wil::ActivityBase<ViewManagerInteropLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>::ActivityData<ViewManagerInteropLogging,_TlgReflectorTag_Param0IsProviderType>(
        (__int64)(v8 + 2),
        (__int64)(a2 + 1));
      wil::details::shared_object<wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TouchKeyboardExperienceTraceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset((volatile signed __int32 **)(a1 + 280));
      *v6 = v9;
      *(_QWORD *)(a1 + 272) = (unsigned __int64)(v9 + 2) & -(__int64)(v9 != 0LL);
      if ( v7 != v6 )
      {
        wil::details::shared_object<wil::ActivityBase<TouchKeyboardExperienceTraceLogging,1,0,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityData<TouchKeyboardExperienceTraceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(a2 + 35);
        v10 = *v6;
        *v7 = *v6;
        if ( v10 )
        {
          _InterlockedIncrement(v10);
        }
      }
      a2[34] = *(volatile signed __int32 **)(a1 + 272);
      a2[40] = (volatile signed __int32 *)(*(_QWORD *)(a1 + 272) + 40LL);
    }
  }
  *(_QWORD *)(a1 + 320) = *(_QWORD *)(a1 + 272) + 40LL;
  return a1;
}
