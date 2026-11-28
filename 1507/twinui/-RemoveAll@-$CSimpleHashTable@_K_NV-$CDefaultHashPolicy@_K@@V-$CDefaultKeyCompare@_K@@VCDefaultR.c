/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@_K_NV?$CDefaultHashPolicy@_K@@V?$CDefaultKeyCompare@_K@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802D11FC
 * Callers:
 *     ??1CGroupRearrangeEngine@@EEAA@XZ @ 0x18011FE30 (--1CGroupRearrangeEngine@@EEAA@XZ.c)
 *     ?EndSuppression@CTileViewUiaSuppressor@@QEAAXPEAVElement@DirectUI@@@Z @ 0x1801320A0 (-EndSuppression@CTileViewUiaSuppressor@@QEAAXPEAVElement@DirectUI@@@Z.c)
 *     ??1?$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ @ 0x1802829A8 (--1-$CStringHashTable@HVCStringHashPolicy@@VCStringCompare@@@@QEAA@XZ.c)
 *     ?_RemoveDuplicatedCommandingSuggestion@CTileItemDataSource@@AEAAJAEAV?$CCoSimpleArray@UTILE_ITEM_DATA@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_ITEM_DATA@@@@@@@Z @ 0x1802B3174 (-_RemoveDuplicatedCommandingSuggestion@CTileItemDataSource@@AEAAJAEAV-$CCoSimpleArray@UTILE_ITEM.c)
 *     ??1CStructuredSubGroupManager@GridGrouping@@UEAA@XZ @ 0x1802BEC9C (--1CStructuredSubGroupManager@GridGrouping@@UEAA@XZ.c)
 *     ??1?$CSet@PEAVElement@DirectUI@@@@QEAA@XZ @ 0x1802CC984 (--1-$CSet@PEAVElement@DirectUI@@@@QEAA@XZ.c)
 *     ?StopRearranging@CGroupRearrangePreview@@QEAAXXZ @ 0x1802F4FC4 (-StopRearranging@CGroupRearrangePreview@@QEAAXXZ.c)
 *     ??1AppResizeAcc@@EEAA@XZ @ 0x1804D1D84 (--1AppResizeAcc@@EEAA@XZ.c)
 *     ??1CDragVisualAcc@@EEAA@XZ @ 0x1804DFC60 (--1CDragVisualAcc@@EEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<unsigned __int64,bool,CDefaultHashPolicy<unsigned __int64>,CDefaultKeyCompare<unsigned __int64>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 24 * i) == 1 )
      {
        *(_DWORD *)(v3 + 24 * i) = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
