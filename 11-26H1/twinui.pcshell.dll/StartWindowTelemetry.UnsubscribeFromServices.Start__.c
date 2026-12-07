/*
 * XREFs of ??$Start@$$V@UnsubscribeFromServices@StartWindowTelemetry@@SA?AV01@XZ
 * Callers:
 *     ?UnsubscribeFromServices@XamlLauncher@@UEAAJPEAUIServiceProvider@@@Z
 * Callees:
 *     ??0?$ActivityBase@VLauncherTelemetryLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ?StartActivity@UnsubscribeFromServices@StartWindowTelemetry@@QEAAXXZ
 */

StartWindowTelemetry::UnsubscribeFromServices *__fastcall StartWindowTelemetry::UnsubscribeFromServices::Start<>(
        StartWindowTelemetry::UnsubscribeFromServices *this)
{
  wil::ActivityBase<LauncherTelemetryLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<LauncherTelemetryLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)this,
    (__int64)"UnsubscribeFromServices");
  *(_QWORD *)this = &StartWindowTelemetry::UnsubscribeFromServices::`vftable';
  StartWindowTelemetry::UnsubscribeFromServices::StartActivity(this);
  return this;
}
