/*
 * XREFs of ??1TileCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x1800AEE0C
 * Callers:
 *     sub_1800AE2D0 @ 0x1800AE2D0 (sub_1800AE2D0.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AE418 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::TileCommit::~TileCommit(
        TileDataLayerItemWrappersTelemetry::TileCommit *this)
{
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::TileCommit::`vftable';
  wil::ActivityBase<0,0,5>::Destroy(this);
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)this);
}
