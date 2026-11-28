/*
 * XREFs of ?_RehashTable@?$CSimpleHashTable@PEAUIItemLayoutResolverInternalCallback@@V?$ComPtr@UIItemLayoutResolverInternalCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverInternalCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverInternalCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJI@Z @ 0x1805C8B0C
 * Callers:
 *     ?_AddUpdateItem@?$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIGroupBoundsChangeNotification@@@@V?$CDefaultKeyCompare@PEAUIGroupBoundsChangeNotification@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAJHAEBQEAUIGroupBoundsChangeNotification@@AEBV?$ComPtr@UIGroupBoundsChangeNotification@@@WRL@Microsoft@@PEAV345@@Z @ 0x1805D1D90 (-_AddUpdateItem@-$CSimpleHashTable@PEAUIGroupBoundsChangeNotification@@V-$ComPtr@UIGroupBoundsCh.c)
 * Callees:
 *     ?Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18004F2A8 (-Alloc@CTLocalAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?s_LookupEntry@?$CSimpleHashTable@PEAUIItemLayoutResolverInternalCallback@@V?$ComPtr@UIItemLayoutResolverInternalCallback@@@WRL@Microsoft@@V?$CDefaultHashPolicy@PEAUIItemLayoutResolverInternalCallback@@@@V?$CDefaultKeyCompare@PEAUIItemLayoutResolverInternalCallback@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEAUIItemLayoutResolverInternalCallback@@@Z @ 0x1805C8FCC (-s_LookupEntry@-$CSimpleHashTable@PEAUIItemLayoutResolverInternalCallback@@V-$ComPtr@UIItemLayou.c)
 */

__int64 __fastcall CSimpleHashTable<IItemLayoutResolverInternalCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverInternalCallback>,CDefaultHashPolicy<IItemLayoutResolverInternalCallback *>,CDefaultKeyCompare<IItemLayoutResolverInternalCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::_RehashTable(
        __int64 a1,
        unsigned int a2)
{
  int v4; // esi
  void *v5; // r12
  __int64 i; // rdi
  __int64 v7; // r14
  __int64 v8; // rax
  void *v10; // [rsp+20h] [rbp-38h] BYREF

  v10 = 0LL;
  if ( is_mul_ok(a2, 0x18uLL) )
  {
    v4 = CTLocalAllocPolicy::Alloc((void *)a1, 64, 24LL * a2, &v10);
    if ( v4 >= 0 )
    {
      v5 = v10;
      for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
      {
        v7 = *(_QWORD *)(a1 + 16);
        if ( *(_DWORD *)(v7 + 24 * i) == 1 )
        {
          v8 = CSimpleHashTable<IItemLayoutResolverInternalCallback *,Microsoft::WRL::ComPtr<IItemLayoutResolverInternalCallback>,CDefaultHashPolicy<IItemLayoutResolverInternalCallback *>,CDefaultKeyCompare<IItemLayoutResolverInternalCallback *>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
                 v5,
                 a2,
                 v7 + 8 + 24 * i);
          *(_OWORD *)v8 = *(_OWORD *)(v7 + 24 * i);
          *(_QWORD *)(v8 + 16) = *(_QWORD *)(v7 + 24 * i + 16);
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
