/*
 * XREFs of ??1TDLListener_StartupRegistration@AppResolverTelemetry@@QEAA@XZ @ 0x180153970
 * Callers:
 *     sub_1801536A4 @ 0x1801536A4 (sub_1801536A4.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::TDLListener_StartupRegistration::~TDLListener_StartupRegistration(
        AppResolverTelemetry::TDLListener_StartupRegistration *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TDLListener_StartupRegistration::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
