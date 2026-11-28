/*
 * XREFs of ??1CTileCache@@MEAA@XZ @ 0x180318734
 * Callers:
 *     ??1CTileCacheLogo@@MEAA@XZ @ 0x1803187EC (--1CTileCacheLogo@@MEAA@XZ.c)
 *     ??1CTileCacheStartView@@MEAA@XZ @ 0x18031892C (--1CTileCacheStartView@@MEAA@XZ.c)
 *     ??1CTileCacheTickle@@MEAA@XZ @ 0x1803189E4 (--1CTileCacheTickle@@MEAA@XZ.c)
 *     ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCache@@U?$ChainInterfaces@UITileCacheStartView@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UITileCacheAccessor@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180318AD0 (--_G-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCache@@U-$ChainInterfaces@UITil.c)
 *     ??_GCTileCache@@MEAAPEAXI@Z @ 0x180318B10 (--_GCTileCache@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?_DeleteFile@CTileCache@@IEAAJXZ @ 0x1801011C0 (-_DeleteFile@CTileCache@@IEAAJXZ.c)
 *     ?_CloseFileAndMapping@CTileCache@@IEAAXXZ @ 0x180101320 (-_CloseFileAndMapping@CTileCache@@IEAAXXZ.c)
 */

void __fastcall CTileCache::~CTileCache(CTileCache *this)
{
  *(_QWORD *)this = &CTileCache::`vftable';
  *((_QWORD *)this + 1) = &CTileCache::`vftable'{for `ITileCacheFlush'};
  *((_QWORD *)this + 2) = &CTileCache::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileCacheSwapoutLock,Microsoft::WRL::Details::Nil>,1,0>'};
  CTileCache::_CloseFileAndMapping(this);
  if ( *((_BYTE *)this + 169) )
    CTileCache::_DeleteFile((LPCWSTR *)this);
  CoTaskMemFree(*((LPVOID *)this + 9));
  *((_QWORD *)this + 9) = 0LL;
  DeleteCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  CSimpleHashTable<unsigned short const *,unsigned int,CCaseInsensitiveStringHashPolicy,CCaseInsensitiveStringCompare,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll((__int64)this + 24);
}
