/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x1802BC338
 * Callers:
 *     ?DeleteItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802B9A8C (-DeleteItem@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare.c)
 *     ?GetItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBIAEAVCTileLayoutData@@@Z @ 0x1802B9AE0 (-GetItem@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCTileLayoutData@@PEAV2@@Z @ 0x1802BA398 (-_AddUpdateItem@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 *     ?_RehashTable@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802BC264 (-_RehashTable@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompa.c)
 *     ?SetTileViewVisibility@CGridModelModify@@UEAAJAEBV?$CCoSimpleArray@I$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@I@@@@_N@Z @ 0x180588D60 (-SetTileViewVisibility@CGridModelModify@@UEAAJAEBV-$CCoSimpleArray@I$0PPPPPPPO@V-$CSimpleArraySt.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18005D170 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3)
{
  unsigned int v5; // edx
  __int64 v6; // r11
  int v7; // r9d
  _DWORD *v8; // rcx

  v5 = CalculateZobelHash(a3, 4uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = (_DWORD *)(v6 + ((unsigned __int64)v5 << 6));
    if ( *v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( *v8 == 1 && v8[1] == *(_DWORD *)a3 )
      return v6 + ((unsigned __int64)v5 << 6);
    v5 = (v5 + 1) % a2;
  }
  if ( *v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + ((unsigned __int64)v5 << 6);
}
