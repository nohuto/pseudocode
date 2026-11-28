/*
 * XREFs of ??1TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x180250300
 * Callers:
 *     _lambda_baa2029db22e8b1694aee1901adb8c93_::operator() @ 0x180250D68 (_lambda_baa2029db22e8b1694aee1901adb8c93_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180251920 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::TileRebuildChanges::~TileRebuildChanges(
        TileDataLayerItemWrappersTelemetry::TileRebuildChanges *this)
{
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::TileRebuildChanges::`vftable';
  wil::ActivityBase<0,0,5>::Destroy();
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)this);
}
