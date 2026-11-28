/*
 * XREFs of ?Release@CTileCacheTickleReader@@UEAAKXZ @ 0x18031D040
 * Callers:
 *     ??$Make@VCTileCacheTickleReader@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheTickleReader@@@12@XZ @ 0x180318344 (--$Make@VCTileCacheTickleReader@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCacheTickleReader@@.c)
 *     ??1CTileCacheTickle@@MEAA@XZ @ 0x1803189E4 (--1CTileCacheTickle@@MEAA@XZ.c)
 *     ?Initialize@CTileCacheTickle@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x18031B9C0 (-Initialize@CTileCacheTickle@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CAC.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCTileCache@@U?$InterfaceList@U?$ChainInterfaces@UITileCacheStartView@@UITileCache@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UITileCacheAccessor@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800E4170 (-Release@-$RuntimeClass@U-$InterfaceList@VCTileCache@@U-$InterfaceList@U-$ChainInterfaces@UITile.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??_E?$RuntimeClass@U?$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheTickleRWBase@@VNil@Details@23@V5623@V5623@V5623@V5623@V5623@V5623@V5623@@WRL@Microsoft@@UEAAPEAXI@Z @ 0x180318D10 (--_E-$RuntimeClass@U-$RuntimeClassFlags@$01@WRL@Microsoft@@VCTileCacheTickleRWBase@@VNil@Details.c)
 *     ?FinalRelease@CTileCacheTickleReader@@MEAAXXZ @ 0x1803196F0 (-FinalRelease@CTileCacheTickleReader@@MEAAXXZ.c)
 */

__int64 __fastcall CTileCacheTickleReader::Release(RTL_SRWLOCK *this)
{
  volatile int *v2; // rdx
  unsigned int v3; // eax
  unsigned int v4; // edi
  volatile int *v5; // rdx
  __int64 Ptr; // rcx

  AcquireSRWLockExclusive(this + 4);
  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)&this[5].Ptr + 4), v2);
  v4 = v3;
  if ( v3 && this[3].Ptr && v3 == 1 )
    CTileCacheTickleReader::FinalRelease((CTileCacheTickleReader *)this);
  ReleaseSRWLockExclusive(this + 4);
  if ( v4 )
  {
    Ptr = (__int64)this[3].Ptr;
    if ( Ptr )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<CTileCache,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<ITileCacheStartView,ITileCache,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<ITileCacheAccessor,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
        Ptr,
        v5);
  }
  else
  {
    this[3].Ptr = 0LL;
    Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,CTileCacheTickleRWBase,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vector deleting destructor'(
      (CTileCacheTickleRWBase *)this,
      1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
