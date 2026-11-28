/*
 * XREFs of ??1TileCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x1802502D4
 * Callers:
 *     _lambda_243e5818cdba31bdb76d77cbcbf5d1a4_::operator() @ 0x1802504AC (_lambda_243e5818cdba31bdb76d77cbcbf5d1a4_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180251920 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::TileCommit::~TileCommit(
        TileDataLayerItemWrappersTelemetry::TileCommit *this)
{
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::TileCommit::`vftable';
  wil::ActivityBase<0,0,5>::Destroy();
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)this);
}
