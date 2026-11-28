/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@IVCTileLayoutData@@V?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1801248E4
 * Callers:
 *     ??1CGridModelModify@@UEAA@XZ @ 0x1801146D8 (--1CGridModelModify@@UEAA@XZ.c)
 *     ??1CSubView@@UEAA@XZ @ 0x18011E33C (--1CSubView@@UEAA@XZ.c)
 *     ?_Reset@CGroupShaper@GridGrouping@@AEAAXXZ @ 0x18012428C (-_Reset@CGroupShaper@GridGrouping@@AEAAXXZ.c)
 *     ??1CGroupShaper@GridGrouping@@EEAA@XZ @ 0x18012431C (--1CGroupShaper@GridGrouping@@EEAA@XZ.c)
 *     ?CacheContent@CSubView@@QEAAXPEAUIGridLayout@@@Z @ 0x1802DC378 (-CacheContent@CSubView@@QEAAXPEAUIGridLayout@@@Z.c)
 *     ?DeleteCachedContent@CSubView@@QEAAXXZ @ 0x1802DC79C (-DeleteCachedContent@CSubView@@QEAAXXZ.c)
 *     ?_AreCachedLayoutDifferent@CSubView@@AEAA_NPEAUIGridLayout@@@Z @ 0x1802DCE28 (-_AreCachedLayoutDifferent@CSubView@@AEAA_NPEAUIGridLayout@@@Z.c)
 *     ?_UpdateTilesLayout@CGridModelModify@@AEAAJ_KPEBVCTileLayoutData@@@Z @ 0x180589B48 (-_UpdateTilesLayout@CGridModelModify@@AEAAJ_KPEBVCTileLayoutData@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<unsigned int,CTileLayoutData,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  unsigned int i; // eax
  _DWORD *v3; // rcx

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 4); ++i )
    {
      v3 = (_DWORD *)(*(_QWORD *)(a1 + 16) + ((unsigned __int64)i << 6));
      if ( *v3 == 1 )
      {
        *v3 = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
