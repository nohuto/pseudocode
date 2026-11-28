/*
 * XREFs of ?s_CreateInstance@CTileCacheManager@@SAJ_NW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@PEAPEAUITileCacheManager@@@Z @ 0x18012F1C4
 * Callers:
 *     ?SetResourceSelectors@CLiveTileDataProvider@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x180112E10 (-SetResourceSelectors@CLiveTileDataProvider@@UEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@.c)
 * Callees:
 *     ?Initialize@CTileCacheManager@@QEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z @ 0x18010018C (-Initialize@CTileCacheManager@@QEAAJW4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@@Z.c)
 *     Template_qt @ 0x18012F2BC (Template_qt.c)
 *     ??$Make@VCTileCacheManager@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileCacheManager@@@12@XZ @ 0x18012F330 (--$Make@VCTileCacheManager@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileCacheManager@@@12@XZ.c)
 *     ?InternalRelease@?$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ @ 0x18012F3A8 (-InternalRelease@-$ComPtr@UITileCacheManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIDevicesCharmProjectionManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012F400 (-Release@-$RuntimeClass@U-$InterfaceList@UIDevicesCharmProjectionManager@@U-$InterfaceList@VFtmB.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileCacheManager@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18012F480 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileCacheManager@@U-$InterfaceList@VFtmBase@WR.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileCacheManager::s_CreateInstance(__int64 a1, unsigned int a2, int a3, __int64 *a4)
{
  __int64 v7; // rcx
  __int64 (__fastcall ***v8)(_QWORD, GUID *, __int64 *); // rbx
  int v9; // edi
  __int64 (__fastcall *v10)(_QWORD, GUID *, __int64 *); // rdi
  int Interface; // eax
  void (__fastcall *v12)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)); // rsi
  __int64 v14; // rax
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+58h] [rbp+20h] BYREF

  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qt(a1, &Tiles_Cache_Manager_CreateInstance_Start, a2, 0LL);
  *a4 = 0LL;
  if ( CTileCacheManager::s_pCacheManager )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v15);
    v9 = (**(__int64 (__fastcall ***)(struct CTileCacheManager *, GUID *, __int64 *))CTileCacheManager::s_pCacheManager)(
           CTileCacheManager::s_pCacheManager,
           &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
           (__int64 *)&v15);
    if ( v9 >= 0 )
    {
      v9 = CTileCacheManager::Initialize((__int64)CTileCacheManager::s_pCacheManager, a2, a3);
      if ( v9 >= 0 )
      {
        v14 = (__int64)v15;
        v15 = 0LL;
        *a4 = v14;
      }
    }
    Microsoft::WRL::ComPtr<ITileCacheManager>::InternalRelease(&v15);
  }
  else
  {
    Microsoft::WRL::Details::Make<CTileCacheManager>(&v15);
    v8 = v15;
    if ( v15 )
    {
      CTileCacheManager::s_fTestMode = 0;
      v9 = CTileCacheManager::Initialize((__int64)v15, a2, a3);
      if ( v9 >= 0 )
      {
        v10 = **v8;
        if ( (char *)v10 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
          Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCacheManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                        v8,
                        &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e,
                        a4);
        else
          Interface = v10(v8, &GUID_ecda57f3_f7c9_4cb9_833e_f779af3ced4e, a4);
        v9 = Interface;
      }
      v12 = (void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *)))(*v8)[2];
      if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IDevicesCharmProjectionManager,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v8);
      else
        v12(v8);
    }
    else
    {
      v9 = -2147024882;
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_qt(v7, &Tiles_Cache_Manager_CreateInstance_Stop, a2, 0LL);
  return (unsigned int)v9;
}
