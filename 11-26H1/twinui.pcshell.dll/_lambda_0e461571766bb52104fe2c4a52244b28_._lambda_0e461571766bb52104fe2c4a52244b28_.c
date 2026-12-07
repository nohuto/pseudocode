/*
 * XREFs of _lambda_0e461571766bb52104fe2c4a52244b28_::_lambda_0e461571766bb52104fe2c4a52244b28_
 * Callers:
 *     Microsoft::WRL::Details::Make_Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0e461571766bb52104fe2c4a52244b28_____lambda_0e461571766bb52104fe2c4a52244b28___
 * Callees:
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$00$0A@$04$0CAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0hstring@winrt@@QEAA@AEBU01@@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_0e461571766bb52104fe2c4a52244b28_::_lambda_0e461571766bb52104fe2c4a52244b28_(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v4; // rcx

  *(_WORD *)a1 = *(_WORD *)a2;
  wil::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,1,0,5,33554432,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(a1 + 8),
    a2 + 8,
    *(_DWORD *)(a2 + 320) != 0);
  *(_QWORD *)(a1 + 8) = &SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_ActivateSearch::`vftable';
  winrt::hstring::hstring((winrt::hstring *)(a1 + 344), (const struct winrt::hstring *)(a2 + 344));
  *(_BYTE *)(a1 + 352) = *(_BYTE *)(a2 + 352);
  *(_QWORD *)(a1 + 360) = *(_QWORD *)(a2 + 360);
  Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)(a1 + 360));
  *(_BYTE *)(a1 + 368) = *(_BYTE *)(a2 + 368);
  v4 = (_QWORD *)(a2 + 376);
  *(_QWORD *)(a1 + 376) = 0LL;
  if ( a1 + 376 != a2 + 376 )
  {
    *(_QWORD *)(a1 + 376) = *v4;
    *v4 = 0LL;
  }
  *(_QWORD *)(a1 + 384) = *(_QWORD *)(a2 + 384);
  return a1;
}
