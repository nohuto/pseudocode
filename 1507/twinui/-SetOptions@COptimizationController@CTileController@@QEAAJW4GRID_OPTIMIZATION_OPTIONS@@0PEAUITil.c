/*
 * XREFs of ?SetOptions@COptimizationController@CTileController@@QEAAJW4GRID_OPTIMIZATION_OPTIONS@@0PEAUITileModel@@PEAUITileView@@@Z @ 0x180123070
 * Callers:
 *     ?SetOptimizationOption@CTileController@@UEAAJW4GRID_OPTIMIZATION_OPTIONS@@0@Z @ 0x1801170C0 (-SetOptimizationOption@CTileController@@UEAAJW4GRID_OPTIMIZATION_OPTIONS@@0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetFolderUpdateHint@CTileModel@@UEAAJ_N@Z @ 0x180113300 (-SetFolderUpdateHint@CTileModel@@UEAAJ_N@Z.c)
 *     ?QueryInterface@?$RuntimeClass@U?$InterfaceList@UITileModel@@U?$InterfaceList@UITileRenderingDataSink@@U?$InterfaceList@UITileRenderingDataShaper@@U?$InterfaceList@UITileItemDataSourceSink@@U?$InterfaceList@UIGridSQMProvider@@U?$InterfaceList@UIBulkOperationSink@@U?$InterfaceList@UITileModelOptimization@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180123410 (-QueryInterface@-$RuntimeClass@U-$InterfaceList@UITileModel@@U-$InterfaceList@UITileRenderingDat.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileController::COptimizationController::SetOptions(
        __int64 a1,
        _BOOL8 a2,
        int a3,
        __int64 (__fastcall ***a4)(_QWORD, GUID *, __int64),
        __int64 (__fastcall ***a5)(_QWORD, GUID *, __int64))
{
  int v5; // r10d
  BOOL v8; // esi
  __int64 v10; // rbx
  __int64 (__fastcall *v11)(_QWORD, GUID *, __int64); // r15
  int Interface; // eax
  __int64 (__fastcall *v13)(CTileModel *, _BOOL8); // r15
  int updated; // eax

  v5 = 0;
  v8 = a2;
  if ( (a3 & 5) == 0
    || !(a2 & 5)
    || (v10 = a1 + 8, *(_QWORD *)(a1 + 8))
    || ((Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 8)),
         v11 = **a4,
         (char *)v11 != (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileModel,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataSink,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataShaper,Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<ITileModelOptimization,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface)
      ? (Interface = v11(a4, &GUID_0c1b2da6_2eec_49fc_bb6f_54a6d5c412ed, v10))
      : (Interface = Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ITileModel,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataSink,Microsoft::WRL::Details::InterfaceList<ITileRenderingDataShaper,Microsoft::WRL::Details::InterfaceList<ITileItemDataSourceSink,Microsoft::WRL::Details::InterfaceList<IGridSQMProvider,Microsoft::WRL::Details::InterfaceList<IBulkOperationSink,Microsoft::WRL::Details::InterfaceList<ITileModelOptimization,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::QueryInterface(
                       a4,
                       &GUID_0c1b2da6_2eec_49fc_bb6f_54a6d5c412ed,
                       v10)),
        v5 = Interface,
        Interface >= 0) )
  {
    if ( (a3 & 2) != 0 && (v8 & 2) != 0 && !*(_QWORD *)(a1 + 16) )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)(a1 + 16));
      v5 = (**a5)(a5, &GUID_57b1d42e_388d_4cb0_b167_0e3eb4a0b06b, a1 + 16);
    }
    if ( v5 >= 0 )
    {
      if ( (a3 & 4) != 0 )
      {
        v13 = *(__int64 (__fastcall **)(CTileModel *, _BOOL8))(**(_QWORD **)(a1 + 8) + 40LL);
        LOBYTE(a2) = (v8 & 4) != 0;
        if ( v13 == CTileModel::SetFolderUpdateHint )
          updated = CTileModel::SetFolderUpdateHint(*(CTileModel **)(a1 + 8), a2);
        else
          updated = v13(*(CTileModel **)(a1 + 8), a2);
        v5 = updated;
      }
      if ( v5 >= 0 )
        *(_DWORD *)a1 = a3 & v8 | *(_DWORD *)a1 & ~a3;
    }
  }
  return (unsigned int)v5;
}
