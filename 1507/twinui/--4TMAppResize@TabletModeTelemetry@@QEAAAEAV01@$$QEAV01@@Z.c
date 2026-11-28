/*
 * XREFs of ??4TMAppResize@TabletModeTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1804CBAAC
 * Callers:
 *     ?Show@AppResizeView@@UEAAJAEBUtagPOINT@@@Z @ 0x1804CCA10 (-Show@AppResizeView@@UEAAJAEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??0?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@@Z @ 0x180073A00 (--0-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAA@$$QEAV01@@Z.c)
 *     ??4?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z @ 0x180073CC8 (--4-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??1TMAppResize@TabletModeTelemetry@@QEAA@XZ @ 0x1804CBA80 (--1TMAppResize@TabletModeTelemetry@@QEAA@XZ.c)
 */

__int64 __fastcall TabletModeTelemetry::TMAppResize::operator=(__int64 a1, __int64 a2, __int64 a3, const char *a4)
{
  volatile signed __int32 *v7[40]; // [rsp+20h] [rbp-158h] BYREF

  wil::ActivityBase<1,70368744177664,5>::ActivityBase<1,70368744177664,5>(v7, a1, a3, a4);
  v7[0] = (volatile signed __int32 *)&TabletModeTelemetry::TMAppResize::`vftable';
  wil::ActivityBase<1,70368744177664,5>::operator=(a1, a2);
  TabletModeTelemetry::TMAppResize::~TMAppResize(v7);
  return a1;
}
