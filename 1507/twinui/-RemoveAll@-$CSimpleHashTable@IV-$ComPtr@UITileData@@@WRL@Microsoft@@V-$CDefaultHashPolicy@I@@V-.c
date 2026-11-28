/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@IV?$ComPtr@UITileData@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180137854
 * Callers:
 *     ??1CTileController@@EEAA@XZ @ 0x180117230 (--1CTileController@@EEAA@XZ.c)
 *     ?SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z @ 0x180117570 (-SetLayout@CTileController@@UEAAJPEAUIGridLayoutModify@@@Z.c)
 *     ?FlushPendingTileData@CTileController@@UEAAXXZ @ 0x18058C8C0 (-FlushPendingTileData@CTileController@@UEAAXXZ.c)
 *     ?SetScaleFactor@CTileController@@UEAAJW4DEVICE_SCALE_FACTOR@@@Z @ 0x18058FE90 (-SetScaleFactor@CTileController@@UEAAJW4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?UpdateSemanticZoomFactor@CTileController@@UEAAJMW4TILE_ZOOM_LEVEL@@MW4UPDATE_SEMANTIC_ZOOM_FLAGS@@@Z @ 0x1805904F0 (-UpdateSemanticZoomFactor@CTileController@@UEAAJMW4TILE_ZOOM_LEVEL@@MW4UPDATE_SEMANTIC_ZOOM_FLAG.c)
 * Callees:
 *     ?_FreeBucket@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1802E9490 (-_FreeBucket@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I@@.c)
 */

HLOCAL __fastcall CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileData>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  unsigned int i; // edi
  HLOCAL result; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        a1,
        *(_QWORD *)(a1 + 16) + 16LL * i);
    result = LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
  return result;
}
