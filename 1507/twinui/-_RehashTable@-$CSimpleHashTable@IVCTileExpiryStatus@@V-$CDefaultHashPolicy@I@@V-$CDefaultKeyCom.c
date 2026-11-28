/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x18057B464
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@IULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@PEAU2@@Z @ 0x18057B360 (-_AddUpdateItem@-$CSimpleHashTable@IULAUNCHER_ALLAPPSVIEW_TILE_PROPERTIES@@V-$CDefaultHashPolicy.c)
 *     ?_AddUpdateItem@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCTileExpiryStatus@@PEAV2@@Z @ 0x18059A5BC (-_AddUpdateItem@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyC.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IVCTileExpiryStatus@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x18059A66C (-s_LookupEntry@-$CSimpleHashTable@IVCTileExpiryStatus@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCo.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        __int64 a1,
        unsigned int a2)
{
  int v4; // esi
  void *v5; // r12
  __int64 i; // rdi
  __int64 v7; // r15
  __int64 v8; // rax
  void *v10; // [rsp+60h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( is_mul_ok(a2, 0x14uLL) )
  {
    v4 = CTLocalAllocPolicy::Alloc((void *)a1, 64, 20LL * a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
      {
        v7 = *(_QWORD *)(a1 + 16);
        if ( *(_DWORD *)(v7 + 20 * i) == 1 )
        {
          v8 = CSimpleHashTable<unsigned int,CTileExpiryStatus,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                 v5,
                 a2,
                 v7 + 4 + 20 * i);
          *(_OWORD *)v8 = *(_OWORD *)(v7 + 20 * i);
          *(_DWORD *)(v8 + 16) = *(_DWORD *)(v7 + 20 * i + 16);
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
