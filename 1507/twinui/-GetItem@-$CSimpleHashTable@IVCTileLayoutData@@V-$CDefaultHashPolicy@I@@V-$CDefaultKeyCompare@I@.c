/*
 * XREFs of ?GetItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAVCTileLayoutData@@@Z @ 0x1802B9AE0
 * Callers:
 *     _lambda_2376fe082342ff1844303552bf252088_::operator() @ 0x180148AC4 (_lambda_2376fe082342ff1844303552bf252088_--operator().c)
 *     _lambda_7de920f68864d2575a21823f9fa79c3f_::operator() @ 0x1802B3B44 (_lambda_7de920f68864d2575a21823f9fa79c3f_--operator().c)
 *     ?OnTileDataAvailable@CTileModel@@UEAAJPEAUITileRenderingDataBase@@@Z @ 0x1802B57F0 (-OnTileDataAvailable@CTileModel@@UEAAJPEAUITileRenderingDataBase@@@Z.c)
 *     ?_OnItemsUpdated@CGroupShaper@GridGrouping@@AEAAJ_KPEBVCTileLayoutData@@@Z @ 0x1802BBDE4 (-_OnItemsUpdated@CGroupShaper@GridGrouping@@AEAAJ_KPEBVCTileLayoutData@@@Z.c)
 *     ?Compare@TileGroupIdAndOrderComparer@@QEBAHAEBI0@Z @ 0x180586948 (-Compare@TileGroupIdAndOrderComparer@@QEBAHAEBI0@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x1802BC338 (-s_LookupEntry@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 16)
    && (v5 = CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               *(_QWORD *)(a1 + 16),
               *(unsigned int *)(a1 + 4),
               a2),
        *(_DWORD *)v5 == 1) )
  {
    *(_OWORD *)a3 = *(_OWORD *)(v5 + 8);
    *(_OWORD *)(a3 + 16) = *(_OWORD *)(v5 + 24);
    *(_OWORD *)(a3 + 32) = *(_OWORD *)(v5 + 40);
    *(_QWORD *)(a3 + 48) = *(_QWORD *)(v5 + 56);
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
