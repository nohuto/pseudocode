/*
 * XREFs of ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800BEBB0
 * Callers:
 *     ?GetItemAndFolderInViewName@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@W4_SIGDN@@PEAPEAGPEAPEAUIShellItem@@@Z @ 0x18027611C (-GetItemAndFolderInViewName@FileExplorerTelemetryDesktop@@IEBAJPEAUIUnknown@@W4_SIGDN@@PEAPEAGPE.c)
 *     ?CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z @ 0x1802CDB88 (-CheckSmartScreen@CDiscImageMountVerb@@AEAAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 *__fastcall IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IShellItem>>(__int64 *a1)
{
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease(a1);
  return a1;
}
