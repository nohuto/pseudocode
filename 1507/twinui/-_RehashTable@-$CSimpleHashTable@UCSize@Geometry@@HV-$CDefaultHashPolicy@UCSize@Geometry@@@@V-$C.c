/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@UCSize@Geometry@@HV?$CDefaultHashPolicy@UCSize@Geometry@@@@V?$CDefaultKeyCompare@UCSize@Geometry@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180591624
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@UCSize@Geometry@@HV?$CDefaultHashPolicy@UCSize@Geometry@@@@V?$CDefaultKeyCompare@UCSize@Geometry@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBUCSize@Geometry@@AEBHPEAH@Z @ 0x18012AF28 (-_AddUpdateItem@-$CSimpleHashTable@UCSize@Geometry@@HV-$CDefaultHashPolicy@UCSize@Geometry@@@@V-.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@UCSize@Geometry@@HV?$CDefaultHashPolicy@UCSize@Geometry@@@@V?$CDefaultKeyCompare@UCSize@Geometry@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBUCSize@Geometry@@@Z @ 0x18012F140 (-s_LookupEntry@-$CSimpleHashTable@UCSize@Geometry@@HV-$CDefaultHashPolicy@UCSize@Geometry@@@@V-$.c)
 */

__int64 __fastcall CSimpleHashTable<Geometry::CSize,int,CDefaultHashPolicy<Geometry::CSize>,CDefaultKeyCompare<Geometry::CSize>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        __int64 a1,
        unsigned int a2)
{
  int v4; // esi
  void *v5; // r15
  unsigned int i; // ebp
  __int64 v7; // rdi
  void *v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = 0LL;
  if ( is_mul_ok(a2, 0x10uLL) )
  {
    v4 = CTLocalAllocPolicy::Alloc((void *)a1, 64, 16LL * a2, &v9);
    if ( v4 >= 0 )
    {
      v5 = v9;
      for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      {
        v7 = *(_QWORD *)(a1 + 16) + 16LL * i;
        if ( *(_DWORD *)v7 == 1 )
          *(_OWORD *)CSimpleHashTable<Geometry::CSize,int,CDefaultHashPolicy<Geometry::CSize>,CDefaultKeyCompare<Geometry::CSize>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                       (__int64)v5,
                       a2,
                       (unsigned __int8 *)(v7 + 4)) = *(_OWORD *)v7;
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
