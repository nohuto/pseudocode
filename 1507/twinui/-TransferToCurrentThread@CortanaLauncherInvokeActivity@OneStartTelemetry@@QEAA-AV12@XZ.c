/*
 * XREFs of ?TransferToCurrentThread@CortanaLauncherInvokeActivity@OneStartTelemetry@@QEAA?AV12@XZ @ 0x1801BC588
 * Callers:
 *     ?OnSessionBecameIdle@XamlLauncherState@@QEAAJXZ @ 0x18001C398 (-OnSessionBecameIdle@XamlLauncherState@@QEAAJXZ.c)
 *     ?OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z @ 0x180370300 (-OnCortanaFailedToGetForeground@XamlLauncherState@@QEAAJPEAUICortanaExperienceManager@Experience.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z @ 0x180073AD0 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z.c)
 */

_QWORD *__fastcall OneStartTelemetry::CortanaLauncherInvokeActivity::TransferToCurrentThread(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  LOBYTE(a3) = **(_DWORD **)(a1 + 48) == 1;
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>((__int64)a2, a1, a3, a4);
  *a2 = &OneStartTelemetry::CortanaLauncherInvokeActivity::`vftable';
  return a2;
}
