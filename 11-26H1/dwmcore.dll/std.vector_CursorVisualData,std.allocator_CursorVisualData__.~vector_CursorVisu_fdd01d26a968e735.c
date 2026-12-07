/*
 * XREFs of ??1?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA@XZ
 * Callers:
 *     ??1CComposition@@MEAA@XZ
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z
 *     ??$_Destroy_range@V?$allocator@UCursorVisualData@@@std@@@std@@YAXPEAUCursorVisualData@@QEAU1@AEAV?$allocator@UCursorVisualData@@@0@@Z
 */

void __fastcall std::vector<CursorVisualData>::~vector<CursorVisualData>(__int64 a1)
{
  CursorVisualData *v2; // rcx

  v2 = *(CursorVisualData **)a1;
  if ( v2 )
  {
    std::_Destroy_range<std::allocator<CursorVisualData>>(v2, *(CursorVisualData **)(a1 + 8));
    std::_Deallocate<16>(*(void **)a1, 16 * ((__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 4));
    *(_QWORD *)a1 = 0LL;
    *(_QWORD *)(a1 + 8) = 0LL;
    *(_QWORD *)(a1 + 16) = 0LL;
  }
}
