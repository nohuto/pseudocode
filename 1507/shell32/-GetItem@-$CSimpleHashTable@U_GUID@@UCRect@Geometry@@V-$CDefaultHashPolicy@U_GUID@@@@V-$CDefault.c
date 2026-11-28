/*
 * XREFs of ?GetItem@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEBAJAEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805D018C
 * Callers:
 *     ?Collapse@CGroupsLayoutCollapseHandler@@UEAAJAEBUCRect@Geometry@@0@Z @ 0x1805CFEE0 (-Collapse@CGroupsLayoutCollapseHandler@@UEAAJAEBUCRect@Geometry@@0@Z.c)
 *     ?GetCommittedItemBounds@CCellArrayManager@@UEAAJAEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805D1230 (-GetCommittedItemBounds@CCellArrayManager@@UEAAJAEBU_GUID@@AEAUCRect@Geometry@@@Z.c)
 *     ?GetItemBounds@CCellArrayManager@@UEAAJAEBU_GUID@@AEAUCRect@Geometry@@@Z @ 0x1805D1360 (-GetItemBounds@CCellArrayManager@@UEAAJAEBU_GUID@@AEAUCRect@Geometry@@@Z.c)
 * Callees:
 *     ?s_LookupEntry@?$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V?$CDefaultHashPolicy@U_GUID@@@@V?$CDefaultKeyCompare@U_GUID@@@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBU_GUID@@@Z @ 0x1805C904C (-s_LookupEntry@-$CSimpleHashTable@U_GUID@@UCRect@Geometry@@V-$CDefaultHashPolicy@U_GUID@@@@V-$CD.c)
 */

__int64 __fastcall CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::GetItem(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  unsigned int v3; // ebx
  __int64 v5; // rax

  v3 = 0;
  if ( *(_QWORD *)(a1 + 16)
    && (v5 = CSimpleHashTable<_GUID,Geometry::CRect,CDefaultHashPolicy<_GUID>,CDefaultKeyCompare<_GUID>,CDefaultResizePolicy,CDefaultRehashPolicy>::s_LookupEntry(
               *(_QWORD *)(a1 + 16),
               *(_DWORD *)(a1 + 4),
               a2),
        *(_DWORD *)v5 == 1) )
  {
    *a3 = *(_OWORD *)(v5 + 20);
  }
  else
  {
    return (unsigned int)-2147319765;
  }
  return v3;
}
