/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@IVCTileRetry@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x180005EE8
 * Callers:
 *     ??_GCRawTouchProcessor@@EEAAPEAXI@Z @ 0x180005DA0 (--_GCRawTouchProcessor@@EEAAPEAXI@Z.c)
 *     ??1CTileController@@EEAA@XZ @ 0x180117230 (--1CTileController@@EEAA@XZ.c)
 *     ??1CGroupRearrangeEngine@@EEAA@XZ @ 0x18011FE30 (--1CGroupRearrangeEngine@@EEAA@XZ.c)
 *     ?_FreeShiftedGroups@CGroupRearrangePreview@@AEAAXXZ @ 0x18012001C (-_FreeShiftedGroups@CGroupRearrangePreview@@AEAAXXZ.c)
 *     ??1CGroupShaper@GridGrouping@@EEAA@XZ @ 0x18012431C (--1CGroupShaper@GridGrouping@@EEAA@XZ.c)
 *     ?Reset@CSubGroupIdGenerator@GridGrouping@@QEAAXXZ @ 0x1801248A0 (-Reset@CSubGroupIdGenerator@GridGrouping@@QEAAXXZ.c)
 *     ??_GCItemEventHandler@@EEAAPEAXI@Z @ 0x180126F90 (--_GCItemEventHandler@@EEAAPEAXI@Z.c)
 *     ?_UnAdviseAll@CItemEventHandler@@AEAAXXZ @ 0x18012708C (-_UnAdviseAll@CItemEventHandler@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<unsigned int,CTileRetry,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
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
