/*
 * XREFs of ??_GCNetFolderUI@@UEAAPEAXI@Z @ 0x180069F60
 * Callers:
 *     <none>
 * Callees:
 *     ??1CNetFolderUI@@UEAA@XZ @ 0x180069F9C (--1CNetFolderUI@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

CNetFolderUI *__fastcall CNetFolderUI::`scalar deleting destructor'(CNetFolderUI *this, char a2)
{
  CNetFolderUI::~CNetFolderUI(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x28);
  return this;
}
