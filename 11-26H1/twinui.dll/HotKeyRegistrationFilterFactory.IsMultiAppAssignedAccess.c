/*
 * XREFs of ?IsMultiAppAssignedAccess@HotKeyRegistrationFilterFactory@@AEAA_NXZ
 * Callers:
 *     ??0CImmersiveWindowMessageService@@QEAA@XZ
 * Callees:
 *     ??0?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ
 *     ??1ThreadFailureCallbackHolder@details@wil@@QEAA@XZ
 *     ?Destroy@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ
 *     ?GetCurrentUserSidString@@YAJPEAPEAG@Z
 *     ?reset@?$shared_object@V?$ActivityData@VWindowMessageServiceLogging@@U_TlgReflectorTag_Param0IsProviderType@@@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@@details@wil@@QEAAXXZ
 *     ?StartActivity@QueryAssignedAccessType@WindowMessageServiceTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VWindowMessageServiceLogging@@$0A@$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     IsUserSidAssignedAccessMultiApp
 */

// Hidden C++ exception states: #wind=4
bool __fastcall HotKeyRegistrationFilterFactory::IsMultiAppAssignedAccess(HotKeyRegistrationFilterFactory *this)
{
  BOOL v1; // ebx
  bool v2; // bl
  HLOCAL hMem; // [rsp+20h] [rbp-E0h] BYREF
  void **v5; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v6[272]; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v7; // [rsp+148h] [rbp+48h] BYREF
  _BYTE v8[48]; // [rsp+150h] [rbp+50h] BYREF

  wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v5);
  v5 = &WindowMessageServiceTelemetry::QueryAssignedAccessType::`vftable';
  WindowMessageServiceTelemetry::QueryAssignedAccessType::StartActivity((WindowMessageServiceTelemetry::QueryAssignedAccessType *)&v5);
  hMem = 0LL;
  if ( (int)GetCurrentUserSidString((LPWSTR *)&hMem) < 0 )
  {
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v5, -2147467259);
    if ( hMem )
    {
      LocalFree(hMem);
    }
    v2 = 0;
  }
  else
  {
    v1 = IsUserSidAssignedAccessMultiApp((unsigned __int16 *)hMem);
    wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v5, 0);
    v2 = v1;
    if ( hMem )
    {
      LocalFree(hMem);
    }
  }
  v5 = &WindowMessageServiceTelemetry::QueryAssignedAccessType::`vftable';
  wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((volatile signed __int32 **)&v5);
  wil::details::ThreadFailureCallbackHolder::~ThreadFailureCallbackHolder((wil::details::ThreadFailureCallbackHolder *)v8);
  wil::details::shared_object<wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType>>::reset(&v7);
  wil::ActivityBase<WindowMessageServiceLogging,0,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType>::~ActivityData<WindowMessageServiceLogging,_TlgReflectorTag_Param0IsProviderType>((__int64)v6);
  return v2;
}
