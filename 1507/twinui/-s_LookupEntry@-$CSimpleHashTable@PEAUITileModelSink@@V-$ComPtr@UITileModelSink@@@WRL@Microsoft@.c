/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUITileModelSink@@@Z @ 0x18012132C
 * Callers:
 *     ?Unadvise@CGridModelModify@@UEAAJPEAUITileModelSink@@@Z @ 0x180114390 (-Unadvise@CGridModelModify@@UEAAJPEAUITileModelSink@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUITileModelSink@@AEBV?$ComPtr@UITileModelSink@@@WRL@Microsoft@@PEAV345@@Z @ 0x18012119C (-_AddUpdateItem@-$CSimpleHashTable@PEAUITileModelSink@@V-$ComPtr@UITileModelSink@@@WRL@Microsoft.c)
 *     ?_RehashTable@?$CSimpleHashTable@PEAUITileModelSink@@V?$ComPtr@UITileModelSink@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUITileModelSink@@@@V?$CDefaultKeyCompare@PEAUITileModelSink@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180589A7C (-_RehashTable@-$CSimpleHashTable@PEAUITileModelSink@@V-$ComPtr@UITileModelSink@@@WRL@Microsoft@@.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18005D170 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

__int64 __fastcall CSimpleHashTable<ITileModelSink *,Microsoft::WRL::ComPtr<ITileModelSink>,CDefaultHashPolicy<ITileModelSink *>,CDefaultKeyCompare<ITileModelSink *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  unsigned int v7; // r9d
  int v8; // eax

  v5 = CalculateZobelHash(a3, 8uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(v6 + 24 * v5);
    if ( v8 == 2 && v7 == -1 )
    {
      v7 = v5;
      goto LABEL_7;
    }
    if ( !v8 )
      break;
LABEL_7:
    if ( v8 == 1 && *(_QWORD *)(v6 + 24 * v5 + 8) == *(_QWORD *)a3 )
      return v6 + 24 * v5;
    v5 = ((int)v5 + 1) % a2;
  }
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 24 * v5;
}
