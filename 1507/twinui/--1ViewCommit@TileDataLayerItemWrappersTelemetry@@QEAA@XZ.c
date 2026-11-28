/*
 * XREFs of ??1ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x180556E40
 * Callers:
 *     _lambda_b9d4215d23792d716d2764c7b254f443_::operator() @ 0x180557118 (_lambda_b9d4215d23792d716d2764c7b254f443_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180074238 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::ViewCommit::~ViewCommit(volatile signed __int32 **this)
{
  *this = (volatile signed __int32 *)&TileDataLayerItemWrappersTelemetry::ViewCommit::`vftable';
  wil::ActivityBase<0,0,5>::Destroy(this);
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)this);
}
