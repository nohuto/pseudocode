/*
 * XREFs of ?_AddUpdateItem@?$CSimpleHashTable@UCSize@Geometry@@HV?$CDefaultHashPolicy@UCSize@Geometry@@@@V?$CDefaultKeyCompare@UCSize@Geometry@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBUCSize@Geometry@@AEBHPEAH@Z @ 0x18012AF28
 * Callers:
 *     ?OnResize@CTileController@@UEAAXXZ @ 0x180116C80 (-OnResize@CTileController@@UEAAXXZ.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@UCSize@Geometry@@HV?$CDefaultHashPolicy@UCSize@Geometry@@@@V?$CDefaultKeyCompare@UCSize@Geometry@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBUCSize@Geometry@@@Z @ 0x18012F140 (-s_LookupEntry@-$CSimpleHashTable@UCSize@Geometry@@HV-$CDefaultHashPolicy@UCSize@Geometry@@@@V-$.c)
 *     ?_RehashTable@?$CSimpleHashTable@UCSize@Geometry@@HV?$CDefaultHashPolicy@UCSize@Geometry@@@@V?$CDefaultKeyCompare@UCSize@Geometry@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x180591624 (-_RehashTable@-$CSimpleHashTable@UCSize@Geometry@@HV-$CDefaultHashPolicy@UCSize@Geometry@@@@V-$C.c)
 */

__int64 __fastcall CSimpleHashTable<Geometry::CSize,int,CDefaultHashPolicy<Geometry::CSize>,CDefaultKeyCompare<Geometry::CSize>,CDefaultResizePolicy,CDefaultRehashPolicy>::_AddUpdateItem(
        void **a1,
        __int64 a2,
        _QWORD *a3,
        _DWORD *a4)
{
  int v4; // edx
  void **v5; // rdi
  unsigned __int64 v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rax
  __int64 v13; // rdx

  v4 = 0;
  v5 = a1 + 2;
  if ( !a1[2] )
  {
    v9 = *((unsigned int *)a1 + 1);
    *v5 = 0LL;
    if ( is_mul_ok(v9, 0x10uLL) )
      v4 = CTLocalAllocPolicy::Alloc(a1, 64, 16 * v9, v5);
    else
      v4 = -2147024362;
  }
  if ( v4 >= 0 )
  {
    v10 = *((_DWORD *)a1 + 1);
    if ( *(_DWORD *)a1 > v10 >> 1 )
    {
      v13 = 2 * v10 - 1;
    }
    else
    {
      if ( *((_DWORD *)a1 + 2) <= v10 >> 2 )
        goto LABEL_7;
      v13 = v10;
    }
    v4 = CSimpleHashTable<Geometry::CSize,int,CDefaultHashPolicy<Geometry::CSize>,CDefaultKeyCompare<Geometry::CSize>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
           a1,
           v13);
LABEL_7:
    if ( v4 >= 0 )
    {
      v11 = CSimpleHashTable<Geometry::CSize,int,CDefaultHashPolicy<Geometry::CSize>,CDefaultKeyCompare<Geometry::CSize>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
              *v5,
              *((unsigned int *)a1 + 1),
              a3);
      if ( *(_DWORD *)v11 == 1 )
      {
        *(_DWORD *)(v11 + 12) = *a4;
      }
      else
      {
        if ( *(_DWORD *)v11 == 2 )
          --*((_DWORD *)a1 + 2);
        *(_QWORD *)(v11 + 4) = *a3;
        *(_DWORD *)(v11 + 12) = *a4;
        *(_DWORD *)v11 = 1;
        ++*(_DWORD *)a1;
      }
      return 0;
    }
  }
  return (unsigned int)v4;
}
