/*
 * XREFs of ??0CTileCache@@QEAA@XZ @ 0x1801028D0
 * Callers:
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCache@@U?$ChainInterfaces@UITileCacheLogo@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UITileCacheAccessor@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180129344 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCache@@U-$ChainInterfaces@UITile.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCache@@U?$ChainInterfaces@UITileCacheStartView@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UITileCacheAccessor@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x1803183B8 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCache@@U-$ChainInte_ea_1803183B8.c)
 *     ??0?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCache@@U?$ChainInterfaces@UITileCacheTickle@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@23@UITileCacheAccessor@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@QEAA@XZ @ 0x180318460 (--0-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCache@@U-$ChainInte_ea_180318460.c)
 * Callees:
 *     <none>
 */

CTileCache *__fastcall CTileCache::CTileCache(CTileCache *this)
{
  *(_QWORD *)this = &CTileCache::`vftable';
  *((_QWORD *)this + 1) = &CTileCache::`vftable'{for `ITileCacheFlush'};
  *((_QWORD *)this + 2) = &CTileCache::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileCacheSwapoutLock,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_DWORD *)this + 6) = 0;
  *((_QWORD *)this + 5) = 0LL;
  *(_QWORD *)((char *)this + 28) = 31LL;
  *((_QWORD *)this + 10) = -1LL;
  *((_QWORD *)this + 7) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 14) = 0LL;
  InitializeSRWLock((PSRWLOCK)this + 15);
  InitializeSRWLock((PSRWLOCK)this + 6);
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 128));
  return this;
}
