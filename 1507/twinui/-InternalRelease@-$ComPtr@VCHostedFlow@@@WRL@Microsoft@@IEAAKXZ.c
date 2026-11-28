/*
 * XREFs of ?InternalRelease@?$ComPtr@VCHostedFlow@@@WRL@Microsoft@@IEAAKXZ @ 0x1801C8EA8
 * Callers:
 *     ??_GCHostedFlyoutHandler@@UEAAPEAXI@Z @ 0x180105740 (--_GCHostedFlyoutHandler@@UEAAPEAXI@Z.c)
 *     ??$MakeAndInitialize@VCHostedFlow@@V1@KQEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAPEAVCHostedFlow@@$$QEAK$$QEBQEAVCHostedFlyoutHandler@@@Z @ 0x1801C4440 (--$MakeAndInitialize@VCHostedFlow@@V1@KQEAVCHostedFlyoutHandler@@@Details@WRL@Microsoft@@YAJPEAP.c)
 *     ?Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@ApplicationModel@Windows@@PEAUIActionActivationInfo@Actions@56@@Z @ 0x1801C4A70 (-Execute@CHostedFlyoutHandler@@UEAAJPEAUHSTRING__@@0PEAUIActivatedEventArgs@Activation@Applicati.c)
 *     ?HostedFlowCompleted@CHostedFlyoutHandler@@UEAAJK@Z @ 0x1801C4DE0 (-HostedFlowCompleted@CHostedFlyoutHandler@@UEAAJK@Z.c)
 *     ??$MakeAndInitialize@VCActivationErrorPopupHost@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActivationErrorPopupHost@@@Z @ 0x1801C82DC (--$MakeAndInitialize@VCActivationErrorPopupHost@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCActivatio.c)
 *     _lambda_f004f5326c383fe1337e84164f1f60fd_::operator() @ 0x1801C8A60 (_lambda_f004f5326c383fe1337e84164f1f60fd_--operator().c)
 *     ??_GCGridRootProvider@@UEAAPEAXI@Z @ 0x1802DC330 (--_GCGridRootProvider@@UEAAPEAXI@Z.c)
 *     ?Init@CGridRootProvider@@UEAAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@@Z @ 0x180302660 (-Init@CGridRootProvider@@UEAAJPEAVElement@DirectUI@@PEAVInvokeHelper@3@@Z.c)
 *     ?CreateRawElementProviderSimple@CEmptyCellProvider@@SAJPEAVCGridGroup@@AEBUtagPOINT@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18030483C (-CreateRawElementProviderSimple@CEmptyCellProvider@@SAJPEAVCGridGroup@@AEBUtagPOINT@@PEAPEAUIRaw.c)
 *     ?CreateRawElementProviderSimple@CVirtualGridTileElementProvider@@SAJPEAVCSubView@@PEBG_KAEBUtagRECT@@3PEAPEAUIRawElementProviderSimple@@@Z @ 0x180305924 (-CreateRawElementProviderSimple@CVirtualGridTileElementProvider@@SAJPEAVCSubView@@PEBG_KAEBUtagR.c)
 *     ??1?$AsyncOperation@U?$IAsyncOperation@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Foundation@Windows@@U?$IAsyncOperationCompletedHandler@PEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@23@VCUpdateFilesAsyncVectorViewResult@@VComTaskPoolHandler@Internal@3@UINilDelegate@73@U?$AsyncOptions@$0?0$0A@$E?GUID_CAUSALITY_WINDOWS_PLATFORM_ID@@3U_GUID@@B$01@WRL@Microsoft@@@Internal@Windows@@EEAA@XZ @ 0x180400454 (--1-$AsyncOperation@U-$IAsyncOperation@PEAU-$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@W.c)
 *     ??1?$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@QEAA@XZ @ 0x180400C5C (--1-$ComPtr@VCUpdateFilesResultArray@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1CUpdateFilesAsyncVectorViewResult@@QEAA@XZ @ 0x180401214 (--1CUpdateFilesAsyncVectorViewResult@@QEAA@XZ.c)
 *     ?Close@CUpdateFilesAsyncVectorViewResult@@QEAAXXZ @ 0x18040411C (-Close@CUpdateFilesAsyncVectorViewResult@@QEAAXXZ.c)
 *     ?Get@CUpdateFilesAsyncVectorViewResult@@QEAAJPEAPEAU?$IVectorView@PEAVUpdateFilesResult@Pickers@Storage@Windows@@@Collections@Foundation@Windows@@@Z @ 0x180405FFC (-Get@CUpdateFilesAsyncVectorViewResult@@QEAAJPEAPEAU-$IVectorView@PEAVUpdateFilesResult@Pickers@.c)
 *     ??$MakeAndInitialize@VCTileManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCTileManager@@@Z @ 0x1804E4D50 (--$MakeAndInitialize@VCTileManager@@V1@@Details@WRL@Microsoft@@YAJPEAPEAVCTileManager@@@Z.c)
 *     ??$MakeAndInitialize@VCTileManager@@V1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCTileManager@@@WRL@Microsoft@@@012@@Z @ 0x1804E4DF4 (--$MakeAndInitialize@VCTileManager@@V1@@Details@WRL@Microsoft@@YAJV-$ComPtrRef@V-$ComPtr@VCTileM.c)
 *     _lambda_75b0e4a7b14b42ac1bb149ca03a314d7_::operator() @ 0x1804E5178 (_lambda_75b0e4a7b14b42ac1bb149ca03a314d7_--operator().c)
 *     _lambda_a4e59133df694a80c1caef6661a58648_::operator() @ 0x1804E5270 (_lambda_a4e59133df694a80c1caef6661a58648_--operator().c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<CHostedFlow>::InternalRelease(__int64 *a1)
{
  __int64 v1; // rdi
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( *a1 )
  {
    *a1 = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(v1 + 16) + 16LL))(v1 + 16);
  }
  return result;
}
