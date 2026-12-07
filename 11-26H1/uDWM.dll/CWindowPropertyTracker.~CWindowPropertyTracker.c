/*
 * XREFs of ??1CWindowPropertyTracker@@QEAA@XZ
 * Callers:
 *     ??1CAnimationScheduler@@QEAA@XZ
 * Callees:
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ?StopTrackingAllWindows@CWindowPropertyTracker@@QEAAXXZ
 */

void __fastcall CWindowPropertyTracker::~CWindowPropertyTracker(CWindowPropertyTracker *this)
{
  CWindowPropertyTracker::StopTrackingAllWindows(this);
  CBitmapSourceArray::~CBitmapSourceArray((void **)this);
}
