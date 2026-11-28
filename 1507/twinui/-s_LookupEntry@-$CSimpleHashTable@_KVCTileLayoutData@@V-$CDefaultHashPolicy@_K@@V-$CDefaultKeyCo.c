/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@_KVCTileLayoutData@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEB_K@Z @ 0x1802FC54C
 * Callers:
 *     ?GetItem@?$CSimpleHashTable@_KVCTileLayoutData@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEB_KAEAVCTileLayoutData@@@Z @ 0x1802F7164 (-GetItem@-$CSimpleHashTable@_KVCTileLayoutData@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCompare@.c)
 *     ?DeleteItem@?$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBQEAVElement@DirectUI@@@Z @ 0x1802FE000 (-DeleteItem@-$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V-$CDefaultHashPolicy@PEAVE.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBUElementUpdate@@PEAU4@@Z @ 0x1802FEAC8 (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V-$CDefaultHashPolicy@P.c)
 *     ?_RehashTable@?$CSimpleHashTable@_KVCTileLayoutData@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802FF114 (-_RehashTable@-$CSimpleHashTable@_KVCTileLayoutData@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCom.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@_KVCTileLayoutData@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEB_KAEBVCTileLayoutData@@PEAV2@@Z @ 0x180590798 (-_AddUpdateItem@-$CSimpleHashTable@_KVCTileLayoutData@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyC.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18005D170 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CTileLayoutData,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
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
    v8 = *(_DWORD *)(v6 + 72 * v5);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( v8 == 1 && *(_QWORD *)(v6 + 72 * v5 + 8) == *(_QWORD *)a3 )
      return v6 + 72 * v5;
    v5 = ((int)v5 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 72 * v5;
}
