/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@_KVCTileLayoutData@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802FF114
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V?$CDefaultHashPolicy@PEAVElement@DirectUI@@@@V?$CDefaultKeyCompare@PEAVElement@DirectUI@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAVElement@DirectUI@@AEBUElementUpdate@@PEAU4@@Z @ 0x1802FEAC8 (-_AddUpdateItem@-$CSimpleHashTable@PEAVElement@DirectUI@@UElementUpdate@@V-$CDefaultHashPolicy@P.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@_KVCTileLayoutData@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEB_KAEBVCTileLayoutData@@PEAV2@@Z @ 0x180590798 (-_AddUpdateItem@-$CSimpleHashTable@_KVCTileLayoutData@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyC.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@_KVCTileLayoutData@@V?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEB_K@Z @ 0x1802FC54C (-s_LookupEntry@-$CSimpleHashTable@_KVCTileLayoutData@@V-$CDefaultHashPolicy@_K@@V-$CDefaultKeyCo.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned __int64,CTileLayoutData,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        __int64 a1,
        unsigned int a2)
{
  int v4; // esi
  void *v5; // r12
  __int64 i; // rdi
  __int64 v7; // r14
  __int64 v8; // rax
  void *v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( is_mul_ok(a2, 0x48uLL) )
  {
    v4 = CTLocalAllocPolicy::Alloc((void *)a1, 64, 72LL * a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
      {
        v7 = *(_QWORD *)(a1 + 16);
        if ( *(_DWORD *)(v7 + 72 * i) == 1 )
        {
          v8 = CSimpleHashTable<unsigned __int64,CTileLayoutData,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                 (__int64)v5,
                 a2,
                 (unsigned __int8 *)(v7 + 8 + 72 * i));
          *(_OWORD *)v8 = *(_OWORD *)(v7 + 72 * i);
          *(_OWORD *)(v8 + 16) = *(_OWORD *)(v7 + 72 * i + 16);
          *(_OWORD *)(v8 + 32) = *(_OWORD *)(v7 + 72 * i + 32);
          *(_OWORD *)(v8 + 48) = *(_OWORD *)(v7 + 72 * i + 48);
          *(_QWORD *)(v8 + 64) = *(_QWORD *)(v7 + 72 * i + 64);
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
