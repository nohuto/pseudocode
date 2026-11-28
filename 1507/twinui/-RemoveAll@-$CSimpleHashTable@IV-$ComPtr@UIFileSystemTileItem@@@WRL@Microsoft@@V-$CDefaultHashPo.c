/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@IV?$ComPtr@UIFileSystemTileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x18032BB2C
 * Callers:
 *     ??1CFileSystemTileDataProvider@@MEAA@XZ @ 0x18032B8E8 (--1CFileSystemTileDataProvider@@MEAA@XZ.c)
 * Callees:
 *     ?_FreeBucket@?$CSimpleHashTable@IV?$ComPtr@UITileItem@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1802E9490 (-_FreeBucket@-$CSimpleHashTable@IV-$ComPtr@UITileItem@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I@@.c)
 */

HLOCAL __fastcall CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<IFileSystemTileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  unsigned int i; // edi
  HLOCAL result; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<ITileItem>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        (_DWORD *)a1,
        *(_QWORD *)(a1 + 16) + 16LL * i);
    result = LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
  return result;
}
