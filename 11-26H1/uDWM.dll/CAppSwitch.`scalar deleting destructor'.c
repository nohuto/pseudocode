/*
 * XREFs of ??_GCAppSwitch@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CGroupingStoryboard@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

CAppSwitch *__fastcall CAppSwitch::`scalar deleting destructor'(CAppSwitch *this, char a2)
{
  CGroupingStoryboard::~CGroupingStoryboard(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0xB0);
  }
  return this;
}
