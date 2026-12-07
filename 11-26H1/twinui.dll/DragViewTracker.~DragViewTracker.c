/*
 * XREFs of ??1DragViewTracker@@UEAA@XZ
 * Callers:
 *     ??_EDragViewTracker@@UEAAPEAXI@Z
 * Callees:
 *     ?_Tidy@?$vector@UDragDropOperationInfo@DragViewTracker@@V?$allocator@UDragDropOperationInfo@DragViewTracker@@@std@@@std@@AEAAXXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall DragViewTracker::~DragViewTracker(DragViewTracker *this)
{
  std::vector<DragViewTracker::DragDropOperationInfo>::_Tidy((__int64)this + 48);
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 4);
}
