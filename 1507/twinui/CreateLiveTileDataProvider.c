/*
 * XREFs of CreateLiveTileDataProvider @ 0x18012D588
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 * Callees:
 *     ??0CLiveTileDataProvider@@QEAA@W4TILE_HOSTING_ENVIRONMENT@@PEAJ@Z @ 0x180113190 (--0CLiveTileDataProvider@@QEAA@W4TILE_HOSTING_ENVIRONMENT@@PEAJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileCachePreLoadSink@@U?$InterfaceList@U?$ChainInterfaces@UIGridLiveTileDataProvider@@UILiveTileDataProvider@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIGridLiveTileDataProviderSettings@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18012D6C0 (-Release@-$RuntimeClass@U-$InterfaceList@UITileCachePreLoadSink@@U-$InterfaceList@U-$ChainInterf.c)
 *     ??$AsIID@V?$RuntimeClass@U?$InterfaceList@UITileCachePreLoadSink@@U?$InterfaceList@U?$ChainInterfaces@UIGridLiveTileDataProvider@@UILiveTileDataProvider@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIGridLiveTileDataProviderSettings@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$01@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClass@U?$InterfaceList@UITileCachePreLoadSink@@U?$InterfaceList@U?$ChainInterfaces@UIGridLiveTileDataProvider@@UILiveTileDataProvider@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIGridLiveTileDataProviderSettings@@VNil@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@123@AEBU_GUID@@PEAPEAX@Z @ 0x18012D74C (--$AsIID@V-$RuntimeClass@U-$InterfaceList@UITileCachePreLoadSink@@U-$InterfaceList@U-$ChainInter.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CreateLiveTileDataProvider(int a1, _QWORD *a2)
{
  unsigned int v4; // ebx
  void *v5; // rax
  __int64 v6; // rax
  __int64 v7; // rdi
  int v9; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  v4 = -2147024882;
  v9 = -2147024882;
  v5 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v6 = CLiveTileDataProvider::CLiveTileDataProvider((__int64)v5, a1, (unsigned int *)&v9);
    v4 = v9;
    v7 = v6;
    if ( v9 >= 0 )
      v4 = Microsoft::WRL::Details::RuntimeClassBaseT<2>::AsIID<Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCachePreLoadSink,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGridLiveTileDataProvider,ILiveTileDataProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IGridLiveTileDataProviderSettings,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>>(
             v6,
             &GUID_fcc27703_af7a_4783_8cf0_b92af97e5f1c,
             a2);
    if ( v7 )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileCachePreLoadSink,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IGridLiveTileDataProvider,ILiveTileDataProvider,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<IGridLiveTileDataProviderSettings,Microsoft::WRL::Details::Nil>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
  }
  return v4;
}
