/*
 * XREFs of ??_ECDrvExtIconBase@@EEAAPEAXI@Z @ 0x18016AC80
 * Callers:
 *     <none>
 * Callees:
 *     ??1CDrvExtIconBase@@EEAA@XZ @ 0x18016ACBC (--1CDrvExtIconBase@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CDrvExtIconBase *__fastcall CDrvExtIconBase::`vector deleting destructor'(CDrvExtIconBase *this, char a2)
{
  CDrvExtIconBase::~CDrvExtIconBase(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x20);
  return this;
}
