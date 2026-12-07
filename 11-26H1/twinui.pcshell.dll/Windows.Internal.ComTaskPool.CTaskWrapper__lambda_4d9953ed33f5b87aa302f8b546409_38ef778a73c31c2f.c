/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d9953ed33f5b87aa302f8b546409f10___::CTaskWrapper__lambda_4d9953ed33f5b87aa302f8b546409f10_____lambda_4d9953ed33f5b87aa302f8b546409f10___
 * Callers:
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_4d9953ed33f5b87aa302f8b546409f10___
 * Callees:
 *     ??0?$ActivityBase@VSearchAppLauncherLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIComPoolTask@Internal@Windows@@@WRL@Microsoft@@QEAA@XZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_4d9953ed33f5b87aa302f8b546409f10___::CTaskWrapper__lambda_4d9953ed33f5b87aa302f8b546409f10_____lambda_4d9953ed33f5b87aa302f8b546409f10___(
        __int64 a1,
        __int64 a2)
{
  Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,Windows::Internal::IComPoolTask>((_QWORD *)a1);
  wil::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<SearchAppLauncherLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)(a1 + 16),
    a2,
    *(_DWORD *)(a2 + 312) != 0);
  *(_QWORD *)(a1 + 16) = &SearchAppExperienceManagerTelemetry::UndockedSearchExperienceManager_TrySetWebSearchEnabledStateOnUpdate::`vftable';
  *(_BYTE *)(a1 + 352) = *(_BYTE *)(a2 + 336);
  *(_BYTE *)(a1 + 353) = *(_BYTE *)(a2 + 337);
  *(_QWORD *)a1 = &off_180778810;
  return a1;
}
