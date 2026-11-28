/*
 * XREFs of ??_ECDrivesBackgroundMenuCB@@EEAAPEAXI@Z @ 0x18035E758
 * Callers:
 *     ??_ECDrivesBackgroundMenuCB@@G7EAAPEAXI@Z @ 0x18035E6D0 (--_ECDrivesBackgroundMenuCB@@G7EAAPEAXI@Z.c)
 *     ?Release@CDrivesBackgroundMenuCB@@UEAAKXZ @ 0x180360AB0 (-Release@CDrivesBackgroundMenuCB@@UEAAKXZ.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CDrivesBackgroundMenuCB@@EEAA@XZ @ 0x18035E4DC (--1CDrivesBackgroundMenuCB@@EEAA@XZ.c)
 */

CDrivesBackgroundMenuCB *__fastcall CDrivesBackgroundMenuCB::`vector deleting destructor'(
        CDrivesBackgroundMenuCB *this,
        char a2)
{
  CDrivesBackgroundMenuCB::~CDrivesBackgroundMenuCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
