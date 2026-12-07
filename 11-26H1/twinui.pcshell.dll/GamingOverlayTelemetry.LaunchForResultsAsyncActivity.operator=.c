/*
 * XREFs of ??4LaunchForResultsAsyncActivity@GamingOverlayTelemetry@@QEAAAEAV01@$$QEAV01@@Z
 * Callers:
 *     GamingOverlayExperienceManager::LaunchForResultsAsyncInternal$_ResumeCoro$1
 * Callees:
 *     ??0?$ActivityBase@VGamingOverlayTelemetry@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z
 *     ??1LaunchForResultsAsyncActivity@GamingOverlayTelemetry@@QEAA@XZ
 *     ??4?$ActivityBase@VGamingOverlayTelemetry@@$0A@$0A@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAAEAV01@$$QEAV01@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall GamingOverlayTelemetry::LaunchForResultsAsyncActivity::operator=(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v5[42]; // [rsp+20h] [rbp-168h] BYREF

  memset_0(v5, 0, sizeof(v5));
  wil::ActivityBase<GamingOverlayTelemetry,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<GamingOverlayTelemetry,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v5,
    a1,
    *(_DWORD *)(a1 + 312) != 0);
  v5[0] = (volatile signed __int32 *)&GamingOverlayTelemetry::LaunchForResultsAsyncActivity::`vftable';
  wil::ActivityBase<GamingOverlayTelemetry,0,0,5,50331648,_TlgReflectorTag_Param0IsProviderType>::operator=(
    (_QWORD *)a1,
    a2);
  GamingOverlayTelemetry::LaunchForResultsAsyncActivity::~LaunchForResultsAsyncActivity(v5);
  return a1;
}
