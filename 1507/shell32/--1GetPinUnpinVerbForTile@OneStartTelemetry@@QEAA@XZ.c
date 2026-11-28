/*
 * XREFs of ??1GetPinUnpinVerbForTile@OneStartTelemetry@@QEAA@XZ @ 0x1805BD46C
 * Callers:
 *     ?GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z @ 0x1805BEAC0 (-GetVerbForTile@ViewPinUnpinController@@UEAAJU_GUID@@0PEAPEAUIViewPinUnpinVerb@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0A@$04@wil@@IEAAXXZ @ 0x180043414 (-Destroy@-$ActivityBase@$00$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall OneStartTelemetry::GetPinUnpinVerbForTile::~GetPinUnpinVerbForTile(
        OneStartTelemetry::GetPinUnpinVerbForTile *this)
{
  *(_QWORD *)this = &OneStartTelemetry::GetPinUnpinVerbForTile::`vftable';
  wil::ActivityBase<1,0,5>::Destroy(this);
  wil::ActivityBase<1,0,5>::~ActivityBase<1,0,5>((__int64)this);
}
