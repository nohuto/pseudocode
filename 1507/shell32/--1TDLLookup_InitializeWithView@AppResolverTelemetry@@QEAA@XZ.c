/*
 * XREFs of ??1TDLLookup_InitializeWithView@AppResolverTelemetry@@QEAA@XZ @ 0x1800BAF3C
 * Callers:
 *     ?EnsureInitialized@TileDataLayerLookup@@UEAAJXZ @ 0x18004D530 (-EnsureInitialized@TileDataLayerLookup@@UEAAJXZ.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 */

void __fastcall AppResolverTelemetry::TDLLookup_InitializeWithView::~TDLLookup_InitializeWithView(
        AppResolverTelemetry::TDLLookup_InitializeWithView *this)
{
  *(_QWORD *)this = &AppResolverTelemetry::TDLLookup_InitializeWithView::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(this);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)this);
}
