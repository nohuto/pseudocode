/*
 * XREFs of ??$_Destroy_range@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAXPEAUDragDropOperationInfo@DragViewTracker@@QEAU12@AEAV?$allocator@UDragDropOperationInfo@DragViewTracker@@@0@@Z @ 0x1801C55C0
 * Callers:
 *     ?_Tidy@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@AEAAXXZ @ 0x180103B7C (-_Tidy@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@Drag.c)
 *     ??$_Uninitialized_move@PEAUDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@YAPEAUDragDropOperationInfo@DragViewTracker@@QEAU12@0PEAU12@AEAV?$allocator@UDragDropOperationInfo@DragViewTracker@@@0@@Z @ 0x1801C575C (--$_Uninitialized_move@PEAUDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperatio.c)
 *     ??1_Reallocation_guard@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAA@XZ @ 0x1801C5A3C (--1_Reallocation_guard@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOp.c)
 *     ?_Change_array@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@AEAAXQEAUDragDropOperationInfo@DragViewTracker@@_K1@Z @ 0x1801C72E0 (-_Change_array@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationI.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall std::_Destroy_range<std::allocator<DragViewTracker::DragDropOperationInfo>>(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  __int64 result; // rax

  if ( a1 != a2 )
  {
    v3 = a1;
    do
    {
      result = Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(v3 + 16));
      v3 += 40LL;
    }
    while ( v3 != a2 );
  }
  return result;
}
