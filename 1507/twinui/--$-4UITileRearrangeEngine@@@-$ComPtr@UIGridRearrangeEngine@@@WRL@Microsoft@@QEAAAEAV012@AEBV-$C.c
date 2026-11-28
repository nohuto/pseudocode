/*
 * XREFs of ??$?4UITileRearrangeEngine@@@?$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@QEAAAEAV012@AEBV?$ComPtr@UITileRearrangeEngine@@@12@@Z @ 0x180136810
 * Callers:
 *     ?_Initialize@CTileView@@IEAAJXZ @ 0x180119620 (-_Initialize@CTileView@@IEAAJXZ.c)
 *     ?CancelActiveRearrange@CTileView@@UEAAXXZ @ 0x18011B050 (-CancelActiveRearrange@CTileView@@UEAAXXZ.c)
 *     ?_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z @ 0x1802D595C (-_HandleSemanticSwitch@CTileView@@AEAAJ_N@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@IEAAKXZ @ 0x180122C98 (-InternalRelease@-$ComPtr@UIGridRearrangeEngine@@@WRL@Microsoft@@IEAAKXZ.c)
 */

CTileRearrangeEngine **__fastcall Microsoft::WRL::ComPtr<IGridRearrangeEngine>::operator=<ITileRearrangeEngine>(
        CTileRearrangeEngine **a1,
        CTileRearrangeEngine **a2)
{
  CTileRearrangeEngine *v2; // rbx
  CTileRearrangeEngine *v5; // [rsp+30h] [rbp+8h] BYREF

  v5 = *a2;
  v2 = v5;
  Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef(&v5);
  v5 = *a1;
  *a1 = v2;
  Microsoft::WRL::ComPtr<IGridRearrangeEngine>::InternalRelease(&v5);
  return a1;
}
