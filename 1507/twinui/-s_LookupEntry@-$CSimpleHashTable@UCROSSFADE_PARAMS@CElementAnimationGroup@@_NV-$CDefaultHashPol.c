/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBUCROSSFADE_PARAMS@CElementAnimationGroup@@@Z @ 0x1803005BC
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBUCROSSFADE_PARAMS@CElementAnimationGroup@@AEB_NPEA_N@Z @ 0x1802FEC9C (-_AddUpdateItem@-$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV-$CDefaultHashPo.c)
 *     ?_RehashTable@?$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@UCROSSFADE_PARAMS@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802FF2D4 (-_RehashTable@-$CSimpleHashTable@UCROSSFADE_PARAMS@CElementAnimationGroup@@_NV-$CDefaultHashPoli.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18005D170 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

__int64 __fastcall CSimpleHashTable<CElementAnimationGroup::CROSSFADE_PARAMS,bool,CDefaultHashPolicy<CElementAnimationGroup::CROSSFADE_PARAMS>,CDefaultKeyCompare<CElementAnimationGroup::CROSSFADE_PARAMS>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        __int64 a3)
{
  __int64 v5; // rdx
  __int64 v6; // r11
  unsigned int v7; // r9d
  int v8; // eax

  v5 = CalculateZobelHash((unsigned __int8 *)a3, 0x18uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = *(_DWORD *)(v6 + 40 * v5);
    if ( v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( v8 == 1
      && *(_QWORD *)(v6 + 40 * v5 + 8) == *(_QWORD *)a3
      && *(_QWORD *)(v6 + 40 * v5 + 16) == *(_QWORD *)(a3 + 8)
      && *(_BYTE *)(v6 + 40 * v5 + 24) == *(_BYTE *)(a3 + 16) )
    {
      return v6 + 40 * v5;
    }
    v5 = ((int)v5 + 1) % a2;
  }
  if ( v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return v6 + 40 * v5;
}
