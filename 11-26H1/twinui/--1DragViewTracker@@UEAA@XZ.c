/*
 * XREFs of ??1DragViewTracker@@UEAA@XZ @ 0x180103B4C
 * Callers:
 *     ??_EDragViewTracker@@UEAAPEAXI@Z @ 0x1800C5A40 (--_EDragViewTracker@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@AEAAXXZ @ 0x180103B7C (-_Tidy@-$vector@UDragDropOperationInfo@DragViewTracker@@V-$allocator@UDragDropOperationInfo@Drag.c)
 */

void __fastcall DragViewTracker::~DragViewTracker(DragViewTracker *this)
{
  std::vector<DragViewTracker::DragDropOperationInfo>::_Tidy((char *)this + 48);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 4);
}
