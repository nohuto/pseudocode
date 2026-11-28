/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18058A0F4
 * Callers:
 *     _lambda_a83410713c57dc4346c5f46d0ed84aa6_::operator() @ 0x1802B19B8 (_lambda_a83410713c57dc4346c5f46d0ed84aa6_--operator().c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IIV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBI0PEAI@Z @ 0x1802B2EBC (-_AddUpdateItem@-$CSimpleHashTable@IIV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefault.c)
 *     ?Contains@?$CSet@I@@QEBAJAEBI@Z @ 0x1802B4088 (-Contains@-$CSet@I@@QEBAJAEBI@Z.c)
 *     ?Remove@?$CSet@I@@QEAAJAEBI@Z @ 0x1802B5CD4 (-Remove@-$CSet@I@@QEAAJAEBI@Z.c)
 *     ?NotifyAnimationComplete@CElementAnimationGroup@@UEAAJK@Z @ 0x1802FE180 (-NotifyAnimationComplete@CElementAnimationGroup@@UEAAJK@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@K_NV?$CDefaultHashPolicy@K@@V?$CDefaultKeyCompare@K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBKAEB_NPEA_N@Z @ 0x1802FEA20 (-_AddUpdateItem@-$CSimpleHashTable@K_NV-$CDefaultHashPolicy@K@@V-$CDefaultKeyCompare@K@@VCDefaul.c)
 *     ?OnPropertyChanged@CGridModelModify@@UEAAXPEBGPEAVCTileLayoutData@@@Z @ 0x180587D70 (-OnPropertyChanged@CGridModelModify@@UEAAXPEBGPEAVCTileLayoutData@@@Z.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IKV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBKPEAK@Z @ 0x180588FB4 (-_AddUpdateItem@-$CSimpleHashTable@IKV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefault.c)
 *     ?_RehashTable@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1805898F4 (-_RehashTable@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultR.c)
 *     ?GetTileColor@CTileController@@UEAAJIPEAK@Z @ 0x18058CF10 (-GetTileColor@CTileController@@UEAAJIPEAK@Z.c)
 *     ?OnTilesRemoved@CTileController@@UEAAJ_KPEBI@Z @ 0x18058F200 (-OnTilesRemoved@CTileController@@UEAAJ_KPEBI@Z.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18005D170 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,unsigned int,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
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
    v8 = *(_DWORD *)(v6 + 12 * v5);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( v8 == 1 && *(_DWORD *)(v6 + 12 * v5 + 4) == *(_DWORD *)a3 )
      return v6 + 12 * v5;
    v5 = ((int)v5 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 12 * v5;
}
