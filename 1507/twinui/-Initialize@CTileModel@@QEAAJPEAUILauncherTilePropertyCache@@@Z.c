/*
 * XREFs of ?Initialize@CTileModel@@QEAAJPEAUILauncherTilePropertyCache@@@Z @ 0x180113E10
 * Callers:
 *     CTileModel_CreateInstance @ 0x180123CA8 (CTileModel_CreateInstance.c)
 * Callees:
 *     ?Create@CGroupShaper@GridGrouping@@SAJPEAUITileModel@@PEAUITileItemDataSourceSink@@PEAUIAppIDMap@@PEAUILauncherTilePropertyCache@@PEAPEAV12@@Z @ 0x180123DF8 (-Create@CGroupShaper@GridGrouping@@SAJPEAUITileModel@@PEAUITileItemDataSourceSink@@PEAUIAppIDMap.c)
 *     ??$Make@VCViewFilter@@PEAVCGroupShaper@GridGrouping@@PEAUIAppIDMap@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCViewFilter@@@12@$$QEAPEAVCGroupShaper@GridGrouping@@$$QEAPEAUIAppIDMap@@@Z @ 0x180123E84 (--$Make@VCViewFilter@@PEAVCGroupShaper@GridGrouping@@PEAUIAppIDMap@@@Details@WRL@Microsoft@@YA-A.c)
 *     ?Advise@CTileItemDataSource@@UEAAJPEAUITileItemDataSourceSink@@@Z @ 0x180125210 (-Advise@CTileItemDataSource@@UEAAJPEAUITileItemDataSourceSink@@@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileItemDataSourceSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801274F0 (-Release@-$RuntimeClass@U-$InterfaceList@UITileItemDataSourceSink@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileItemDataSourceSink@@U?$InterfaceList@UIGridSQMProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180127590 (-Release@-$RuntimeClass@U-$InterfaceList@UITileItemDataSourceSink@@U-$InterfaceList@UIGridSQMPro.c)
 *     ?Create@CLiveTileDataProviderEventDispatcher@@SAJPEAVCTileModel@@PEAPEAV1@@Z @ 0x180130370 (-Create@CLiveTileDataProviderEventDispatcher@@SAJPEAVCTileModel@@PEAPEAV1@@Z.c)
 *     ?InternalRelease@?$ComPtr@VCLiveTileDataProviderEventDispatcher@@@WRL@Microsoft@@IEAAKXZ @ 0x18013049C (-InternalRelease@-$ComPtr@VCLiveTileDataProviderEventDispatcher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??4?$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherTilePropertyCache@@@Z @ 0x180130998 (--4-$ComPtr@UILauncherTilePropertyCache@@@WRL@Microsoft@@QEAAAEAV012@PEAUILauncherTilePropertyCa.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileModel::Initialize(CTileItemDataSource **this, struct ILauncherTilePropertyCache *a2)
{
  int v4; // ebx
  struct ITileItemDataSourceSink *v5; // rbx
  __int64 *v6; // rsi
  GridGrouping::CGroupShaper *v7; // rcx
  CTileItemDataSource **v8; // rax
  CTileItemDataSource *v9; // rdx
  CViewFilter *v10; // rcx
  CViewFilter *v11; // rcx
  __int64 (__fastcall *v12)(CTileItemDataSource *__hidden, struct ITileItemDataSourceSink *); // rbp
  int v13; // eax
  CViewFilter *v15; // [rsp+60h] [rbp+8h] BYREF
  CTileItemDataSource *v16; // [rsp+70h] [rbp+18h] BYREF
  __int64 v17; // [rsp+78h] [rbp+20h] BYREF

  Microsoft::WRL::ComPtr<CLiveTileDataProviderEventDispatcher>::InternalRelease(this + 11);
  v4 = CLiveTileDataProviderEventDispatcher::Create((struct CTileModel *)this, this + 11);
  if ( v4 >= 0 )
  {
    if ( this )
      v5 = (struct ITileItemDataSourceSink *)(this + 3);
    else
      v5 = 0LL;
    v6 = (__int64 *)(this + 13);
    v7 = this[13];
    if ( v7 )
    {
      *v6 = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
    }
    v4 = GridGrouping::CGroupShaper::Create((struct ITileModel *)this, v5, this[12], a2, this + 13);
    if ( v4 >= 0 )
    {
      v16 = this[12];
      v17 = *v6;
      v8 = (CTileItemDataSource **)Microsoft::WRL::Details::Make<CViewFilter,GridGrouping::CGroupShaper *,IAppIDMap *>(
                                     &v15,
                                     &v17,
                                     &v16);
      v9 = 0LL;
      if ( &v16 != v8 )
      {
        v9 = *v8;
        *v8 = 0LL;
      }
      v10 = this[15];
      this[15] = v9;
      if ( v10 )
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v10);
      v11 = v15;
      if ( v15 )
      {
        v15 = 0LL;
        Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v11);
      }
      if ( this[15] )
      {
        v12 = *(__int64 (__fastcall **)(CTileItemDataSource *__hidden, struct ITileItemDataSourceSink *))(*(_QWORD *)this[10] + 64LL);
        if ( v12 == CTileItemDataSource::Advise )
          v13 = CTileItemDataSource::Advise(this[10], this[15]);
        else
          v13 = v12(this[10], this[15]);
        v4 = v13;
        if ( v13 >= 0 )
          Microsoft::WRL::ComPtr<ILauncherTilePropertyCache>::operator=(this + 16, a2);
      }
      else
      {
        return (unsigned int)-2147024882;
      }
    }
  }
  return (unsigned int)v4;
}
