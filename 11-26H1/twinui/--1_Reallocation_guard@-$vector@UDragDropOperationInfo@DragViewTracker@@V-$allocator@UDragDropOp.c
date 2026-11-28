/*
 * XREFs of ??1_Reallocation_guard@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAA@XZ @ 0x1801C5A3C
 * Callers:
 *     ??$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@AEAAPEAUDragDropOperationInfo@DragViewTracker@@QEAU23@AEBU23@@Z @ 0x1801C55FC (--$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@-$vector@UDragDropOperationIn.c)
 * Callees:
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x180114D64 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Destroy_range@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAXPEAUDragDropOperationInfo@DragViewTracker@@QEAU12@AEAV?$allocator@UDragDropOperationInfo@DragViewTracker@@@0@@Z @ 0x1801C55C0 (--$_Destroy_range@V-$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAXPEAUDragDr.c)
 */

void __fastcall std::vector<DragViewTracker::DragDropOperationInfo>::_Reallocation_guard::~_Reallocation_guard(
        __int64 a1)
{
  if ( *(_QWORD *)(a1 + 8) )
  {
    std::_Destroy_range<std::allocator<DragViewTracker::DragDropOperationInfo>>(
      *(_QWORD *)(a1 + 24),
      *(_QWORD *)(a1 + 32));
    std::_Deallocate<16>(*(void **)(a1 + 8), (struct std::nothrow_t *)(40LL * *(_QWORD *)(a1 + 16)));
  }
}
