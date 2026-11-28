/*
 * XREFs of ?Unadvise@CGridModelModify@@UEAAJPEAUITileModelSink@@@Z @ 0x180114390
 * Callers:
 *     ?Shutdown@CTileController@@UEAAXXZ @ 0x180117860 (-Shutdown@CTileController@@UEAAXXZ.c)
 * Callees:
 *     ?_EnsureSet@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJXZ @ 0x180121110 (-_EnsureSet@-$CSimpleHashTable@PEAUITileModelSink@@V-$ComPtr@UITileModelSink@@@WRL@Microsoft@@V-.c)
 *     ?_FreeBucket@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x180121158 (-_FreeBucket@-$CSimpleHashTable@PEAUITileModelSink@@V-$ComPtr@UITileModelSink@@@WRL@Microsoft@@V.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUITileModelSink@@@Z @ 0x18012132C (-s_LookupEntry@-$CSimpleHashTable@PEAUITileModelSink@@V-$ComPtr@UITileModelSink@@@WRL@Microsoft@.c)
 */

__int64 __fastcall CGridModelModify::Unadvise(CGridModelModify *this, struct ITileModelSink *a2)
{
  char *v2; // rbx
  __int64 result; // rax
  __int64 v4; // rax
  struct ITileModelSink *v5; // [rsp+38h] [rbp+10h] BYREF

  v5 = a2;
  v2 = (char *)this + 88;
  result = CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_EnsureSet((char *)this + 88);
  if ( (int)result >= 0 )
  {
    v4 = CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
           *((_QWORD *)v2 + 2),
           *((unsigned int *)v2 + 1),
           &v5);
    return (unsigned int)CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
                           v2,
                           v4) == 0
         ? 0x8002802B
         : 0;
  }
  return result;
}
