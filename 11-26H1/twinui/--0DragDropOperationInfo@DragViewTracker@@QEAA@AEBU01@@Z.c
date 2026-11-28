/*
 * XREFs of ??0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z @ 0x1801C5900
 * Callers:
 *     ??$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@AEAAPEAUDragDropOperationInfo@DragViewTracker@@QEAU23@AEBU23@@Z @ 0x1801C55FC (--$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@-$vector@UDragDropOperationIn.c)
 *     ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z @ 0x1801C7868 (-push_back@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ @ 0x180017300 (-InternalAddRef@-$ComPtr@UIWindowingEnvironmentConfig@@@WRL@Microsoft@@IEBAXXZ.c)
 */

DragViewTracker::DragDropOperationInfo *__fastcall DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(
        DragViewTracker::DragDropOperationInfo *this,
        const struct DragViewTracker::DragDropOperationInfo *a2)
{
  __int64 *v4; // rcx

  *(_OWORD *)this = *(_OWORD *)a2;
  v4 = (__int64 *)((char *)this + 16);
  *v4 = *((_QWORD *)a2 + 2);
  Microsoft::WRL::ComPtr<IWindowingEnvironmentConfig>::InternalAddRef(v4);
  *((_DWORD *)this + 6) = *((_DWORD *)a2 + 6);
  *(_QWORD *)((char *)this + 28) = *(_QWORD *)((char *)a2 + 28);
  return this;
}
