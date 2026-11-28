/*
 * XREFs of ??4?$ComPtr@VCSwitchUserDataEngine@@@WRL@Microsoft@@QEAAAEAV012@PEAVCSwitchUserDataEngine@@@Z @ 0x1803068B4
 * Callers:
 *     ?DoInvoke@?$InvokeHelper@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@UEAAXXZ @ 0x1803069F0 (-DoInvoke@-$InvokeHelper@V_lambda_9561b923d72f1d87d9c4eb5d3be3231e_@@@CSafeElementProxy@@UEAAXXZ.c)
 *     ?LaunchFlyout@CUserTileFlyoutHost@@QEAAJ_NPEAUHWND__@@UtagRECT@@PEAVCSwitchUserDataEngine@@3@Z @ 0x18030E408 (-LaunchFlyout@CUserTileFlyoutHost@@QEAAJ_NPEAUHWND__@@UtagRECT@@PEAVCSwitchUserDataEngine@@3@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ @ 0x18000DE90 (-InternalRelease@-$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 */

CSwitchUserDataEngine **__fastcall Microsoft::WRL::ComPtr<CSwitchUserDataEngine>::operator=(
        CSwitchUserDataEngine **a1,
        CSwitchUserDataEngine *a2)
{
  CSwitchUserDataEngine *v5; // [rsp+30h] [rbp+8h] BYREF

  if ( *a1 != a2 )
  {
    v5 = a2;
    Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
    v5 = *a1;
    *a1 = a2;
    Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease(&v5);
  }
  return a1;
}
