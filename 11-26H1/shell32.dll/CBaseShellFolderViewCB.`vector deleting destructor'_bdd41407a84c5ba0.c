/*
 * XREFs of ??_ECBaseShellFolderViewCB@@MEAAPEAXI@Z
 * Callers:
 *     ??_ECBaseShellFolderViewCB@@OCI@EAAPEAXI@Z
 * Callees:
 *     ??1CBaseShellFolderViewCB@@MEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CBaseShellFolderViewCB *__fastcall CBaseShellFolderViewCB::`vector deleting destructor'(
        CBaseShellFolderViewCB *this,
        char a2)
{
  CBaseShellFolderViewCB::~CBaseShellFolderViewCB(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x58);
  }
  return this;
}
