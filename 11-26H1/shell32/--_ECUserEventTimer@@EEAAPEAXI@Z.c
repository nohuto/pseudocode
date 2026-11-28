/*
 * XREFs of ??_ECUserEventTimer@@EEAAPEAXI@Z @ 0x1803E6BE0
 * Callers:
 *     ?Release@CUserEventTimer@@UEAAKXZ @ 0x1803E6DE0 (-Release@CUserEventTimer@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CUserEventTimer@@EEAA@XZ @ 0x1803E6B6C (--1CUserEventTimer@@EEAA@XZ.c)
 */

CUserEventTimer *__fastcall CUserEventTimer::`vector deleting destructor'(CUserEventTimer *this, char a2)
{
  CUserEventTimer::~CUserEventTimer(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x30);
  return this;
}
