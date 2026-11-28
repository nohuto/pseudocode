/*
 * XREFs of ?_UpdateForceDownloadIfRequired@CImmersiveOpenWithUI@@AEAAXAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x180277EA0
 * Callers:
 *     ?InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z @ 0x1802728D4 (-InvokeSelected@CImmersiveOpenWithUI@@AEAAXPEAUElementData@1@@Z.c)
 *     ?_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ @ 0x18027772C (-_OnFindInPC@CImmersiveOpenWithUI@@AEAAXXZ.c)
 * Callees:
 *     ?SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z @ 0x1801E6CB4 (-SetForceDownloadIfNeeded@@YAJPEAUIShellItem@@_N@Z.c)
 *     ?GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z @ 0x18027222C (-GetForceDownload@@YAJPEAUIShellItem@@PEA_N@Z.c)
 *     ?_IsTargetHandlerDesktopApp@CImmersiveOpenWithUI@@AEAA_NAEBV?$ComPtr@UIAssocHandler@@@WRL@Microsoft@@@Z @ 0x1802772D4 (-_IsTargetHandlerDesktopApp@CImmersiveOpenWithUI@@AEAA_NAEBV-$ComPtr@UIAssocHandler@@@WRL@Micros.c)
 */

void __fastcall CImmersiveOpenWithUI::_UpdateForceDownloadIfRequired(__int64 a1, _QWORD *a2)
{
  struct IShellItem *v4; // rcx
  __int64 v5; // rcx
  struct IShellItem *v6; // rbx
  char IsTargetHandlerDesktopApp; // al
  bool v8; // [rsp+30h] [rbp+8h] BYREF

  v4 = *(struct IShellItem **)(a1 + 256);
  if ( v4 )
  {
    if ( (int)GetForceDownload(v4, &v8) >= 0 )
    {
      v6 = *(struct IShellItem **)(a1 + 256);
      IsTargetHandlerDesktopApp = CImmersiveOpenWithUI::_IsTargetHandlerDesktopApp(v5, a2);
      SetForceDownloadIfNeeded(v6, IsTargetHandlerDesktopApp);
    }
  }
}
