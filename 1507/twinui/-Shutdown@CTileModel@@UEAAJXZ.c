/*
 * XREFs of ?Shutdown@CTileModel@@UEAAJXZ @ 0x180113BD0
 * Callers:
 *     ?_CleanupMvcComponents@CStartMenuHost@@AEAAXXZ @ 0x180121B88 (-_CleanupMvcComponents@CStartMenuHost@@AEAAXXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileModel@@U?$InterfaceList@UITileRenderingDataSink@@U?$InterfaceList@UITileRenderingDataShaper@@U?$InterfaceList@UITileItemDataSourceSink@@U?$InterfaceList@UIGridSQMProvider@@U?$InterfaceList@UIBulkOperationSink@@U?$InterfaceList@UITileModelOptimization@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180123370 (-Release@-$RuntimeClass@U-$InterfaceList@UITileModel@@U-$InterfaceList@UITileRenderingDataSink@@.c)
 *     ?Shutdown@CTileItemDataSource@@UEAAJXZ @ 0x1801250F0 (-Shutdown@CTileItemDataSource@@UEAAJXZ.c)
 *     ?Unadvise@CTileItemDataSource@@UEAAJXZ @ 0x1801251F0 (-Unadvise@CTileItemDataSource@@UEAAJXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileItemDataSourceSink@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801274F0 (-Release@-$RuntimeClass@U-$InterfaceList@UITileItemDataSourceSink@@VNil@Details@WRL@Microsoft@@@.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UITileItemDataSourceSink@@U?$InterfaceList@UIGridSQMProvider@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180127590 (-Release@-$RuntimeClass@U-$InterfaceList@UITileItemDataSourceSink@@U-$InterfaceList@UIGridSQMPro.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileModel::Shutdown(CTileModel *this)
{
  __int64 v1; // rsi
  unsigned int v2; // edi
  HWND v4; // rcx
  CTileModel *v5; // rcx
  __int64 v6; // rsi
  __int64 (__fastcall *v7)(CTileItemDataSource *__hidden); // rdi
  int v8; // eax
  CTileItemDataSource *v9; // rdi
  __int64 (__fastcall *v10)(CTileItemDataSource *__hidden); // rsi
  unsigned int v11; // eax
  GridGrouping::CGroupShaper *v12; // rcx
  CViewFilter *v13; // rcx

  v1 = *((_QWORD *)this + 11);
  v2 = 0;
  if ( v1 )
  {
    v4 = *(HWND *)(v1 + 32);
    if ( v4 )
    {
      DestroyWindow(v4);
      *(_QWORD *)(v1 + 32) = 0LL;
    }
    v5 = *(CTileModel **)(v1 + 40);
    if ( v5 )
    {
      *(_QWORD *)(v1 + 40) = 0LL;
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileModel,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataSink,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataShaper,Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<ITileModelOptimization,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v5);
    }
  }
  v6 = *((_QWORD *)this + 10);
  if ( v6 )
  {
    v7 = *(__int64 (__fastcall **)(CTileItemDataSource *__hidden))(*(_QWORD *)v6 + 72LL);
    v8 = v7 == CTileItemDataSource::Unadvise
       ? CTileItemDataSource::Unadvise(*((CTileItemDataSource **)this + 10))
       : v7(*((CTileItemDataSource **)this + 10));
    v2 = v8;
    if ( v8 >= 0 )
    {
      v9 = (CTileItemDataSource *)*((_QWORD *)this + 10);
      v10 = *(__int64 (__fastcall **)(CTileItemDataSource *__hidden))(*(_QWORD *)v9 + 96LL);
      if ( v10 == CTileItemDataSource::Shutdown )
        v11 = CTileItemDataSource::Shutdown(v9);
      else
        v11 = v10(*((CTileItemDataSource **)this + 10));
      v2 = v11;
    }
  }
  v12 = (GridGrouping::CGroupShaper *)*((_QWORD *)this + 13);
  if ( v12 )
  {
    *((_QWORD *)this + 13) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v12);
  }
  v13 = (CViewFilter *)*((_QWORD *)this + 15);
  if ( v13 )
  {
    *((_QWORD *)this + 15) = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v13);
  }
  return v2;
}
