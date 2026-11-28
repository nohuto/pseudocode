/*
 * XREFs of ?GetTileElementProvider@@YAJPEAVCSubView@@AEBUGET_TILE_INFO@@PEAPEAUIRawElementProviderSimple@@@Z @ 0x180302608
 * Callers:
 *     ?_FindItemByProperty@CGridRootItemContainerProxy@@AEAAJPEAUIRawElementProviderSimple@@HAEBUtagVARIANT@@PEAPEAU2@@Z @ 0x1803027D0 (-_FindItemByProperty@CGridRootItemContainerProxy@@AEAAJPEAUIRawElementProviderSimple@@HAEBUtagVA.c)
 *     ?_GetSelection@CGridRootSelectionProxy@@AEAAJPEAUIGridDuiServices@@PEAPEAUtagSAFEARRAY@@@Z @ 0x1803029AC (-_GetSelection@CGridRootSelectionProxy@@AEAAJPEAUIGridDuiServices@@PEAPEAUtagSAFEARRAY@@@Z.c)
 * Callees:
 *     ??$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PEAPEAUIRawElementProviderSimple@@@Z @ 0x18027DC8C (--$GetProvider@UIRawElementProviderSimple@@@ElementProviderManager@DirectUI@@SAJPEAVElement@1@PE.c)
 *     ?CreateRawElementProviderSimple@CVirtualGridTileElementProvider@@SAJPEAVCSubView@@PEBG_KAEBUtagRECT@@3PEAPEAUIRawElementProviderSimple@@@Z @ 0x180305924 (-CreateRawElementProviderSimple@CVirtualGridTileElementProvider@@SAJPEAVCSubView@@PEBG_KAEBUtagR.c)
 */

__int64 __fastcall GetTileElementProvider(
        struct CSubView *a1,
        const struct GET_TILE_INFO *a2,
        struct IRawElementProviderSimple **a3)
{
  unsigned int v3; // r9d
  int v5; // edx

  v3 = 0;
  *a3 = 0LL;
  v5 = *(_DWORD *)a2 - 1;
  if ( !v5 )
    return (unsigned int)DirectUI::ElementProviderManager::GetProvider<IRawElementProviderSimple>(
                           *((_QWORD *)a2 + 2),
                           (__int64)a3);
  if ( v5 == 1 )
    return (unsigned int)CVirtualGridTileElementProvider::CreateRawElementProviderSimple(
                           a1,
                           *((const unsigned __int16 **)a2 + 1),
                           *((_QWORD *)a2 + 3),
                           (const struct tagRECT *)a2 + 2,
                           (const struct tagRECT *)a2 + 3,
                           a3);
  return v3;
}
