/*
 * XREFs of ??1CTileCacheManager@@UEAA@XZ @ 0x18031888C
 * Callers:
 *     ??_GCTileCacheManager@@UEAAPEAXI@Z @ 0x180318C10 (--_GCTileCacheManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_I@YAXPEAX_KHP6AX0@Z@Z @ 0x18005CA44 (--_I@YAXPEAX_KHP6AX0@Z@Z.c)
 *     ?s_DisableFlushFileTimer@CTileCacheManager@@SAX_N@Z @ 0x1800A8C40 (-s_DisableFlushFileTimer@CTileCacheManager@@SAX_N@Z.c)
 *     ?s_DisableIdleTaskTimer@CTileCacheManager@@SAX_N@Z @ 0x180320BA8 (-s_DisableIdleTaskTimer@CTileCacheManager@@SAX_N@Z.c)
 */

void __fastcall CTileCacheManager::~CTileCacheManager(CTileCacheManager *this)
{
  HANDLE v2; // rcx

  CTileCacheManager::s_pCacheManager = 0LL;
  *(_QWORD *)this = &CTileCacheManager::`vftable'{for `ITileCacheManager'};
  *((_QWORD *)this + 1) = &CTileCacheManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  CTileCacheManager::s_DisableIdleTaskTimer(1);
  CTileCacheManager::s_DisableFlushFileTimer(1);
  if ( CTileCacheManager::s_hReorderEvent )
  {
    UnregisterWait(*((HANDLE *)this + 15));
    v2 = CTileCacheManager::s_hReorderEvent;
    *((_QWORD *)this + 15) = 0LL;
    CloseHandle(v2);
    CTileCacheManager::s_hReorderEvent = 0LL;
  }
  DeleteCriticalSection((LPCRITICAL_SECTION)this + 2);
  `vector destructor iterator'(
    (char *)this + 48,
    8LL,
    4,
    (void (__fastcall *)(CConnectedSearchTransport::HTTP_ENDPOINT_REGISTRATION *))Microsoft::WRL::ComPtr<ITileCache>::~ComPtr<ITileCache>);
  *((_DWORD *)this + 9) = -1073741823;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
}
