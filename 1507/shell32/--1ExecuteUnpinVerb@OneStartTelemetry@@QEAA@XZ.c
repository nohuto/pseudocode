/*
 * XREFs of ??1ExecuteUnpinVerb@OneStartTelemetry@@QEAA@XZ @ 0x1805BD440
 * Callers:
 *     ?Execute@ViewUnpinVerb@@UEAAJXZ @ 0x1805BE3A0 (-Execute@ViewUnpinVerb@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0A@$04@wil@@IEAAXXZ @ 0x180043414 (-Destroy@-$ActivityBase@$00$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OneStartTelemetry::ExecuteUnpinVerb::~ExecuteUnpinVerb(OneStartTelemetry::ExecuteUnpinVerb *this)
{
  *(_QWORD *)this = &OneStartTelemetry::ExecuteUnpinVerb::`vftable';
  wil::ActivityBase<1,0,5>::Destroy(this);
  wil::ActivityBase<1,0,5>::~ActivityBase<1,0,5>((__int64)this);
}
