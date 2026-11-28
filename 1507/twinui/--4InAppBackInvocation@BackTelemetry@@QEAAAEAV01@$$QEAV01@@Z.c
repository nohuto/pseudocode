/*
 * XREFs of ??4InAppBackInvocation@BackTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x18049A058
 * Callers:
 *     ?RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerNotifications@@@Z @ 0x18049A4BC (-RuntimeClassInitialize@WinRTInAppBackHandler@@QEAAJPEAUIApplicationView@@PEAUIInAppBackHandlerN.c)
 * Callees:
 *     ??4?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800B8250 (--4-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@@Z @ 0x1800B830C (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??1InAppBackInvocation@BackTelemetry@@QEAA@XZ @ 0x18049A02C (--1InAppBackInvocation@BackTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall BackTelemetry::InAppBackInvocation::operator=(__int64 a1, __int64 a2)
{
  volatile signed __int32 *v5[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>((struct wil::details::IFailureCallback *)v5);
  v5[0] = (volatile signed __int32 *)&BackTelemetry::InAppBackInvocation::`vftable';
  wil::ActivityBase<1,35184372088832,5>::operator=(a1, a2);
  BackTelemetry::InAppBackInvocation::~InAppBackInvocation(v5);
  return a1;
}
