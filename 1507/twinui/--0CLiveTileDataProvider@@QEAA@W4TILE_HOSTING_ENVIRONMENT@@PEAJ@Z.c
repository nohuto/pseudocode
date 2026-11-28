/*
 * XREFs of ??0CLiveTileDataProvider@@QEAA@W4TILE_HOSTING_ENVIRONMENT@@PEAJ@Z @ 0x180113190
 * Callers:
 *     CreateLiveTileDataProvider @ 0x18012D588 (CreateLiveTileDataProvider.c)
 * Callees:
 *     ??0CTileSubscriptionMap@@QEAA@XZ @ 0x180112B80 (--0CTileSubscriptionMap@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@UITileDataQueue@@@WRL@Microsoft@@IEAAKXZ @ 0x180112BDC (-InternalRelease@-$ComPtr@UITileDataQueue@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCTileDataQueue@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileDataQueue@@@12@XZ @ 0x18012FBF4 (--$Make@VCTileDataQueue@@@Details@WRL@Microsoft@@YA-AV-$ComPtr@VCTileDataQueue@@@12@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CLiveTileDataProvider::CLiveTileDataProvider(__int64 a1, int a2, unsigned int *a3)
{
  struct Microsoft::WRL::Details::ModuleBase *v3; // rdi
  CTileSubscriptionMap *v7; // rdi
  CTileSubscriptionMap *v8; // rax
  __int64 v9; // rbx
  __int64 *v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  volatile int *v13; // rdx
  __int64 v14; // rdi
  unsigned int v15; // eax
  __int64 v17; // [rsp+50h] [rbp+8h] BYREF
  __int64 v18; // [rsp+60h] [rbp+18h] BYREF

  v3 = Microsoft::WRL::Details::ModuleBase::module_;
  *(_QWORD *)(a1 + 8) = &ISharePlatformHost::`vftable';
  *(_DWORD *)(a1 + 28) = 1;
  *(_QWORD *)a1 = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileCachePreLoadSink,Microsoft::WRL::ChainInterfaces<IGridLiveTileDataProvider,ILiveTileDataProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IGridLiveTileDataProviderSettings,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable';
  *(_QWORD *)(a1 + 8) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileCachePreLoadSink,Microsoft::WRL::ChainInterfaces<IGridLiveTileDataProvider,ILiveTileDataProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IGridLiveTileDataProviderSettings,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::ChainInterfaces<IGridLiveTileDataProvider,ILiveTileDataProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *(_QWORD *)(a1 + 16) = &Microsoft::WRL::RuntimeClass<Microsoft::WRL::RuntimeClassFlags<2>,ITileCachePreLoadSink,Microsoft::WRL::ChainInterfaces<IGridLiveTileDataProvider,ILiveTileDataProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,IGridLiveTileDataProviderSettings,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridLiveTileDataProviderSettings,Microsoft::WRL::Details::Nil>,1,0>'};
  if ( v3 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)v3 + 8LL))(v3);
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)a1 = &CLiveTileDataProvider::`vftable';
  v7 = 0LL;
  *(_QWORD *)(a1 + 8) = &CLiveTileDataProvider::`vftable'{for `Microsoft::WRL::ChainInterfaces<IGridLiveTileDataProvider,ILiveTileDataProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>'};
  *(_QWORD *)(a1 + 16) = &CLiveTileDataProvider::`vftable'{for `Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IGridLiveTileDataProviderSettings,Microsoft::WRL::Details::Nil>,1,0>'};
  *(_DWORD *)(a1 + 36) = 100;
  *(_DWORD *)(a1 + 40) = 100;
  *(_QWORD *)(a1 + 44) = 100LL;
  *(_QWORD *)(a1 + 56) = 0LL;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 72) = 0LL;
  *(_QWORD *)(a1 + 80) = 0LL;
  *(_QWORD *)(a1 + 88) = 0LL;
  *(_QWORD *)(a1 + 96) = 0LL;
  *(_QWORD *)(a1 + 104) = 2LL;
  *(_BYTE *)(a1 + 112) = 0;
  *(_DWORD *)(a1 + 116) = a2;
  v8 = (CTileSubscriptionMap *)operator new(0x60uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v8 )
    v7 = CTileSubscriptionMap::CTileSubscriptionMap(v8);
  v9 = *(_QWORD *)(a1 + 72);
  *(_QWORD *)(a1 + 72) = v7;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  if ( *(_QWORD *)(a1 + 72) )
  {
    v10 = (__int64 *)Microsoft::WRL::Details::Make<CTileDataQueue>(&v17);
    v11 = *v10;
    *v10 = 0LL;
    v12 = *(_QWORD *)(a1 + 64);
    *(_QWORD *)(a1 + 64) = v11;
    v18 = v12;
    Microsoft::WRL::ComPtr<ITileDataQueue>::InternalRelease(&v18, v13);
    v14 = v17;
    if ( v17 )
    {
      v17 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
    v15 = *(_QWORD *)(a1 + 64) == 0LL ? 0x8007000E : 0;
  }
  else
  {
    v15 = -2147024882;
  }
  *a3 = v15;
  return a1;
}
