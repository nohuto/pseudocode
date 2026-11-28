/*
 * XREFs of ??1CTileCacheDefaultStartView@@MEAA@XZ @ 0x1803187A4
 * Callers:
 *     ??_ECTileCacheDefaultStartView@@MEAAPEAXI@Z @ 0x180318B50 (--_ECTileCacheDefaultStartView@@MEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileCacheDefaultStartView::~CTileCacheDefaultStartView(CTileCacheDefaultStartView *this)
{
  *(_QWORD *)this = &CTileCacheDefaultStartView::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCache,Microsoft::WRL::ChainInterfaces<ITileCacheStartView,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ITileCacheAccessor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ITileCacheFlush'};
  *((_QWORD *)this + 2) = &CTileCacheDefaultStartView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileCacheSwapoutLock,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 22) = &CTileCacheDefaultStartView::`vftable'{for `Microsoft::WRL::ChainInterfaces<ITileCacheStartView,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 23) = &CTileCacheDefaultStartView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>,1,0>'};
  CTileCacheStartView::~CTileCacheStartView(this);
}
