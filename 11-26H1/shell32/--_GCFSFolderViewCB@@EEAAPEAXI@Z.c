/*
 * XREFs of ??_GCFSFolderViewCB@@EEAAPEAXI@Z @ 0x180026A3C
 * Callers:
 *     ??_ECFSFolderViewCB@@GCI@EAAPEAXI@Z @ 0x18049DC30 (--_ECFSFolderViewCB@@GCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??1CFSFolderViewCB@@EEAA@XZ @ 0x180026A78 (--1CFSFolderViewCB@@EEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CFSFolderViewCB *__fastcall CFSFolderViewCB::`scalar deleting destructor'(CFSFolderViewCB *this, char a2)
{
  CFSFolderViewCB::~CFSFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x68);
  return this;
}
