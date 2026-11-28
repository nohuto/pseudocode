/*
 * XREFs of ?InternalRelease@?$ComPtr@UIGridSQMProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180123220
 * Callers:
 *     ?SetGridSQMRecorder@CTileView@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x18011B320 (-SetGridSQMRecorder@CTileView@@UEAAXPEAUIGridSQMRecorder@@@Z.c)
 *     ?_CreateMvcComponents@CStartMenuHost@@AEAAJXZ @ 0x180122264 (-_CreateMvcComponents@CStartMenuHost@@AEAAJXZ.c)
 *     ??$As@UIGridSQMProvider@@@?$ComPtr@UITileView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGridSQMProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x18012301C (--$As@UIGridSQMProvider@@@-$ComPtr@UITileView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIGri.c)
 *     ??$As@UIGridSQMProvider@@@?$ComPtr@UITileModel@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIGridSQMProvider@@@WRL@Microsoft@@@Details@12@@Z @ 0x180123310 (--$As@UIGridSQMProvider@@@-$ComPtr@UITileModel@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$ComPtr@UIGr.c)
 *     ?_CreateMvcComponents@CTileHost@@AEAAJXZ @ 0x1802A41B0 (-_CreateMvcComponents@CTileHost@@AEAAJXZ.c)
 *     ?SetGridSQMRecorder@CFileSystemTileHost@@UEAAXPEAUIGridSQMRecorder@@@Z @ 0x1802A6970 (-SetGridSQMRecorder@CFileSystemTileHost@@UEAAXPEAUIGridSQMRecorder@@@Z.c)
 *     ?_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ @ 0x1802A7244 (-_CreateMvcComponents@CFileSystemTileHost@@AEAAJXZ.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIGridSQMProvider@@U?$InterfaceList@UITileController@@U?$InterfaceList@UITileModelSink@@U?$InterfaceList@UITileViewSink@@U?$InterfaceList@UITimedTileEventDispatcherSink@@U?$InterfaceList@UIBulkOperationSink@@U?$InterfaceList@UIPickerViewStateChange@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180123820 (-Release@-$RuntimeClass@U-$InterfaceList@UIGridSQMProvider@@U-$InterfaceList@UITileController@@U.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IGridSQMProvider>::InternalRelease(CTileController **a1)
{
  CTileController *v1; // rbx
  __int64 result; // rax
  __int64 (__fastcall *v3)(CTileController *); // rdi

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    v3 = *(__int64 (__fastcall **)(CTileController *))(*(_QWORD *)v1 + 16LL);
    if ( v3 == Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<ITileController,Microsoft::WRL::Details::InterfaceList<ITileModelSink,Microsoft::WRL::Details::InterfaceList<ITileViewSink,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherSink,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<IPickerViewStateChange,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      return Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<ITileController,Microsoft::WRL::Details::InterfaceList<ITileModelSink,Microsoft::WRL::Details::InterfaceList<ITileViewSink,Microsoft::WRL::Details::InterfaceList<ITimedTileEventDispatcherSink,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<IPickerViewStateChange,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v1);
    else
      return v3(v1);
  }
  return result;
}
