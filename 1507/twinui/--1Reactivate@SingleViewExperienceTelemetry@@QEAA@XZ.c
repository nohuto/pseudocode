/*
 * XREFs of ??1Reactivate@SingleViewExperienceTelemetry@@QEAA@XZ @ 0x1801BC428
 * Callers:
 *     _ExperienceManagerUtils::RaiseReactivatedEvent_::_1_::dtor$0 @ 0x180165B40 (_ExperienceManagerUtils--RaiseReactivatedEvent_--_1_--dtor$0.c)
 *     _lambda_6e6de6877d08971766f2d1283feebc0c_::__lambda_6e6de6877d08971766f2d1283feebc0c_ @ 0x1801BE074 (_lambda_6e6de6877d08971766f2d1283feebc0c_--__lambda_6e6de6877d08971766f2d1283feebc0c_.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x18006B78C (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall SingleViewExperienceTelemetry::Reactivate::~Reactivate(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&SingleViewExperienceTelemetry::Reactivate::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
