/*
 * XREFs of ??_ECReadingPaneHostUpdateWorkItem@@EEAAPEAXI@Z @ 0x180060460
 * Callers:
 *     <none>
 * Callees:
 *     ??1CReadingPaneHostUpdateWorkItem@@EEAA@XZ @ 0x18005F028 (--1CReadingPaneHostUpdateWorkItem@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CReadingPaneHostUpdateWorkItem *__fastcall CReadingPaneHostUpdateWorkItem::`vector deleting destructor'(
        CReadingPaneHostUpdateWorkItem *this,
        char a2)
{
  CReadingPaneHostUpdateWorkItem::~CReadingPaneHostUpdateWorkItem(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0xC0);
  return this;
}
