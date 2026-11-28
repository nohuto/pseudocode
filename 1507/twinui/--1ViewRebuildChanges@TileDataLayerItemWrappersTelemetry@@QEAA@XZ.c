/*
 * XREFs of ??1ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x180556E6C
 * Callers:
 *     _lambda_fd175a1f47dec64bdf18ea1565503411_::operator() @ 0x1805571DC (_lambda_fd175a1f47dec64bdf18ea1565503411_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180074238 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::ViewRebuildChanges::~ViewRebuildChanges(
        volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&TileDataLayerItemWrappersTelemetry::ViewRebuildChanges::`vftable';
  wil::ActivityBase<0,0,5>::Destroy(this);
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)this);
}
