/*
 * XREFs of ??_ECMergedFolderViewCB@@MEAAPEAXI@Z @ 0x18041489C
 * Callers:
 *     ??_ECMergedFolderViewCB@@OCI@EAAPEAXI@Z @ 0x180414810 (--_ECMergedFolderViewCB@@OCI@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CMergedFolderViewCB@@MEAA@XZ @ 0x18041479C (--1CMergedFolderViewCB@@MEAA@XZ.c)
 */

CMergedFolderViewCB *__fastcall CMergedFolderViewCB::`vector deleting destructor'(CMergedFolderViewCB *this, char a2)
{
  CMergedFolderViewCB::~CMergedFolderViewCB(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x60);
  return this;
}
