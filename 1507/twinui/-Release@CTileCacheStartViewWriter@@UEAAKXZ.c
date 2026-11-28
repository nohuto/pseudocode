/*
 * XREFs of ?Release@CTileCacheStartViewWriter@@UEAAKXZ @ 0x18031CF60
 * Callers:
 *     ??$Make@VCTileCacheStartViewWriter@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheStartViewWriter@@@12@XZ @ 0x1803182D0 (--$Make@VCTileCacheStartViewWriter@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCacheStartViewWr.c)
 *     ??1CTileCacheStartView@@MEAA@XZ @ 0x18031892C (--1CTileCacheStartView@@MEAA@XZ.c)
 *     ?Initialize@CTileCacheStartView@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_CACHE_OPEN_FLAGS@@PEAUITileCache@@@Z @ 0x18031B620 (-Initialize@CTileCacheStartView@@UEAAJIW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEBGW4TILE_.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ??_ECTileCacheStartViewWriter@@UEAAPEAXI@Z @ 0x180318C90 (--_ECTileCacheStartViewWriter@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CTileCacheStartViewWriter::Release(RTL_SRWLOCK *this)
{
  volatile int *v2; // rdx
  unsigned int v3; // eax
  unsigned int v4; // ebp
  _QWORD *Ptr; // rdi
  PVOID v6; // rdi

  AcquireSRWLockExclusive(this + 2);
  v3 = Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)&this[3].Ptr + 4), v2);
  v4 = v3;
  if ( v3 )
  {
    Ptr = this[1].Ptr;
    if ( Ptr )
    {
      if ( v3 == 1 )
        (*(void (__fastcall **)(_QWORD *))(Ptr[2] + 32LL))(Ptr + 2);
    }
  }
  ReleaseSRWLockExclusive(this + 2);
  if ( v4 )
  {
    v6 = this[1].Ptr;
    if ( v6 )
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)v6 + 16LL))(this[1].Ptr);
  }
  else
  {
    this[1].Ptr = 0LL;
    CTileCacheStartViewWriter::`vector deleting destructor'((CTileCacheStartViewWriter *)this, 1);
    if ( Microsoft::WRL::Details::ModuleBase::module_ )
      (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                           + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  }
  return v4;
}
