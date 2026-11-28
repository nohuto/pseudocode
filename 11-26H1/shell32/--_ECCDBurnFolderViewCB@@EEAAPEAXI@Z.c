/*
 * XREFs of ??_ECCDBurnFolderViewCB@@EEAAPEAXI@Z @ 0x18041C8C0
 * Callers:
 *     ??_ECCDBurnFolderViewCB@@GCI@EAAPEAXI@Z @ 0x18041C8B0 (--_ECCDBurnFolderViewCB@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CCDBurnFolderViewCB@@EEAA@XZ @ 0x18041C83C (--1CCDBurnFolderViewCB@@EEAA@XZ.c)
 */

CCDBurnFolderViewCB *__fastcall CCDBurnFolderViewCB::`vector deleting destructor'(CCDBurnFolderViewCB *this, char a2)
{
  CCDBurnFolderViewCB::~CCDBurnFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
