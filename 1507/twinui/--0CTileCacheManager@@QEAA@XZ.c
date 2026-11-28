/*
 * XREFs of ??0CTileCacheManager@@QEAA@XZ @ 0x180100434
 * Callers:
 *     ??$Make@VCTileCacheManager@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheManager@@@12@XZ @ 0x18012F330 (--$Make@VCTileCacheManager@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCacheManager@@@12@XZ.c)
 * Callees:
 *     ??0FtmBase@WRL@Microsoft@@QEAA@XZ @ 0x18004A120 (--0FtmBase@WRL@Microsoft@@QEAA@XZ.c)
 *     ??_H@YAXPEAX_KHP6APEAX0@Z@Z @ 0x1800C3B38 (--_H@YAXPEAX_KHP6APEAX0@Z@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

CTileCacheManager *__fastcall CTileCacheManager::CTileCacheManager(CTileCacheManager *this)
{
  _QWORD *v1; // r14
  struct Microsoft::WRL::Details::ModuleBase *v3; // rsi

  v1 = (_QWORD *)((char *)this + 8);
  Microsoft::WRL::FtmBase::FtmBase((CTileCacheManager *)((char *)this + 8));
  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)this = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileCacheManager,Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `ITileCacheManager'};
  *v1 = &CTileCacheManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  *((_DWORD *)this + 9) = 1;
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)this = &CTileCacheManager::`vftable'{for `ITileCacheManager'};
  *v1 = &CTileCacheManager::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>,1,1>'};
  `vector constructor iterator'((CTileCacheManager *)((char *)this + 48), 8LL, 4, Microsoft::WRL::WeakRef::WeakRef);
  *((_QWORD *)this + 15) = 0LL;
  *((_BYTE *)this + 157) = 0;
  CTileCacheManager::s_pCacheManager = this;
  *((_DWORD *)this + 10) = GetCurrentThreadId();
  InitializeCriticalSection((LPCRITICAL_SECTION)this + 2);
  return this;
}
