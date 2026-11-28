/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180259B90
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBUCPoint@Geometry@@PEAU23@@Z @ 0x180258B40 (-_AddUpdateItem@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 * Callees:
 *     ?ULongLongMult@@YAJ_K0PEA_K@Z @ 0x18006A8C8 (-ULongLongMult@@YAJ_K0PEA_K@Z.c)
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800AC36C (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IUCPoint@Geometry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18025A1D0 (-s_LookupEntry@-$CSimpleHashTable@IUCPoint@Geometry@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        __int64 a1,
        unsigned int a2)
{
  void *v2; // rbp
  void *v5; // rcx
  int v6; // edi
  int v7; // eax
  unsigned int i; // esi
  __int64 v9; // r12
  __int64 v10; // r14
  unsigned __int64 v12; // [rsp+60h] [rbp+18h] BYREF
  void *v13; // [rsp+68h] [rbp+20h] BYREF

  v2 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  v6 = ULongLongMult(a2, 0x10uLL, &v12);
  if ( v6 >= 0 )
  {
    v7 = CTLocalAllocPolicy::Alloc(v5, 64, v12, &v13);
    v2 = v13;
    v6 = v7;
  }
  if ( v6 >= 0 )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v9 = *(_QWORD *)(a1 + 16);
      v10 = 16LL * i;
      if ( *(_DWORD *)(v10 + v9) == 1 )
        *(_OWORD *)CSimpleHashTable<unsigned int,Geometry::CPoint,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                     v2,
                     a2,
                     v10 + v9 + 4) = *(_OWORD *)(v10 + v9);
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = v2;
    *(_DWORD *)(a1 + 4) = a2;
    *(_DWORD *)(a1 + 8) = 0;
  }
  return (unsigned int)v6;
}
