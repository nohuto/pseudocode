/*
 * XREFs of ??$_Destroy_range@V?$allocator@UCursorVisualData@@@std@@@std@@YAXPEAUCursorVisualData@@QEAU1@AEAV?$allocator@UCursorVisualData@@@0@@Z
 * Callers:
 *     ??$_Uninitialized_move@PEAUCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@YAPEAUCursorVisualData@@QEAU1@0PEAU1@AEAV?$allocator@UCursorVisualData@@@0@@Z
 *     ??1?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA@XZ
 *     ??1_Reallocation_guard@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAA@XZ
 *     ?_Change_array@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@AEAAXQEAUCursorVisualData@@_K1@Z
 *     ?clear@?$vector@UCursorVisualData@@V?$allocator@UCursorVisualData@@@std@@@std@@QEAAXXZ
 * Callees:
 *     ??1CursorVisualData@@QEAA@XZ
 */

void __fastcall std::_Destroy_range<std::allocator<CursorVisualData>>(CursorVisualData *this, CursorVisualData *a2)
{
  CursorVisualData *v3; // rbx

  if ( this != a2 )
  {
    v3 = this;
    do
    {
      CursorVisualData::~CursorVisualData(v3);
      v3 = (CursorVisualData *)((char *)v3 + 48);
    }
    while ( v3 != a2 );
  }
}
