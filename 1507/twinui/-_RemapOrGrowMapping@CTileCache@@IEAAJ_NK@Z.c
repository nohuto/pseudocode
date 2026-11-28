/*
 * XREFs of ?_RemapOrGrowMapping@CTileCache@@IEAAJ_NK@Z @ 0x1801015F4
 * Callers:
 *     ?_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z @ 0x180101034 (-_CreateFile@CTileCache@@IEAAJPEAUITileCache@@@Z.c)
 *     ?_OpenFileAndMapping@CTileCache@@IEAAJXZ @ 0x180101AE4 (-_OpenFileAndMapping@CTileCache@@IEAAJXZ.c)
 *     ?_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z @ 0x180101F70 (-_AddEntryInternal@CTileCache@@IEAAJPEBGW4TILE_CACHE_VALID_CONTENTS@@IPEAI@Z.c)
 *     ?_AllocateDataEntry@CTileCache@@IEAAJIPEAI@Z @ 0x1801B9F3C (-_AllocateDataEntry@CTileCache@@IEAAJIPEAI@Z.c)
 * Callees:
 *     ?_CreateMapping@CTileCache@@IEAAJPEAXK@Z @ 0x180101678 (-_CreateMapping@CTileCache@@IEAAJPEAXK@Z.c)
 *     ?_ReadIDs@CTileCache@@IEAAJXZ @ 0x180101BB0 (-_ReadIDs@CTileCache@@IEAAJXZ.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCache::_RemapOrGrowMapping(RTL_SRWLOCK *this, char a2, unsigned int a3)
{
  int Mapping; // esi
  __int64 (__fastcall *v8)(struct CTileCacheManager *, GUID *, __int64 *); // rdi
  int v9; // eax
  int v10; // [rsp+50h] [rbp+8h] BYREF
  __int64 v11; // [rsp+68h] [rbp+20h] BYREF

  AcquireSRWLockExclusive(this + 15);
  Mapping = CTileCache::_CreateMapping((CTileCache *)this, this[10].Ptr, a3);
  if ( Mapping == -2147024784 )
  {
    v11 = 0LL;
    Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v11);
    v11 = 0LL;
    if ( CTileCacheManager::s_pCacheManager )
    {
      v8 = **(__int64 (__fastcall ***)(struct CTileCacheManager *, GUID *, __int64 *))CTileCacheManager::s_pCacheManager;
      v9 = (char *)v8 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface
         ? Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             CTileCacheManager::s_pCacheManager,
             &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
             &v11)
         : v8(CTileCacheManager::s_pCacheManager, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, &v11);
      if ( v9 >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v11 + 40LL))(v11, 2LL, &v10);
        if ( v10 )
          Mapping = CTileCache::_CreateMapping((CTileCache *)this, this[10].Ptr, a3);
      }
    }
    Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v11);
  }
  if ( Mapping >= 0 && a2 )
    Mapping = CTileCache::_ReadIDs((CTileCache *)this);
  ReleaseSRWLockExclusive(this + 15);
  return (unsigned int)Mapping;
}
