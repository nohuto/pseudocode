/*
 * XREFs of ??1CTileCacheStartView@@MEAA@XZ @ 0x18031892C
 * Callers:
 *     ??1CTileCacheDefaultStartView@@MEAA@XZ @ 0x1803187A4 (--1CTileCacheDefaultStartView@@MEAA@XZ.c)
 *     ??_GCTileCacheStartView@@MEAAPEAXI@Z @ 0x180318C50 (--_GCTileCacheStartView@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@CTileCacheStartViewReader@@UEAAKXZ @ 0x18031CE90 (-Release@CTileCacheStartViewReader@@UEAAKXZ.c)
 *     ?Release@CTileCacheStartViewWriter@@UEAAKXZ @ 0x18031CF60 (-Release@CTileCacheStartViewWriter@@UEAAKXZ.c)
 */

void __fastcall CTileCacheStartView::~CTileCacheStartView(CTileCacheStartView *this)
{
  CTileCacheStartViewReader *v2; // rcx
  CTileCacheStartViewWriter *v3; // rcx

  *(_QWORD *)this = &CTileCacheStartView::`vftable';
  *((_QWORD *)this + 1) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCache,Microsoft::WRL::ChainInterfaces<ITileCacheStartView,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ITileCacheAccessor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ITileCacheFlush'};
  *((_QWORD *)this + 2) = &CTileCacheDefaultStartView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileCacheSwapoutLock,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 22) = &CTileCacheStartView::`vftable'{for `Microsoft::WRL::ChainInterfaces<ITileCacheStartView,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 23) = &CTileCacheDefaultStartView::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>,1,0>'};
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 39);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 37);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 35);
  v2 = (CTileCacheStartViewReader *)*((_QWORD *)this + 34);
  if ( v2 )
  {
    *((_QWORD *)this + 34) = 0LL;
    CTileCacheStartViewReader::Release(v2);
  }
  v3 = (CTileCacheStartViewWriter *)*((_QWORD *)this + 33);
  if ( v3 )
  {
    *((_QWORD *)this + 33) = 0LL;
    CTileCacheStartViewWriter::Release(v3);
  }
  *((_DWORD *)this + 49) = -1073741823;
  CTileCache::~CTileCache(this);
}
