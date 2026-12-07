/*
 * XREFs of ??_ECReadingPaneUpdateWorkItem@@EEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReadingPaneUpdateWorkItem@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CReadingPaneUpdateWorkItem *__fastcall CReadingPaneUpdateWorkItem::`vector deleting destructor'(
        CReadingPaneUpdateWorkItem *this,
        char a2)
{
  CReadingPaneUpdateWorkItem::~CReadingPaneUpdateWorkItem(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x88);
  }
  return this;
}
