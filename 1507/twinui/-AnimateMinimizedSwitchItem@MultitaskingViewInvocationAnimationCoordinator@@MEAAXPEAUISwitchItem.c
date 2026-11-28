/*
 * XREFs of ?AnimateMinimizedSwitchItem@MultitaskingViewInvocationAnimationCoordinator@@MEAAXPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18039F210
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CAnimationCallbackHandler@V_lambda_2fb984078c967add66373b7f468557a0_@@V_lambda_9da00516feac77562f1c79d02f647ab1_@@@DCompThumbnailHelpers@@AEAV_lambda_2fb984078c967add66373b7f468557a0_@@AEAV_lambda_9da00516feac77562f1c79d02f647ab1_@@AEAPEAUIDCompBatchAnimationCallback@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAnimationCallbackHandler@V_lambda_2fb984078c967add66373b7f468557a0_@@V_lambda_9da00516feac77562f1c79d02f647ab1_@@@DCompThumbnailHelpers@@@12@AEAV_lambda_2fb984078c967add66373b7f468557a0_@@AEAV_lambda_9da00516feac77562f1c79d02f647ab1_@@AEAPEAUIDCompBatchAnimationCallback@@@Z @ 0x18039F158 (--$Make@V-$CAnimationCallbackHandler@V_lambda_2fb984078c967add66373b7f468557a0_@@V_lambda_9da005.c)
 */

void __fastcall MultitaskingViewInvocationAnimationCoordinator::AnimateMinimizedSwitchItem(
        MultitaskingViewInvocationAnimationCoordinator *this,
        struct ISwitchItemElement *a2,
        struct IDCompBatchAnimationCallback *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r8
  void (__fastcall ***v9)(_QWORD, GUID *, __int64 *); // rbx
  int v10; // eax
  int v11; // eax
  int v12; // eax
  int v13; // eax
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  __int64 v15; // [rsp+60h] [rbp+30h] BYREF
  struct IDCompBatchAnimationCallback *v16; // [rsp+68h] [rbp+38h] BYREF
  void (__fastcall ***v17)(_QWORD, GUID *, __int64 *); // [rsp+70h] [rbp+40h] BYREF

  v15 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  v15 = 0LL;
  v16 = a3;
  Microsoft::WRL::Details::Make<DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_2fb984078c967add66373b7f468557a0_,_lambda_9da00516feac77562f1c79d02f647ab1_>,_lambda_2fb984078c967add66373b7f468557a0_ &,_lambda_9da00516feac77562f1c79d02f647ab1_ &,IDCompBatchAnimationCallback * &>(
    &v17,
    v6,
    v7,
    (__int64 *)&v16);
  v9 = v17;
  if ( v17 )
  {
    (**v17)(v17, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, &v15);
    ((void (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v9)[2])(v9);
  }
  if ( !*((_QWORD *)this + 11) )
  {
    v10 = (*(__int64 (__fastcall **)(struct ISwitchItemElement *, _QWORD, __int64, _QWORD, __int64))(*(_QWORD *)a2 + 56LL))(
            a2,
            0LL,
            v8,
            0LL,
            v15);
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x24,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
        (const char *)(unsigned int)v10);
    v11 = (*(__int64 (__fastcall **)(struct ISwitchItemElement *, __int64))(*(_QWORD *)a2 + 56LL))(a2, 1LL);
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x25,
        (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
        (const char *)(unsigned int)v11);
  }
  v12 = (*(__int64 (__fastcall **)(struct ISwitchItemElement *, _QWORD, __int64, __int64))(*(_QWORD *)a2 + 48LL))(
          a2,
          0LL,
          9LL,
          v15);
  if ( v12 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x28,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      (const char *)(unsigned int)v12);
  v13 = (*(__int64 (__fastcall **)(struct ISwitchItemElement *, __int64, __int64, __int64))(*(_QWORD *)a2 + 48LL))(
          a2,
          1LL,
          10LL,
          v15);
  if ( v13 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x29,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewinvocationanimationcoordinator.cpp",
      (const char *)(unsigned int)v13);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
}
