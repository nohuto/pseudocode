/*
 * XREFs of ?get_Description@CPinList@DataModel@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1801D1F90
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800B7BE4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800BB1F0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$Start@$$$V@PinListGetDescription@SignInOptionsPageTelemetry@@SA?AV01@XZ @ 0x1801BA544 (--$Start@$$$V@PinListGetDescription@SignInOptionsPageTelemetry@@SA-AV01@XZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::CPinList::get_Description(
        SystemSettings::DataModel::CPinList *this,
        HSTRING *a2)
{
  _QWORD v4[40]; // [rsp+20h] [rbp-158h] BYREF

  SignInOptionsPageTelemetry::PinListGetDescription::Start<>((struct wil::details::IFailureCallback *)v4, (char)a2);
  *a2 = 0LL;
  wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v4, 0);
  v4[0] = &SignInOptionsPageTelemetry::PinListGetDescription::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy((__int64)v4);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v4);
  return 0LL;
}
