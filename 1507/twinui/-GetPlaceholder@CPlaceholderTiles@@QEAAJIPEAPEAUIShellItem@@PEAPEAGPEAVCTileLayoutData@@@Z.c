/*
 * XREFs of ?GetPlaceholder@CPlaceholderTiles@@QEAAJIPEAPEAUIShellItem@@PEAPEAGPEAVCTileLayoutData@@@Z @ 0x1802B4770
 * Callers:
 *     ?GetPlaceholderTile@CTileModel@@UEAAJIPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1802B4830 (-GetPlaceholderTile@CTileModel@@UEAAJIPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?OnTileDataAvailable@CTileModel@@UEAAJPEAUITileRenderingDataBase@@@Z @ 0x1802B57F0 (-OnTileDataAvailable@CTileModel@@UEAAJPEAUITileRenderingDataBase@@@Z.c)
 *     ?ShouldUseItemNameForDisplayName@CTileModel@@UEAAHPEBG@Z @ 0x1802B6260 (-ShouldUseItemNameForDisplayName@CTileModel@@UEAAHPEBG@Z.c)
 *     ?_GetTileItem@CTileModel@@AEAAJIPEAPEAUIShellItem@@PEAPEAUIItem@@@Z @ 0x1802B6558 (-_GetTileItem@CTileModel@@AEAAJIPEAPEAUIShellItem@@PEAPEAUIItem@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ @ 0x1800C3CC0 (-InternalAddRef@-$ComPtr@UIItemSorter@GridGrouping@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVCTileLayoutData@@@Z @ 0x1802E6A60 (-GetItem@-$CSimpleHashTable@IPEAVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 */

HRESULT __fastcall CPlaceholderTiles::GetPlaceholder(
        CPlaceholderTiles *this,
        int a2,
        struct IShellItem **a3,
        LPWSTR *a4,
        struct CTileLayoutData *a5)
{
  HRESULT result; // eax
  __int64 v8; // rsi
  struct CTileLayoutData *v9; // rcx
  __int64 v10; // [rsp+40h] [rbp+8h] BYREF
  int v11; // [rsp+48h] [rbp+10h] BYREF

  v11 = a2;
  if ( a3 )
    *a3 = 0LL;
  if ( a4 )
    *a4 = 0LL;
  result = CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
             (char *)this + 8,
             &v11,
             &v10);
  if ( result >= 0 )
  {
    v8 = v10;
    if ( a3 )
    {
      Microsoft::WRL::ComPtr<GridGrouping::IItemSorter>::InternalAddRef((_QWORD *)(v10 + 8));
      *a3 = *(struct IShellItem **)(v8 + 8);
      result = 0;
    }
    if ( a4 )
      result = SHStrDupW(*(LPCWSTR *)(v8 + 16), a4);
    if ( result >= 0 )
    {
      v9 = a5;
      if ( a5 )
      {
        *(_OWORD *)a5 = *(_OWORD *)(v8 + 40);
        *((_OWORD *)v9 + 1) = *(_OWORD *)(v8 + 56);
        *((_OWORD *)v9 + 2) = *(_OWORD *)(v8 + 72);
        *((_QWORD *)v9 + 6) = *(_QWORD *)(v8 + 88);
      }
    }
  }
  return result;
}
