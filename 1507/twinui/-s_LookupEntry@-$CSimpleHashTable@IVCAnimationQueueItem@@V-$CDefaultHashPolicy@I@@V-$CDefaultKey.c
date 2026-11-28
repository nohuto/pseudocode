/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@IVCAnimationQueueItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x1802F30BC
 * Callers:
 *     ?DeleteItem@?$CSimpleHashTable@IVCAnimationQueueItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAJAEBI@Z @ 0x1802F28D8 (-DeleteItem@-$CSimpleHashTable@IVCAnimationQueueItem@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IVCAnimationQueueItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCAnimationQueueItem@@PEAV2@@Z @ 0x1802F29E8 (-_AddUpdateItem@-$CSimpleHashTable@IVCAnimationQueueItem@@V-$CDefaultHashPolicy@I@@V-$CDefaultKe.c)
 *     ?_RehashTable@?$CSimpleHashTable@IVCAnimationQueueItem@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802F2E20 (-_RehashTable@-$CSimpleHashTable@IVCAnimationQueueItem@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyC.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18005D170 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CAnimationQueueItem,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  unsigned int v7; // r9d
  int v8; // eax

  v5 = CalculateZobelHash(a3, 4uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(v6 + 72 * v5);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( v8 == 1 && *(_DWORD *)(v6 + 72 * v5 + 4) == *(_DWORD *)a3 )
      return v6 + 72 * v5;
    v5 = ((int)v5 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 72 * v5;
}
