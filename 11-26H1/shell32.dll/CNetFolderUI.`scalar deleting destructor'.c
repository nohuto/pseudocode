/*
 * XREFs of ??_GCNetFolderUI@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNetFolderUI@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CNetFolderUI *__fastcall CNetFolderUI::`scalar deleting destructor'(CNetFolderUI *this, char a2)
{
  CNetFolderUI::~CNetFolderUI(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x28);
  }
  return this;
}
