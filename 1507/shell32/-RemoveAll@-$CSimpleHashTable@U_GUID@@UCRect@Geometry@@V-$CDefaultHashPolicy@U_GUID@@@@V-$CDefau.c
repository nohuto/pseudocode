/*
 * XREFs of ?RemoveAll@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1805C7F24
 * Callers:
 *     ??1CItemLayoutResolver@@UEAA@XZ @ 0x1805C63CC (--1CItemLayoutResolver@@UEAA@XZ.c)
 *     ?_StartBatchingItemBoundsChangeUpdates@CItemLayoutResolver@@AEAAJXZ @ 0x1805C8D64 (-_StartBatchingItemBoundsChangeUpdates@CItemLayoutResolver@@AEAAJXZ.c)
 *     ?Collapse@CGroupsLayoutCollapseHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805CFEE0 (-Collapse@CGroupsLayoutCollapseHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 *     ??1CCellArrayManager@@UEAA@XZ @ 0x1805D09B8 (--1CCellArrayManager@@UEAA@XZ.c)
 *     ?AbandonChanges@CCellArrayManager@@UEAAJXZ @ 0x1805D0BD0 (-AbandonChanges@CCellArrayManager@@UEAAJXZ.c)
 *     ?_ClearCommittedCellArray@CCellArrayManager@@AEAAXXZ @ 0x1805D1E50 (-_ClearCommittedCellArray@CCellArrayManager@@AEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(
        __int64 a1)
{
  __int64 i; // rcx
  __int64 v3; // rax

  if ( *(_QWORD *)(a1 + 16) )
  {
    for ( i = 0LL; (unsigned int)i < *(_DWORD *)(a1 + 4); i = (unsigned int)(i + 1) )
    {
      v3 = *(_QWORD *)(a1 + 16);
      if ( *(_DWORD *)(v3 + 36 * i) == 1 )
      {
        *(_DWORD *)(v3 + 36 * i) = 2;
        ++*(_DWORD *)(a1 + 8);
        --*(_DWORD *)a1;
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 16));
    *(_QWORD *)(a1 + 16) = 0LL;
  }
  *(_DWORD *)a1 = 0;
}
