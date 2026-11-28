/*
 * XREFs of ??_GCDrivesViewCallback@@EEAAPEAXI@Z @ 0x18049F540
 * Callers:
 *     ??_ECDrivesViewCallback@@GCI@EAAPEAXI@Z @ 0x18049F530 (--_ECDrivesViewCallback@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDrivesViewCallback@@EEAA@XZ @ 0x18049F498 (--1CDrivesViewCallback@@EEAA@XZ.c)
 */

CDrivesViewCallback *__fastcall CDrivesViewCallback::`scalar deleting destructor'(CDrivesViewCallback *this, char a2)
{
  CDrivesViewCallback::~CDrivesViewCallback(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x88);
  return this;
}
