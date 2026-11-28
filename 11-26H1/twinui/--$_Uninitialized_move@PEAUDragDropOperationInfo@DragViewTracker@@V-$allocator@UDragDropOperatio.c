/*
 * XREFs of ??$_Uninitialized_move@PEAUDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAPEAUDragDropOperationInfo@DragViewTracker@@QEAU12@0PEAU12@AEAV?$allocator@UDragDropOperationInfo@DragViewTracker@@@0@@Z @ 0x1801C575C
 * Callers:
 *     ??$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@AEAAPEAUDragDropOperationInfo@DragViewTracker@@QEAU23@AEBU23@@Z @ 0x1801C55FC (--$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@-$vector@UDragDropOperationIn.c)
 * Callees:
 *     ??0?$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z @ 0x18009C130 (--0-$ComPtr@VCExtensionListContextMenu@@@WRL@Microsoft@@QEAA@$$QEAV012@@Z.c)
 *     ??$_Destroy_range@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAXPEAUDragDropOperationInfo@DragViewTracker@@QEAU12@AEAV?$allocator@UDragDropOperationInfo@DragViewTracker@@@0@@Z @ 0x1801C55C0 (--$_Destroy_range@V-$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAXPEAUDragDr.c)
 */

_OWORD *__fastcall std::_Uninitialized_move<DragViewTracker::DragDropOperationInfo *>(
        __int64 a1,
        __int64 a2,
        _OWORD *a3)
{
  __int64 v4; // r8
  char *v5; // r9
  __int64 v6; // r8
  __int64 v7; // r10

  if ( a1 != a2 )
  {
    v4 = a1 + 24;
    v5 = (char *)a3 - a1;
    do
    {
      *a3 = *(_OWORD *)(v4 - 24);
      Microsoft::WRL::ComPtr<CExtensionListContextMenu>::ComPtr<CExtensionListContextMenu>(
        &v5[v4 - 8],
        (_QWORD *)(v4 - 8));
      a3 = (_OWORD *)((char *)a3 + 40);
      *(_DWORD *)&v5[v6] = *(_DWORD *)v6;
      *(_QWORD *)&v5[v6 + 4] = *(_QWORD *)(v6 + 4);
      v4 = v6 + 40;
    }
    while ( v4 - 24 != v7 );
  }
  std::_Destroy_range<std::allocator<DragViewTracker::DragDropOperationInfo>>((__int64)a3, (__int64)a3);
  return a3;
}
