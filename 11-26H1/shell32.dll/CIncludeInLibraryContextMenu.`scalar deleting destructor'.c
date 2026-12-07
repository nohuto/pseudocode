/*
 * XREFs of ??_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenu@@UEAAKXZ
 * Callees:
 *     ??1CIncludeInLibraryContextMenu@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

CIncludeInLibraryContextMenu *__fastcall CIncludeInLibraryContextMenu::`scalar deleting destructor'(
        CIncludeInLibraryContextMenu *this,
        char a2)
{
  CIncludeInLibraryContextMenu::~CIncludeInLibraryContextMenu(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this, (const struct std::nothrow_t *)0x40);
  }
  return this;
}
