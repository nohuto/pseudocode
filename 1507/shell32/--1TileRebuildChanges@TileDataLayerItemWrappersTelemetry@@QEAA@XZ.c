/*
 * XREFs of ??1TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x1805DD4DC
 * Callers:
 *     sub_1805DDE18 @ 0x1805DDE18 (sub_1805DDE18.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AE418 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::TileRebuildChanges::~TileRebuildChanges(
        TileDataLayerItemWrappersTelemetry::TileRebuildChanges *this)
{
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::TileRebuildChanges::`vftable';
  wil::ActivityBase<0,0,5>::Destroy(this);
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)this);
}
