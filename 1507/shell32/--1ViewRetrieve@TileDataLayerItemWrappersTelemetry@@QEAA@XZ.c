/*
 * XREFs of ??1ViewRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x1805DD560
 * Callers:
 *     sub_1805DE0F8 @ 0x1805DE0F8 (sub_1805DE0F8.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x1800AE418 (-Destroy@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 */

void __fastcall TileDataLayerItemWrappersTelemetry::ViewRetrieve::~ViewRetrieve(
        TileDataLayerItemWrappersTelemetry::ViewRetrieve *this)
{
  *(_QWORD *)this = &TileDataLayerItemWrappersTelemetry::ViewRetrieve::`vftable';
  wil::ActivityBase<0,0,5>::Destroy(this);
  wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>((__int64)this);
}
