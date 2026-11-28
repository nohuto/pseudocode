/*
 * XREFs of ??_GCCalendarControl@@EEAAPEAXI@Z @ 0x180441070
 * Callers:
 *     ??_ECCalendarControl@@GBA@EAAPEAXI@Z @ 0x180441060 (--_ECCalendarControl@@GBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCalendarControl@@EEAA@XZ @ 0x180440FD8 (--1CCalendarControl@@EEAA@XZ.c)
 */

CCalendarControl *__fastcall CCalendarControl::`scalar deleting destructor'(CCalendarControl *this, char a2)
{
  CCalendarControl::~CCalendarControl(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x180);
  return this;
}
