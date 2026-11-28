/*
 * XREFs of ?_GetVisibleTiles@CTileController@@AEAAJPEAV?$CSet@I@@@Z @ 0x180115644
 * Callers:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 * Callees:
 *     ?EnumerateItems@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV?$CSet@I@@_K@Z @ 0x1801182F0 (-EnumerateItems@CTileLayout@@UEAAJAEBUCSegment1D@Geometry@@PEAV-$CSet@I@@_K@Z.c)
 *     ?GetVisibleSegment@CTileView@@UEAA?AUCSegment1D@Geometry@@XZ @ 0x18011A5F0 (-GetVisibleSegment@CTileView@@UEAA-AUCSegment1D@Geometry@@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?RemoveAll@?$CSimpleHashTable@I_NV?$CDefaultHashPolicy@I@@V?$CDefaultKeyCompare@I@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@QEAAXXZ @ 0x1802B5D30 (-RemoveAll@-$CSimpleHashTable@I_NV-$CDefaultHashPolicy@I@@V-$CDefaultKeyCompare@I@@VCDefaultResi.c)
 */

__int64 __fastcall CTileController::_GetVisibleTiles(__int64 a1, _QWORD *a2)
{
  void (__fastcall *v4)(_QWORD, char *); // rdi
  __int64 (__fastcall *v5)(_QWORD, char *, _QWORD *, _QWORD); // rdi
  char v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *a2 )
    CSimpleHashTable<unsigned int,bool,CDefaultHashPolicy<unsigned int>,CDefaultKeyCompare<unsigned int>,CDefaultResizePolicy,CDefaultRehashPolicy>::RemoveAll(*a2);
  v4 = *(void (__fastcall **)(_QWORD, char *))(**(_QWORD **)(a1 + 80) + 144LL);
  if ( (char *)v4 == (char *)CTileView::GetVisibleSegment )
    CTileView::GetVisibleSegment(*(_QWORD *)(a1 + 80), &v7);
  else
    v4(*(_QWORD *)(a1 + 80), &v7);
  v5 = *(__int64 (__fastcall **)(_QWORD, char *, _QWORD *, _QWORD))(**(_QWORD **)(a1 + 144) + 144LL);
  if ( (char *)v5 == (char *)CTileLayout::EnumerateItems )
    return CTileLayout::EnumerateItems(*(_QWORD *)(a1 + 144), &v7, a2, 0LL);
  else
    return v5(*(_QWORD *)(a1 + 144), &v7, a2, 0LL);
}
