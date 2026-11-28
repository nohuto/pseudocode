/*
 * XREFs of ?AnimateMinimizedSwitchItem@MultitaskingViewDismissalAnimationCoordinator@@MEAAXPEAUISwitchItemElement@@PEAUIDCompBatchAnimationCallback@@@Z @ 0x18039AF70
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@V?$CAnimationCallbackHandler@V_lambda_2fb984078c967add66373b7f468557a0_@@V_lambda_9da00516feac77562f1c79d02f647ab1_@@@DCompThumbnailHelpers@@AEAV_lambda_2fb984078c967add66373b7f468557a0_@@AEAV_lambda_9da00516feac77562f1c79d02f647ab1_@@AEAPEAUIDCompBatchAnimationCallback@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@V?$CAnimationCallbackHandler@V_lambda_2fb984078c967add66373b7f468557a0_@@V_lambda_9da00516feac77562f1c79d02f647ab1_@@@DCompThumbnailHelpers@@@12@AEAV_lambda_2fb984078c967add66373b7f468557a0_@@AEAV_lambda_9da00516feac77562f1c79d02f647ab1_@@AEAPEAUIDCompBatchAnimationCallback@@@Z @ 0x18039F158 (--$Make@V-$CAnimationCallbackHandler@V_lambda_2fb984078c967add66373b7f468557a0_@@V_lambda_9da005.c)
 */

void __fastcall MultitaskingViewDismissalAnimationCoordinator::AnimateMinimizedSwitchItem(
        MultitaskingViewDismissalAnimationCoordinator *this,
        struct ISwitchItemElement *a2,
        struct IDCompBatchAnimationCallback *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r8
  void (__fastcall ***v7)(_QWORD, GUID *, __int64 *); // rbx
  int v8; // eax
  int v9; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v11; // [rsp+48h] [rbp+10h] BYREF
  struct IDCompBatchAnimationCallback *v12; // [rsp+50h] [rbp+18h] BYREF
  void (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp+20h] BYREF

  v11 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
  v11 = 0LL;
  v12 = a3;
  Microsoft::WRL::Details::Make<DCompThumbnailHelpers::CAnimationCallbackHandler<_lambda_2fb984078c967add66373b7f468557a0_,_lambda_9da00516feac77562f1c79d02f647ab1_>,_lambda_2fb984078c967add66373b7f468557a0_ &,_lambda_9da00516feac77562f1c79d02f647ab1_ &,IDCompBatchAnimationCallback * &>(
    &v13,
    v5,
    v6,
    &v12);
  v7 = v13;
  if ( v13 )
  {
    (**v13)(v13, &GUID_bac5f55a_ba7c_414c_b599_fbf850f553c6, &v11);
    ((void (__fastcall *)(void (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v7)[2])(v7);
  }
  v8 = (*(__int64 (__fastcall **)(struct ISwitchItemElement *, _QWORD, __int64, __int64))(*(_QWORD *)a2 + 48LL))(
         a2,
         0LL,
         11LL,
         v11);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2E,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewdismissalanimationcoordinator.cpp",
      (const char *)(unsigned int)v8);
  v9 = (*(__int64 (__fastcall **)(struct ISwitchItemElement *, __int64, __int64, __int64))(*(_QWORD *)a2 + 48LL))(
         a2,
         1LL,
         11LL,
         v11);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x2F,
      (__int64)"shell\\twinui\\multitaskingview\\lib\\multitaskingviewdismissalanimationcoordinator.cpp",
      (const char *)(unsigned int)v9);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v11);
}
