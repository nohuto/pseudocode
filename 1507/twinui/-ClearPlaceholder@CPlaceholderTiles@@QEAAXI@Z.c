/*
 * XREFs of ?ClearPlaceholder@CPlaceholderTiles@@QEAAXI@Z @ 0x1802B3FDC
 * Callers:
 *     ?CreatePlaceholderTile@CTileModel@@UEAAJPEAUIShellItem@@PEBGPEAI@Z @ 0x1802B40D0 (-CreatePlaceholderTile@CTileModel@@UEAAJPEAUIShellItem@@PEBGPEAI@Z.c)
 *     ?OnItemsAdded@CTileModel@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B50D0 (-OnItemsAdded@CTileModel@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?OnItemsDeleting@CTileModel@@UEAAJ_KPEBI@Z @ 0x1802B5190 (-OnItemsDeleting@CTileModel@@UEAAJ_KPEBI@Z.c)
 *     ?OnItemsUpdated@CTileModel@@UEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802B5310 (-OnItemsUpdated@CTileModel@@UEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?RemoveItems@CTileModel@@UEAAJ_KPEAI@Z @ 0x1802B5D90 (-RemoveItems@CTileModel@@UEAAJ_KPEAI@Z.c)
 *     ?SetPlaceholder@CPlaceholderTiles@@QEAAJIPEAUIShellItem@@PEBGAEBVCTileLayoutData@@@Z @ 0x1802B5FE4 (-SetPlaceholder@CPlaceholderTiles@@QEAAJIPEAUIShellItem@@PEBGAEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@IV?$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x1801BEA14 (-_EnsureSet@-$CSimpleHashTable@IV-$ComPtr@UITileRenderingData@@@WRL@Microsoft@@V-$CDefaultHashPo.c)
 *     ??_GPLACEHOLDER_TILE@@QEAAPEAXI@Z @ 0x1802B3EC8 (--_GPLACEHOLDER_TILE@@QEAAPEAXI@Z.c)
 *     ?GetItem@?$CSimpleHashTable@IPEAVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAPEAVCTileLayoutData@@@Z @ 0x1802E6A60 (-GetItem@-$CSimpleHashTable@IPEAVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A170 (-s_LookupEntry@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I.c)
 */

void __fastcall CPlaceholderTiles::ClearPlaceholder(CPlaceholderTiles *this, int a2)
{
  char *v2; // rbx
  _DWORD *v3; // rax
  PLACEHOLDER_TILE *v4; // [rsp+30h] [rbp+8h] BYREF
  int v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = (char *)this + 8;
  if ( (int)CSimpleHashTable<unsigned int,CTileLayoutData *,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
              (char *)this + 8,
              &v5,
              &v4) >= 0 )
  {
    if ( v4 )
      PLACEHOLDER_TILE::`scalar deleting destructor'(v4);
    if ( (int)CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileRenderingData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((__int64)v2) >= 0 )
    {
      v3 = (_DWORD *)CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                       *((_QWORD *)v2 + 2),
                       *((unsigned int *)v2 + 1),
                       &v5);
      if ( *v3 == 1 )
      {
        *v3 = 2;
        ++*((_DWORD *)v2 + 2);
        --*(_DWORD *)v2;
      }
    }
  }
}
