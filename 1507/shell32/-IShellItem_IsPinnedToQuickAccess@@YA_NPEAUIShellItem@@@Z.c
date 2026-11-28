/*
 * XREFs of ?IShellItem_IsPinnedToQuickAccess@@YA_NPEAUIShellItem@@@Z @ 0x1800B93F8
 * Callers:
 *     ?OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z @ 0x180099F70 (-OnItemAdded@CProperTreeHost@@UEAAJPEAUIShellItem@@H@Z.c)
 *     ?ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@PEAUIShellItem@@AEAVActionDetails@1@@Z @ 0x180272CF8 (-ActionSourceWithShellItemAndDetails_@FileExplorerTelemetry@@QEBAXW4NavigationSource@FileExplore.c)
 *     ?FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z @ 0x1803E45D8 (-FindFirstUnpinnedPosition@CProperTreeHost@@AEAAJPEAH@Z.c)
 *     ?GetAccessibleName@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z @ 0x1803E4730 (-GetAccessibleName@CProperTreeHost@@UEAAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?OnGetItemCustomState@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z @ 0x1803E5640 (-OnGetItemCustomState@CProperTreeHost@@UEAAJPEAUIShellItem@@@Z.c)
 * Callees:
 *     ??$GetAsBoolWithDefault@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@_NPEA_N@Z @ 0x180045BD4 (--$GetAsBoolWithDefault@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_.c)
 *     ?ClearPropertyStore@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ @ 0x180045C64 (-ClearPropertyStore@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAXXZ.c)
 *     ?InitFromItem@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@@Z @ 0x180045D68 (-InitFromItem@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEAAJPEAUIUnknown@@W4GE_ea_180045D68.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 */

bool __fastcall IShellItem_IsPinnedToQuickAccess(struct IShellItem *a1)
{
  bool v1; // bl
  __int64 v2; // r8
  bool v4; // [rsp+20h] [rbp-48h] BYREF
  __int128 v5; // [rsp+30h] [rbp-38h] BYREF
  int v6; // [rsp+40h] [rbp-28h]
  __int64 v7; // [rsp+50h] [rbp-18h] BYREF

  v1 = 0;
  v7 = 0LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::InitFromItem((__int64)&v7, a1, 8u) >= 0 )
  {
    v6 = 4;
    v5 = PKEY_Home_IsPinned;
    v1 = 0;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetAsBoolWithDefault<_tagpropertykey>(&v7, &v5, v2, &v4) >= 0 )
      v1 = v4;
  }
  CPropertyStoreHelperBase<INamedPropertyStore>::ClearPropertyStore(&v7);
  return v1;
}
