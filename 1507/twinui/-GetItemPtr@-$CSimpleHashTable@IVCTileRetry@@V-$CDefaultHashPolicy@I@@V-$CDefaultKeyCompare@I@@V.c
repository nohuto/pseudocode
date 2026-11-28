/*
 * XREFs of ?GetItemPtr@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBIPEAPEAVCTileRetry@@@Z @ 0x180599DB8
 * Callers:
 *     _lambda_422409d664c045f16e6d30b3f2254787_::operator() @ 0x18058B110 (_lambda_422409d664c045f16e6d30b3f2254787_--operator().c)
 *     ?OnTileRetryNeeded@CTileController@@UEAAJPEBGJ@Z @ 0x18058E7B0 (-OnTileRetryNeeded@CTileController@@UEAAJPEBGJ@Z.c)
 *     ?UpdateTile@CTileRetryMap@@QEAAJIAEBU_FILETIME@@@Z @ 0x180599EC0 (-UpdateTile@CTileRetryMap@@QEAAJIAEBU_FILETIME@@@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18059A11C (-s_LookupEntry@-$CSimpleHashTable@IVCTileRetry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItemPtr(
        __int64 a1,
        __int64 a2,
        _QWORD *a3)
{
  unsigned int v3; // ebx
  _DWORD *v5; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 16)
    && (v5 = (_DWORD *)CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                         *(_QWORD *)(a1 + 16),
                         *(unsigned int *)(a1 + 4),
                         a2),
        *v5 == 1) )
  {
    *a3 = v5 + 2;
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
