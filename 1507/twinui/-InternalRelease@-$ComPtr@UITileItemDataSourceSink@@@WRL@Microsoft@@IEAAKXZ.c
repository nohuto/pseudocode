/*
 * XREFs of ?InternalRelease@?$ComPtr@UITileItemDataSourceSink@@@WRL@Microsoft@@IEAAKXZ @ 0x1801270D8
 * Callers:
 *     ??_GCViewFilter@@UEAAPEAXI@Z @ 0x180123F00 (--_GCViewFilter@@UEAAPEAXI@Z.c)
 *     ??1CGroupShaper@GridGrouping@@EEAA@XZ @ 0x18012431C (--1CGroupShaper@GridGrouping@@EEAA@XZ.c)
 *     ?Unadvise@CTileItemDataSource@@UEAAJXZ @ 0x1801251F0 (-Unadvise@CTileItemDataSource@@UEAAJXZ.c)
 *     ?Advise@CTileItemDataSource@@UEAAJPEAUITileItemDataSourceSink@@@Z @ 0x180125210 (-Advise@CTileItemDataSource@@UEAAJPEAUITileItemDataSourceSink@@@Z.c)
 *     ??1CTileItemDataSource@@MEAA@XZ @ 0x180125CF8 (--1CTileItemDataSource@@MEAA@XZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileItemDataSourceSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801274F0 (-Release@-$RuntimeClass@U-$InterfaceList@UITileItemDataSourceSink@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileItemDataSourceSink@@U?$InterfaceList@UIGridSQMProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180127590 (-Release@-$RuntimeClass@U-$InterfaceList@UITileItemDataSourceSink@@U-$InterfaceList@UIGridSQMPro.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileItemDataSourceSink>::InternalRelease(GridGrouping::CGroupShaper **a1)
{
  GridGrouping::CGroupShaper *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CViewFilter *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CViewFilter *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    }
    else if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
    {
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    }
    else
    {
      return v3(v1);
    }
  }
  return result;
}
