/*
 * XREFs of ??4WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18049F674
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18049F7A0 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ??4?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B8250 (--4-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@@Z @ 0x1800B830C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??1WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA@XZ @ 0x18049F61C (--1WindowArrangementHotkeyMode@CSnapComponentTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall CSnapComponentTelemetry::WindowArrangementHotkeyMode::operator=(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v5[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>((struct wil::details::IFailureCallback *)v5);
  v5[0] = (volatile signed __int32 *)&CSnapComponentTelemetry::WindowArrangementHotkeyMode::`vftable';
  wil::ActivityBase<1,35184372088832,5>::operator=(a1, a2);
  CSnapComponentTelemetry::WindowArrangementHotkeyMode::~WindowArrangementHotkeyMode(v5);
  return a1;
}
