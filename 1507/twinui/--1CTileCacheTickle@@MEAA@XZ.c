/*
 * XREFs of ??1CTileCacheTickle@@MEAA@XZ @ 0x1803189E4
 * Callers:
 *     ??_ECTileCacheTickle@@MEAAPEAXI@Z @ 0x180318CD0 (--_ECTileCacheTickle@@MEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CTileCacheTickleReader@@UEAAKXZ @ 0x18031D040 (-Release@CTileCacheTickleReader@@UEAAKXZ.c)
 *     ?Release@CTileCacheTickleWriter@@UEAAKXZ @ 0x18031D0F0 (-Release@CTileCacheTickleWriter@@UEAAKXZ.c)
 */

void __fastcall CTileCacheTickle::~CTileCacheTickle(CTileCacheTickle *this)
{
  CTileCacheTickleReader *v2; // rcx
  CTileCacheTickleWriter *v3; // rcx

  *(_QWORD *)this = &CTileCacheTickle::`vftable';
  *((_QWORD *)this + 1) = &CTileCacheTickle::`vftable'{for `ITileCacheFlush'};
  *((_QWORD *)this + 2) = &CTileCacheTickle::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileCacheSwapoutLock,Microsoft::WRL::Details::Nil>,1,0>'};
  *((_QWORD *)this + 22) = &CTileCacheTickle::`vftable'{for `Microsoft::WRL::ChainInterfaces<ITileCacheTickle,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *((_QWORD *)this + 23) = &CTileCacheTickle::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>,1,0>'};
  v2 = (CTileCacheTickleReader *)*((_QWORD *)this + 26);
  if ( v2 )
  {
    *((_QWORD *)this + 26) = 0LL;
    CTileCacheTickleReader::Release(v2);
  }
  v3 = (CTileCacheTickleWriter *)*((_QWORD *)this + 25);
  if ( v3 )
  {
    *((_QWORD *)this + 25) = 0LL;
    CTileCacheTickleWriter::Release(v3);
  }
  *((_DWORD *)this + 49) = -1073741823;
  CTileCache::~CTileCache(this);
}
