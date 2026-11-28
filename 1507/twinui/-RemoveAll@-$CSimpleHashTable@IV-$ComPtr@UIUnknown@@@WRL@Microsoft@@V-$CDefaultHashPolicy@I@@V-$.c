/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@IV?$ComPtr@UIUnknown@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1801247F0
 * Callers:
 *     ??1CGroupShaper@GridGrouping@@EEAA@XZ @ 0x18012431C (--1CGroupShaper@GridGrouping@@EEAA@XZ.c)
 *     ?Reset@CDataCache@GridGrouping@@UEAAXXZ @ 0x1801247E0 (-Reset@CDataCache@GridGrouping@@UEAAXXZ.c)
 * Callees:
 *     ?_FreeBucket@?$CSimpleHashTable@IV?$ComPtr@UIUnknown@@@WRL@Microsoft@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@AEAAHPEAVHashBucket@1@@Z @ 0x1802BA718 (-_FreeBucket@-$CSimpleHashTable@IV-$ComPtr@UIUnknown@@@WRL@Microsoft@@V-$CDefaultHashPolicy@I@@V.c)
 */

HLOCAL __fastcall CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<IUnknown>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  unsigned int i; // edi
  HLOCAL result; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
      CSimpleHashTable<unsigned int,Microsoft::WRL::ComPtr<IUnknown>,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::_FreeBucket(
        a1,
        *(_QWORD *)(a1 + 16) + 16LL * i);
    result = LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
  return result;
}
