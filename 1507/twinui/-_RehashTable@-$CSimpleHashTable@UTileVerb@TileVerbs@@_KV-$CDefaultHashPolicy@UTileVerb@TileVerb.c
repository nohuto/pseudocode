/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@UTileVerb@TileVerbs@@_KV?$CDefaultHashPolicy@UTileVerb@TileVerbs@@@@V?$CDefaultKeyCompare@UTileVerb@TileVerbs@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802D90FC
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@UTileVerb@TileVerbs@@_KV?$CDefaultHashPolicy@UTileVerb@TileVerbs@@@@V?$CDefaultKeyCompare@UTileVerb@TileVerbs@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBUTileVerb@TileVerbs@@AEB_KPEA_K@Z @ 0x1802D377C (-_AddUpdateItem@-$CSimpleHashTable@UTileVerb@TileVerbs@@_KV-$CDefaultHashPolicy@UTileVerb@TileVe.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@UTileVerb@TileVerbs@@_KV?$CDefaultHashPolicy@UTileVerb@TileVerbs@@@@V?$CDefaultKeyCompare@UTileVerb@TileVerbs@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBUTileVerb@TileVerbs@@@Z @ 0x1802DBEDC (-s_LookupEntry@-$CSimpleHashTable@UTileVerb@TileVerbs@@_KV-$CDefaultHashPolicy@UTileVerb@TileVer.c)
 */

__int64 __fastcall CSimpleHashTable<TileVerbs::TileVerb,unsigned __int64,CDefaultHashPolicy<TileVerbs::TileVerb>,CDefaultKeyCompare<TileVerbs::TileVerb>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        __int64 a1,
        unsigned int a2)
{
  int v4; // ebp
  void *v5; // r15
  __int64 i; // rsi
  _OWORD *v7; // rdi
  _OWORD *v8; // rax
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( is_mul_ok(a2, 0x30uLL) )
  {
    v4 = CTLocalAllocPolicy::Alloc((void *)a1, 64, 48LL * a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
      {
        v7 = (_OWORD *)(*(_QWORD *)(a1 + 16) + 48 * i);
        if ( *(_DWORD *)v7 == 1 )
        {
          v8 = (_OWORD *)CSimpleHashTable<TileVerbs::TileVerb,unsigned __int64,CDefaultHashPolicy<TileVerbs::TileVerb>,CDefaultKeyCompare<TileVerbs::TileVerb>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                           v5,
                           a2,
                           (char *)v7 + 8);
          *v8 = *v7;
          v8[1] = v7[1];
          v8[2] = v7[2];
        }
      }
      LocalFree(*(HLOCAL *)(a1 + 16));
      *(_DWORD *)(a1 + 8) = 0;
      *(_QWORD *)(a1 + 16) = v5;
      *(_DWORD *)(a1 + 4) = a2;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v4;
}
