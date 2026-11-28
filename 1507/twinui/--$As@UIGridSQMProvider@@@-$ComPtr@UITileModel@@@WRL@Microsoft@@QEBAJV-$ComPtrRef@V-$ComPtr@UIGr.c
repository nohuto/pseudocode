/*
 * XREFs of ??$As@UIGridSQMProvider@@@?$ComPtr@UITileModel@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGridSQMProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180123310
 * Callers:
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 *     ?SetGridSQMRecorder@CFileSystemTileHost@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x1802A6970 (-SetGridSQMRecorder@CFileSystemTileHost@@UEAAXPEAUIGridSQMRecorder@@@Z.c)
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIGridSQMProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180123220 (-InternalRelease@-$ComPtr@UIGridSQMProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileModel@@U?$InterfaceList@UITileRenderingDataSink@@U?$InterfaceList@UITileRenderingDataShaper@@U?$InterfaceList@UITileItemDataSourceSink@@U?$InterfaceList@UIGridSQMProvider@@U?$InterfaceList@UIBulkOperationSink@@U?$InterfaceList@UITileModelOptimization@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123410 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileModel@@U-$InterfaceList@UITileRenderingDat.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<ITileModel>::As<IGridSQMProvider>(
        __int64 (__fastcall ****a1)(_QWORD, GUID *, CTileController **),
        CTileController **a2)
{
  __int64 (__fastcall ***v4)(_QWORD, GUID *, CTileController **); // rbx
  __int64 (__fastcall *v5)(_QWORD, GUID *, CTileController **); // rsi

  Microsoft::WRL::ComPtr<IGridSQMProvider>::InternalRelease(a2);
  v4 = *a1;
  v5 = **v4;
  if ( (char *)v5 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileModel,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataSink,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataShaper,Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<ITileModelOptimization,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface )
    return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileModel,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataSink,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataShaper,Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<ITileModelOptimization,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
             v4,
             &GUID_0f8332cc_6e6d_4bb3_b0a4_044916698824,
             a2);
  else
    return v5(v4, &GUID_0f8332cc_6e6d_4bb3_b0a4_044916698824, a2);
}
