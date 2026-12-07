/*
 * XREFs of ??_GCPropertyChangeRecord@CWindowPropertyTracker@@QEAAPEAXI@Z
 * Callers:
 *     ?_EnsureRecordExists@CWindowPropertyTracker@@AEAAJPEBVCStoryboard@@PEBVCWindowData@@PEAH@Z
 *     ?_StopTrackingWindowByIndex@CWindowPropertyTracker@@AEAAXH@Z
 * Callees:
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ?Free@DefaultHeap@@SAXPEAX@Z
 */

void **__fastcall CWindowPropertyTracker::CPropertyChangeRecord::`scalar deleting destructor'(void **this)
{
  CBitmapSourceArray::~CBitmapSourceArray(this + 1);
  DefaultHeap::Free(this);
  return this;
}
