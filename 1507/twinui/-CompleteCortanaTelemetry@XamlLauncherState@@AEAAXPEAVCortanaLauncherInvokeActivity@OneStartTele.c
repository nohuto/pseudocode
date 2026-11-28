/*
 * XREFs of ?CompleteCortanaTelemetry@XamlLauncherState@@AEAAXPEAVCortanaLauncherInvokeActivity@OneStartTelemetry@@@Z @ 0x1801B91A8
 * Callers:
 *     ?OnSessionBecameIdle@XamlLauncherState@@QEAAJXZ @ 0x18001C398 (-OnSessionBecameIdle@XamlLauncherState@@QEAAJXZ.c)
 *     ?OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x180370300 (-OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience.c)
 * Callees:
 *     ?CancelCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ @ 0x1801B9184 (-CancelCortanaTelemetryTimeout@XamlLauncherState@@AEAAXXZ.c)
 */

void __fastcall XamlLauncherState::CompleteCortanaTelemetry(
        XamlLauncherState *this,
        struct OneStartTelemetry::CortanaLauncherInvokeActivity *a2)
{
  XamlLauncherState::CancelCortanaTelemetryTimeout(this);
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)a2, 0);
}
