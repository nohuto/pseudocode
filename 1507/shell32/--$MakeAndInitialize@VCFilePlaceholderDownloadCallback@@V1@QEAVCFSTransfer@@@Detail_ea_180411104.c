/*
 * XREFs of ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@QEAVCFSTransfer@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCFilePlaceholderDownloadCallback@@@WRL@Microsoft@@@012@$$QEBQEAVCFSTransfer@@@Z @ 0x180411104
 * Callers:
 *     ?_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z @ 0x180416CD8 (-_DownloadPlaceholderFileInPlace@CFSTransfer@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@K@Z @ 0x180419C78 (-_PerformPlaceholderCopyWithRetry@CFSTransfer@@AEAAJPEAUIShellItem@@W4SYNC_ROOT_OPERATION_FLAGS@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@QEAVCFSTransfer@@@Details@WRL@Microsoft@@YAJPEAPEAVCFilePlaceholderDownloadCallback@@$$QEBQEAVCFSTransfer@@@Z @ 0x180411034 (--$MakeAndInitialize@VCFilePlaceholderDownloadCallback@@V1@QEAVCFSTransfer@@@Details@WRL@Microso.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderDownloadCallback,CFilePlaceholderDownloadCallback,CFSTransfer * const>(
        __int64 *a1,
        struct ITransferAdviseSink **a2)
{
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(a1);
  return Microsoft::WRL::Details::MakeAndInitialize<CFilePlaceholderDownloadCallback,CFilePlaceholderDownloadCallback,CFSTransfer * const>(
           a1,
           a2);
}
