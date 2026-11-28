/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@UTileVerb@TileVerbs@@_KV?$CDefaultHashPolicy@UTileVerb@TileVerbs@@@@V?$CDefaultKeyCompare@UTileVerb@TileVerbs@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBUTileVerb@TileVerbs@@AEB_KPEA_K@Z @ 0x1802D377C
 * Callers:
 *     ?_GetVerbsForSelectedItems@CTileView@@AEAAJPEAV?$CCoSimpleArray@_K$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@_K@@@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x18011C2D8 (-_GetVerbsForSelectedItems@CTileView@@AEAAJPEAV-$CCoSimpleArray@_K$0PPPPPPPO@V-$CSimpleArrayStan.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_RehashTable@?$CSimpleHashTable@UTileVerb@TileVerbs@@_KV?$CDefaultHashPolicy@UTileVerb@TileVerbs@@@@V?$CDefaultKeyCompare@UTileVerb@TileVerbs@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802D90FC (-_RehashTable@-$CSimpleHashTable@UTileVerb@TileVerbs@@_KV-$CDefaultHashPolicy@UTileVerb@TileVerb.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@UTileVerb@TileVerbs@@_KV?$CDefaultHashPolicy@UTileVerb@TileVerbs@@@@V?$CDefaultKeyCompare@UTileVerb@TileVerbs@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBUTileVerb@TileVerbs@@@Z @ 0x1802DBEDC (-s_LookupEntry@-$CSimpleHashTable@UTileVerb@TileVerbs@@_KV-$CDefaultHashPolicy@UTileVerb@TileVer.c)
 */

__int64 __fastcall CSimpleHashTable<TileVerbs::TileVerb,unsigned __int64,CDefaultHashPolicy<TileVerbs::TileVerb>,CDefaultKeyCompare<TileVerbs::TileVerb>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        void **a1,
        int a2,
        _OWORD *a3,
        _QWORD *a4)
{
  int v4; // r10d
  void **v5; // rdi
  unsigned __int64 v10; // r10
  __int64 v11; // rdx
  __int64 v12; // rax

  v4 = 0;
  v5 = a1 + 2;
  if ( !a1[2] )
  {
    v10 = *((unsigned int *)a1 + 1);
    *v5 = 0LL;
    if ( is_mul_ok(v10, 0x30uLL) )
      v4 = CTLocalAllocPolicy::Alloc(a1, 64, 48 * v10, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 < 0 )
    return (unsigned int)v4;
  v11 = *((unsigned int *)a1 + 1);
  if ( *(_DWORD *)a1 <= *((_DWORD *)a1 + 1) >> 1 )
  {
    if ( *((_DWORD *)a1 + 2) <= (unsigned int)v11 >> 2 )
      goto LABEL_10;
  }
  else
  {
    v11 = (unsigned int)(2 * v11 - 1);
  }
  v4 = CSimpleHashTable<TileVerbs::TileVerb,unsigned __int64,CDefaultHashPolicy<TileVerbs::TileVerb>,CDefaultKeyCompare<TileVerbs::TileVerb>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
         a1,
         v11);
LABEL_10:
  if ( v4 >= 0 )
  {
    v12 = CSimpleHashTable<TileVerbs::TileVerb,unsigned __int64,CDefaultHashPolicy<TileVerbs::TileVerb>,CDefaultKeyCompare<TileVerbs::TileVerb>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
            *v5,
            *((unsigned int *)a1 + 1),
            a3);
    if ( *(_DWORD *)v12 == 1 )
    {
      if ( a2 )
        return (unsigned int)-2147024809;
      *(_QWORD *)(v12 + 40) = *a4;
    }
    else
    {
      if ( *(_DWORD *)v12 == 2 )
        --*((_DWORD *)a1 + 2);
      *(_OWORD *)(v12 + 8) = *a3;
      *(_OWORD *)(v12 + 24) = a3[1];
      *(_QWORD *)(v12 + 40) = *a4;
      *(_DWORD *)v12 = 1;
      ++*(_DWORD *)a1;
    }
    return 0;
  }
  return (unsigned int)v4;
}
