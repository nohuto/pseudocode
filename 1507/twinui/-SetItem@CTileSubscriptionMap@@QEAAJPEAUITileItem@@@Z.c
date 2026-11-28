/*
 * XREFs of ?SetItem@CTileSubscriptionMap@@QEAAJPEAUITileItem@@@Z @ 0x18032C8E8
 * Callers:
 *     ?SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRenderingDataSink@@W4TILE_SUBSCRIPTION_OPTIONS@@@Z @ 0x180112F60 (-SubscribeToTiles@CLiveTileDataProvider@@UEAAJIPEBUTILE_SUBSCRIPTION_REQUEST@@PEAUITileRendering.c)
 *     ?UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z @ 0x180327EF0 (-UpdateTile@CLiveTileDataProvider@@UEAAJPEAUIShellItem@@PEBW4TILE_LAYOUT_SIZE@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z @ 0x1801BCBE8 (--4-$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z.c)
 *     ?EnsureID@?$CStringIDMap@I@@QEAAJPEBGPEAI@Z @ 0x1801BE948 (-EnsureID@-$CStringIDMap@I@@QEAAJPEBGPEAI@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBV?$ComPtr@UITileItem@@@WRL@Microsoft@@PEAV234@@Z @ 0x18032C980 (-_AddUpdateItem@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@.c)
 */

__int64 __fastcall CTileSubscriptionMap::SetItem(CTileSubscriptionMap *this, struct ITileItem *a2)
{
  const WCHAR *v3; // rax
  int updated; // ebx
  __int64 v5; // rdx
  int v7; // [rsp+50h] [rbp+18h] BYREF
  __int64 v8; // [rsp+58h] [rbp+20h] BYREF

  v8 = 0LL;
  Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(&v8, (__int64)a2);
  v3 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 72LL))(v8);
  if ( v3 )
  {
    updated = CStringIDMap<unsigned int>::EnsureID((__int64)this + 40, v3, &v7);
    if ( updated >= 0 )
      updated = CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
                  (char *)this + 16,
                  v5,
                  &v7,
                  &v8);
  }
  else
  {
    updated = -2147418113;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)updated;
}
