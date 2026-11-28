/*
 * XREFs of CTileModel_CreateInstance @ 0x180123CA8
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 * Callees:
 *     ?Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z @ 0x180113E10 (-Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileModel@@U?$InterfaceList@UITileRenderingDataSink@@U?$InterfaceList@UITileRenderingDataShaper@@U?$InterfaceList@UITileItemDataSourceSink@@U?$InterfaceList@UIGridSQMProvider@@U?$InterfaceList@UIBulkOperationSink@@U?$InterfaceList@UITileModelOptimization@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180123370 (-Release@-$RuntimeClass@U-$InterfaceList@UITileModel@@U-$InterfaceList@UITileRenderingDataSink@@.c)
 *     ?InternalRelease@?$ComPtr@UITileItemDataSource@@@WRL@Microsoft@@IEAAKXZ @ 0x180123BC8 (-InternalRelease@-$ComPtr@UITileItemDataSource@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$Make@VCTileModel@@PEAUITileItemDataSource@@AEAPEAUILiveTileDataProvider@@AEAPEAUIAppIDMap@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCTileModel@@@12@$$QEAPEAUITileItemDataSource@@AEAPEAUILiveTileDataProvider@@AEAPEAUIAppIDMap@@@Z @ 0x180123D78 (--$Make@VCTileModel@@PEAUITileItemDataSource@@AEAPEAUILiveTileDataProvider@@AEAPEAUIAppIDMap@@@D.c)
 *     ?Create@CTileItemDataSource@@SAJPEAUITileItemDataFactory@@PEAUIAppIDMap@@W4DATA_SOURCE_BEHAVIOR@@PEAPEAUITileItemDataSource@@@Z @ 0x180124908 (-Create@CTileItemDataSource@@SAJPEAUITileItemDataFactory@@PEAUIAppIDMap@@W4DATA_SOURCE_BEHAVIOR@.c)
 */

__int64 __fastcall CTileModel_CreateInstance(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned int a4,
        struct ILauncherTilePropertyCache *a5,
        CTileModel **a6)
{
  CTileModel **v6; // r14
  int v10; // edi
  CTileModel *v11; // rbx
  volatile int *v12; // rdx
  CTileModel *v13; // rax
  __int64 v15; // [rsp+20h] [rbp-10h] BYREF
  CTileModel *v16; // [rsp+28h] [rbp-8h] BYREF
  __int64 v17; // [rsp+50h] [rbp+20h] BYREF
  __int64 v18; // [rsp+60h] [rbp+30h] BYREF

  v18 = a3;
  v17 = a1;
  v6 = a6;
  a6 = 0LL;
  *v6 = 0LL;
  Microsoft::WRL::ComPtr<ITileItemDataSource>::InternalRelease((CTileItemDataSource **)&a6);
  v10 = CTileItemDataSource::Create(a2, a3, a4, &a6);
  if ( v10 >= 0 )
  {
    v15 = (__int64)a6;
    ((void (__fastcall *)(CTileModel **, __int64 *, __int64 *, __int64 *))Microsoft::WRL::Details::Make<CTileModel,ITileItemDataSource *,ILiveTileDataProvider * &,IAppIDMap * &>)(
      &v16,
      &v15,
      &v17,
      &v18);
    v11 = v16;
    if ( v16 )
    {
      v10 = CTileModel::Initialize((CTileItemDataSource **)v16, a5);
      if ( v10 >= 0 )
      {
        v13 = v11;
        v11 = 0LL;
        *v6 = v13;
      }
      if ( v11 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileModel,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataSink,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataShaper,Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<ITileModelOptimization,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
          v11,
          v12);
    }
    else
    {
      v10 = -2147024882;
    }
  }
  Microsoft::WRL::ComPtr<ITileItemDataSource>::InternalRelease((CTileItemDataSource **)&a6);
  return (unsigned int)v10;
}
