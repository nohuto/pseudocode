/*
 * XREFs of ??0CTileCacheDefaultStartView@@QEAA@XZ @ 0x1803185E0
 * Callers:
 *     ??$Make@VCTileCacheDefaultStartView@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheDefaultStartView@@@12@XZ @ 0x18031814C (--$Make@VCTileCacheDefaultStartView@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCacheDefaultSta.c)
 * Callees:
 *     ??0CTileCacheStartView@@QEAA@XZ @ 0x180318640 (--0CTileCacheStartView@@QEAA@XZ.c)
 */

CTileCacheDefaultStartView *__fastcall CTileCacheDefaultStartView::CTileCacheDefaultStartView(
        CTileCacheDefaultStartView *this)
{
  CTileCacheStartView::CTileCacheStartView(this);
  *((_DWORD *)this + 25) = 1;
  *(_QWORD *)this = &CTileCacheDefaultStartView::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCache,Microsoft::WRL::ChainInterfaces<ITileCacheStartView,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ITileCacheAccessor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ITileCacheFlush'};
  *((_QWORD *)this + 2) = &CTileCacheDefaultStartView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileCacheSwapoutLock,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 22) = &CTileCacheDefaultStartView::`vftable'{for `Microsoft::WRL::ChainInterfaces<ITileCacheStartView,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 23) = &CTileCacheDefaultStartView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>,1,0>'};
  return this;
}
