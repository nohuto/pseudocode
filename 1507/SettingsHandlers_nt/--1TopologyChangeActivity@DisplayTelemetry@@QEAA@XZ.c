/*
 * XREFs of ??1TopologyChangeActivity@DisplayTelemetry@@QEAA@XZ @ 0x1800B8AA8
 * Callers:
 *     _CDisplayDataSingleton::ApplySettings_::_1_::dtor$0 @ 0x1800B9E02 (_CDisplayDataSingleton--ApplySettings_--_1_--dtor$0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18008AAA0 (-Destroy@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall DisplayTelemetry::TopologyChangeActivity::~TopologyChangeActivity(
        DisplayTelemetry::TopologyChangeActivity *this)
{
  *(_QWORD *)this = &DisplayTelemetry::TopologyChangeActivity::`vftable';
  wil::ActivityBase<1,70368744177664,5>::Destroy((__int64)this);
  wil::ActivityBase<1,70368744177664,5>::~ActivityBase<1,70368744177664,5>((__int64)this);
}
