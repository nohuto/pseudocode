/*
 * XREFs of ??_ECNetFolderViewCB@@EEAAPEAXI@Z @ 0x1804D0940
 * Callers:
 *     ??_ECNetFolderViewCB@@GCI@EAAPEAXI@Z @ 0x1804D0930 (--_ECNetFolderViewCB@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CNetFolderViewCB@@EEAA@XZ @ 0x1804D08C0 (--1CNetFolderViewCB@@EEAA@XZ.c)
 */

CNetFolderViewCB *__fastcall CNetFolderViewCB::`vector deleting destructor'(CNetFolderViewCB *this, char a2)
{
  CNetFolderViewCB::~CNetFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
