/*
 * XREFs of ??_G?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCache@@U?$ChainInterfaces@UITileCacheStartView@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UITileCacheAccessor@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180318AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CTileCache@@MEAA@XZ @ 0x180318734 (--1CTileCache@@MEAA@XZ.c)
 */

CTileCache *__fastcall Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCache,Microsoft::WRL::ChainInterfaces<ITileCacheStartView,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,ITileCacheAccessor,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`scalar deleting destructor'(
        CTileCache *a1,
        char a2)
{
  *((_DWORD *)a1 + 49) = -1073741823;
  CTileCache::~CTileCache(a1);
  if ( (a2 & 1) != 0 )
    operator delete(a1);
  return a1;
}
