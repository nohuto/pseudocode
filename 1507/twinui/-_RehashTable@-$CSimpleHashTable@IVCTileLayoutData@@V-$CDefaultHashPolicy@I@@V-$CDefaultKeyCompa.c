/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1802BC264
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBIAEBVCTileLayoutData@@PEAV2@@Z @ 0x1802BA398 (-_AddUpdateItem@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyCom.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800616F8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBI@Z @ 0x1802BC338 (-s_LookupEntry@-$CSimpleHashTable@IVCTileLayoutData@@V-$CDefaultHashPolicy@I@@V-$CDefaultKeyComp.c)
 */

__int64 __fastcall CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        __int64 a1,
        unsigned int a2)
{
  int v4; // ebp
  void *v5; // r15
  unsigned int i; // esi
  _OWORD *v7; // rdi
  _OWORD *v8; // rax
  void *v10; // [rsp+50h] [rbp+18h] BYREF

  v10 = 0LL;
  if ( is_mul_ok(a2, 0x40uLL) )
  {
    v4 = CTLocalAllocPolicy::Alloc((void *)0x40, 64, (unsigned __int64)a2 << 6, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      {
        v7 = (_OWORD *)(*(_QWORD *)(a1 + 16) + ((unsigned __int64)i << 6));
        if ( *(_DWORD *)v7 == 1 )
        {
          v8 = (_OWORD *)CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                           v5,
                           a2,
                           (char *)v7 + 4);
          *v8 = *v7;
          v8[1] = v7[1];
          v8[2] = v7[2];
          v8[3] = v7[3];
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
