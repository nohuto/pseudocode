/*
 * XREFs of ??_ECDefView@@EEAAPEAXI@Z @ 0x1800A1364
 * Callers:
 *     ??_ECDefView@@GII@EAAPEAXI@Z @ 0x180333170 (--_ECDefView@@GII@EAAPEAXI@Z.c)
 *     ??_ECDefView@@GMA@EAAPEAXI@Z @ 0x180333190 (--_ECDefView@@GMA@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CDefView@@EEAA@XZ @ 0x1800A13A4 (--1CDefView@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDefView *__fastcall CDefView::`vector deleting destructor'(CDefView *this, char a2)
{
  CDefView::~CDefView(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x838);
  return this;
}
