/*
 * XREFs of ?push_back@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@QEAAXAEBUDragDropOperationInfo@DragViewTracker@@@Z
 * Callers:
 *     ?BeginOperation@DragViewTracker@@UEAAJAEBU_GUID@@PEAUIImmersiveApplication@@@Z
 *     ?CreateOperation@DragViewTracker@@UEAAJAEBU_GUID@@@Z
 * Callees:
 *     ??$_Emplace_reallocate@AEBUDragDropOperationInfo@DragViewTracker@@@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@AEAAPEAUDragDropOperationInfo@DragViewTracker@@QEAU23@AEBU23@@Z
 *     ??0DragDropOperationInfo@DragViewTracker@@QEAA@AEBU01@@Z
 */

DragViewTracker::DragDropOperationInfo *__fastcall std::vector<DragViewTracker::DragDropOperationInfo>::push_back(
        __int64 *a1,
        const struct DragViewTracker::DragDropOperationInfo *a2)
{
  DragViewTracker::DragDropOperationInfo *result; // rax

  if ( a1[1] == a1[2] )
  {
    return std::vector<DragViewTracker::DragDropOperationInfo>::_Emplace_reallocate<DragViewTracker::DragDropOperationInfo const &>(
             a1,
             a1[1],
             a2);
  }
  result = DragViewTracker::DragDropOperationInfo::DragDropOperationInfo(
             (DragViewTracker::DragDropOperationInfo *)a1[1],
             a2);
  a1[1] += 40LL;
  return result;
}
