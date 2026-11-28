/*
 * XREFs of ??1ViewRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x180556E98
 * Callers:
 *     _lambda_fd175a1f47dec64bdf18ea1565503411_::operator() @ 0x1805571DC (_lambda_fd175a1f47dec64bdf18ea1565503411_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180074238 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::ViewRetrieve::~ViewRetrieve(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&TileDataLayerItemWrappersTelemetry::ViewRetrieve::`vftable';
  wil::ActivityBase<0,0,5>::Destroy(this);
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)this);
}
