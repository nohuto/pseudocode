/*
 * XREFs of ?TransferToMember@TMCSwitchMode@TabletModeControllerTelemetry@@QEAA?AV12@XZ @ 0x1800C80A8
 * Callers:
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1800C97A0 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z @ 0x180073AD0 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z.c)
 */

_QWORD *__fastcall TabletModeControllerTelemetry::TMCSwitchMode::TransferToMember(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        const char *a4)
{
  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>((__int64)a2, a1, 0LL, a4);
  *a2 = &TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  return a2;
}
