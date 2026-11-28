/*
 * XREFs of ??_GCResultsFolderViewCB@@EEAAPEAXI@Z @ 0x180446F5C
 * Callers:
 *     ??_ECResultsFolderViewCB@@GCI@EAAPEAXI@Z @ 0x180446EC0 (--_ECResultsFolderViewCB@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CResultsFolderViewCB@@EEAA@XZ @ 0x180446D9C (--1CResultsFolderViewCB@@EEAA@XZ.c)
 */

CResultsFolderViewCB *__fastcall CResultsFolderViewCB::`scalar deleting destructor'(
        CResultsFolderViewCB *this,
        char a2)
{
  CResultsFolderViewCB::~CResultsFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
