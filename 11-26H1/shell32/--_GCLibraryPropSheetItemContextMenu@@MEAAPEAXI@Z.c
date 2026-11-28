/*
 * XREFs of ??_GCLibraryPropSheetItemContextMenu@@MEAAPEAXI@Z @ 0x18051DF2C
 * Callers:
 *     ??_ECLibraryPropSheetItemContextMenu@@OBA@EAAPEAXI@Z @ 0x18051DEE0 (--_ECLibraryPropSheetItemContextMenu@@OBA@EAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CLibraryPropSheetItemContextMenu@@MEAA@XZ @ 0x18051DE4C (--1CLibraryPropSheetItemContextMenu@@MEAA@XZ.c)
 */

CLibraryPropSheetItemContextMenu *__fastcall CLibraryPropSheetItemContextMenu::`scalar deleting destructor'(
        CLibraryPropSheetItemContextMenu *this,
        char a2)
{
  CLibraryPropSheetItemContextMenu::~CLibraryPropSheetItemContextMenu(this);
  if ( (a2 & 1) != 0 )
    operator delete(this, (const struct std::nothrow_t *)0x58);
  return this;
}
