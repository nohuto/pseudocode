/*
 * XREFs of ?s_LookupEntry@?$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBUSCALING_ACTIVE_HINT@CElementAnimationGroup@@@Z @ 0x180300650
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBUSCALING_ACTIVE_HINT@CElementAnimationGroup@@AEB_NPEA_N@Z @ 0x1802FED88 (-_AddUpdateItem@-$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV-$CDefaultHas.c)
 *     ?_RehashTable@?$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV?$CDefaultHashPolicy@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@V?$CDefaultKeyCompare@USCALING_ACTIVE_HINT@CElementAnimationGroup@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802FF3A8 (-_RehashTable@-$CSimpleHashTable@USCALING_ACTIVE_HINT@CElementAnimationGroup@@_NV-$CDefaultHashP.c)
 * Callees:
 *     ?CalculateZobelHash@@YAIPEBX_K@Z @ 0x18005D170 (-CalculateZobelHash@@YAIPEBX_K@Z.c)
 */

__int64 __fastcall CSimpleHashTable<CElementAnimationGroup::SCALING_ACTIVE_HINT,bool,CDefaultHashPolicy<CElementAnimationGroup::SCALING_ACTIVE_HINT>,CDefaultKeyCompare<CElementAnimationGroup::SCALING_ACTIVE_HINT>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
        __int64 a1,
        unsigned int a2,
        unsigned __int8 *a3)
{
  unsigned int v5; // edx
  __int64 v6; // r11
  int v7; // r9d
  __int64 v8; // rcx

  v5 = CalculateZobelHash(a3, 0x10uLL) % a2;
  v7 = -1;
  while ( 1 )
  {
    v8 = a1 + 32LL * v5;
    if ( *(_DWORD *)v8 != 2 || v7 != -1 )
      break;
    v7 = v5;
LABEL_6:
    if ( *(_DWORD *)v8 == 1 && *(_QWORD *)(v8 + 8) == *(_QWORD *)v6 && *(_DWORD *)(v8 + 16) == *(_DWORD *)(v6 + 8) )
      return a1 + 32LL * v5;
    v5 = (v5 + 1) % a2;
  }
  if ( *(_DWORD *)v8 )
    goto LABEL_6;
  if ( v7 != -1 )
    v5 = v7;
  return a1 + 32LL * v5;
}
