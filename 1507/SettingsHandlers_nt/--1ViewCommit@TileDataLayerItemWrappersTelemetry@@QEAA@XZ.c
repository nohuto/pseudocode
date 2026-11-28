/*
 * XREFs of ??1ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x180250358
 * Callers:
 *     _lambda_b9d4215d23792d716d2764c7b254f443_::operator() @ 0x180250CA4 (_lambda_b9d4215d23792d716d2764c7b254f443_--operator().c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180251920 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::ViewCommit::~ViewCommit(
        TileDataLayerItemWrappersTelemetry::ViewCommit *this)
{
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::ViewCommit::`vftable';
  wil::ActivityBase<0,0,5>::Destroy();
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)this);
}
