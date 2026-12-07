/*
 * XREFs of ??1CAppArrangementBase@@UEAA@XZ
 * Callers:
 *     ??1CAppArrangementImmediate@@UEAA@XZ
 *     ??_ECAppArrangementBase@@UEAAPEAXI@Z
 *     ??_GCAppArrangementDelayed@@UEAAPEAXI@Z
 * Callees:
 *     ??1CBitmapSourceArray@@QEAA@XZ
 *     ??1CGroupingStoryboard@@UEAA@XZ
 */

void __fastcall CAppArrangementBase::~CAppArrangementBase(void **this)
{
  CBitmapSourceArray::~CBitmapSourceArray(this + 19);
  CGroupingStoryboard::~CGroupingStoryboard((CGroupingStoryboard *)this);
}
