/*
 * XREFs of ??4TMCSwitchMode@TabletModeControllerTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800C80D8
 * Callers:
 *     ?HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1800C97A0 (-HandleSwitchModeTelemetry@TabletModeController@@AEAAXW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@@Z @ 0x180073A00 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??4?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180073CC8 (--4-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ @ 0x1800C807C (--1TMCSwitchMode@TabletModeControllerTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

__int64 __fastcall TabletModeControllerTelemetry::TMCSwitchMode::operator=(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  volatile signed __int32 *v7[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(v7, a1, a3, a4);
  v7[0] = (volatile signed __int32 *)&TabletModeControllerTelemetry::TMCSwitchMode::`vftable';
  wil::ActivityBase<1,70368744177664,5>::operator=(a1, a2);
  TabletModeControllerTelemetry::TMCSwitchMode::~TMCSwitchMode(v7);
  return a1;
}
