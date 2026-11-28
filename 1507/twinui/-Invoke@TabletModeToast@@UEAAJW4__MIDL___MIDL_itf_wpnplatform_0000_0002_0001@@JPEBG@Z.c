/*
 * XREFs of ?Invoke@TabletModeToast@@UEAAJW4__MIDL___MIDL_itf_wpnplatform_0000_0002_0001@@JPEBG@Z @ 0x1804E3330
 * Callers:
 *     <none>
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x18006BAB0 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x18006BCC0 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ??$?0AEAW4_TABLETMODESTATE@@AEAW4__MIDL___MIDL_itf_wpnplatform_0000_0002_0001@@@TMCPrompt@TabletModeControllerTelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAW4_TABLETMODESTATE@@AEAW4__MIDL___MIDL_itf_wpnplatform_0000_0002_0001@@@Z @ 0x1804E2344 (--$-0AEAW4_TABLETMODESTATE@@AEAW4__MIDL___MIDL_itf_wpnplatform_0000_0002_0001@@@TMCPrompt@Tablet.c)
 */

__int64 __fastcall TabletModeToast::Invoke(__int64 a1, int a2)
{
  int v3[4]; // [rsp+20h] [rbp-168h] BYREF
  volatile signed __int32 *v4[40]; // [rsp+30h] [rbp-158h] BYREF

  v3[0] = a2;
  TabletModeControllerTelemetry::TMCPrompt::TMCPrompt(
    (TabletModeControllerTelemetry::TMCPrompt *)v4,
    a2,
    (int *)(a1 + 40),
    v3);
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v4, 0);
  v4[0] = (volatile signed __int32 *)&TabletModeControllerTelemetry::TMCPrompt::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v4);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v4);
  return 0LL;
}
