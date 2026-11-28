/*
 * XREFs of ??1ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x1800AE294
 * Callers:
 *     sub_1805DDD54 @ 0x1805DDD54 (sub_1805DDD54.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AE418 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::ViewCommit::~ViewCommit(
        TileDataLayerItemWrappersTelemetry::ViewCommit *this)
{
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::ViewCommit::`vftable';
  wil::ActivityBase<0,0,5>::Destroy();
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>(this);
}
