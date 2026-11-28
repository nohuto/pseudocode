/*
 * XREFs of ?Release@CTileCacheLogoReader@@UEAAKXZ @ 0x180100510
 * Callers:
 *     ?Run@CLogoCachePrePopulateTask@@UEAAJXZ @ 0x1800FD6B0 (-Run@CLogoCachePrePopulateTask@@UEAAJXZ.c)
 *     ?Initialize@CTileCacheLogo@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x1800FFAA0 (-Initialize@CTileCacheLogo@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE.c)
 *     ??$Make@VCTileCacheLogoReader@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheLogoReader@@@12@XZ @ 0x180134BB4 (--$Make@VCTileCacheLogoReader@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCacheLogoReader@@@12@.c)
 *     ??1CTileCacheLogo@@MEAA@XZ @ 0x1803187EC (--1CTileCacheLogo@@MEAA@XZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheLogoRWBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180318BD0 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheLogoRWBase@@VNil@Details@2.c)
 */

__int64 __fastcall CTileCacheLogoReader::Release(RTL_SRWLOCK *this)
{
  volatile int *v2; // rdx
  unsigned int v3; // eax
  unsigned int v4; // edi
  RTL_SRWLOCK *Ptr; // rcx
  volatile int *v6; // rdx
  char *v7; // r14

  AcquireSRWLockExclusive(this + 2);
  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)&this[3].Ptr + 4), v2);
  v4 = v3;
  if ( v3 )
  {
    Ptr = (RTL_SRWLOCK *)this[1].Ptr;
    if ( Ptr )
    {
      if ( v3 == 1 )
        ReleaseSRWLockShared(Ptr + 15);
    }
  }
  ReleaseSRWLockExclusive(this + 2);
  if ( v4 )
  {
    v7 = (char *)this[1].Ptr;
    if ( v7 )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v7 + 196), v6) )
      {
        (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v7 + 136LL))(v7, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
  }
  else
  {
    this[1].Ptr = 0LL;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheLogoRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
      this,
      1LL);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
