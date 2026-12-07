/*
 * XREFs of ??_GCGroupingStoryboard@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGroupingStoryboard@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CGroupingStoryboard *__fastcall CGroupingStoryboard::`scalar deleting destructor'(CGroupingStoryboard *this, char a2)
{
  CGroupingStoryboard::~CGroupingStoryboard(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x98);
  }
  return this;
}
