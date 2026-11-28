/*
 * XREFs of ??1ExecutePinVerb@OneStartTelemetry@@QEAA@XZ @ 0x1805BD414
 * Callers:
 *     ?Execute@ViewPinVerb@@UEAAJXZ @ 0x1805BDFA0 (-Execute@ViewPinVerb@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0A@$04@wil@@IEAAXXZ @ 0x180043414 (-Destroy@-$ActivityBase@$00$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OneStartTelemetry::ExecutePinVerb::~ExecutePinVerb(OneStartTelemetry::ExecutePinVerb *this)
{
  *(_QWORD *)this = &OneStartTelemetry::ExecutePinVerb::`vftable';
  wil::ActivityBase<1,0,5>::Destroy(this);
  wil::ActivityBase<1,0,5>::~ActivityBase<1,0,5>((__int64)this);
}
