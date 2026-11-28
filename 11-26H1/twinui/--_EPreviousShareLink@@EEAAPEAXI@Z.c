/*
 * XREFs of ??_EPreviousShareLink@@EEAAPEAXI@Z @ 0x180305A10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PreviousShareLink@@EEAA@XZ @ 0x180305708 (--1PreviousShareLink@@EEAA@XZ.c)
 */

LPVOID *__fastcall PreviousShareLink::`vector deleting destructor'(LPVOID *this, char a2)
{
  PreviousShareLink::~PreviousShareLink(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x1B8);
  return this;
}
