/*
 * XREFs of ?FindDesktopTile@TaskbarPinListManager@@AEAA_NPEAUIApplicationResolver@@PEBG@Z @ 0x1800EF4D0
 * Callers:
 *     ?Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z @ 0x1800EF560 (-Prune@TaskbarPinListManager@@UEAAJPEAUITileDataLayerFindTile@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DC50 (-InternalRelease@-$ComPtr@UIImmersivePlacesReader@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z @ 0x1800D5AB0 (-GetBestShortcutForAppID@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool __fastcall TaskbarPinListManager::FindDesktopTile(
        TaskbarPinListManager *this,
        struct IApplicationResolver *a2,
        const unsigned __int16 *a3)
{
  __int64 (__fastcall *v5)(CAppResolver *, const unsigned __int16 *, struct IShellItem **); // rsi
  int BestShortcutForAppID; // eax
  bool v7; // bl
  struct IShellItem *v9; // [rsp+20h] [rbp-18h] BYREF

  v9 = 0LL;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v9);
  v5 = *(__int64 (__fastcall **)(CAppResolver *, const unsigned __int16 *, struct IShellItem **))(*(_QWORD *)a2 + 64LL);
  if ( v5 == CAppResolver::GetBestShortcutForAppID )
    BestShortcutForAppID = CAppResolver::GetBestShortcutForAppID(a2, a3, &v9);
  else
    BestShortcutForAppID = v5(a2, a3, &v9);
  v7 = BestShortcutForAppID >= 0;
  Microsoft::WRL::ComPtr<IImmersivePlacesReader>::InternalRelease((__int64 *)&v9);
  return v7;
}
