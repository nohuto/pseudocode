/*
 * XREFs of ??1ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x180250384
 * Callers:
 *     _lambda_fd175a1f47dec64bdf18ea1565503411_::operator() @ 0x180251048 (_lambda_fd175a1f47dec64bdf18ea1565503411_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180251920 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::ViewRebuildChanges::~ViewRebuildChanges(
        TileDataLayerItemWrappersTelemetry::ViewRebuildChanges *this)
{
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::ViewRebuildChanges::`vftable';
  wil::ActivityBase<0,0,5>::Destroy();
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)this);
}
