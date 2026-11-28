/*
 * XREFs of ??4AddRemoveAppBar@AppBarTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801544F0
 * Callers:
 *     SHAppBarMessage @ 0x1801541A0 (SHAppBarMessage.c)
 * Callees:
 *     ??1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ @ 0x180154578 (--1AddRemoveAppBar@AppBarTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z @ 0x180154650 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@_N@Z.c)
 *     ??4?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x1801546F4 (--4-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

__int64 __fastcall AppBarTelemetry::AddRemoveAppBar::operator=(__int64 a1, __int64 a2)
{
  _QWORD v5[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>((struct wil::details::IFailureCallback *)v5);
  v5[0] = &AppBarTelemetry::AddRemoveAppBar::`vftable';
  wil::ActivityBase<1,35184372088832,5>::operator=(a1, a2);
  AppBarTelemetry::AddRemoveAppBar::~AddRemoveAppBar((AppBarTelemetry::AddRemoveAppBar *)v5);
  return a1;
}
