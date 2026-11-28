/*
 * XREFs of ??1?$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ @ 0x1802501D0
 * Callers:
 *     ??1TileCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x1802502D4 (--1TileCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ??1TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x180250300 (--1TileRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ??1TileRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x18025032C (--1TileRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ??1ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x180250358 (--1ViewCommit@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ??1ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x180250384 (--1ViewRebuildChanges@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 *     ??1ViewRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ @ 0x1802503B0 (--1ViewRetrieve@TileDataLayerItemWrappersTelemetry@@QEAA@XZ.c)
 * Callees:
 *     ?StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180093400 (-StopWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1ActivityData@?$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ @ 0x18025020C (--1ActivityData@-$ActivityBase@$0A@$0A@$04@wil@@QEAA@XZ.c)
 *     ?reset@?$shared_object@VActivityData@?$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAAXXZ @ 0x18025449C (-reset@-$shared_object@VActivityData@-$ActivityBase@$0A@$0A@$04@wil@@@details@wil@@QEAAXXZ.c)
 */

void __fastcall wil::ActivityBase<0,0,5>::~ActivityBase<0,0,5>(__int64 a1)
{
  wil::details::shared_object<wil::ActivityBase<0,0,5>::ActivityData>::reset(a1 + 312);
  wil::ActivityBase<0,0,5>::ActivityData::~ActivityData(a1 + 56);
  if ( *(_DWORD *)(a1 + 32) )
    wil::details::ThreadFailureCallbackHolder::StopWatching((wil::details::ThreadFailureCallbackHolder *)(a1 + 8));
}
