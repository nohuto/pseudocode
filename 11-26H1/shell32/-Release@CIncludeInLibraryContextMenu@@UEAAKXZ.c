/*
 * XREFs of ?Release@CIncludeInLibraryContextMenu@@UEAAKXZ @ 0x1801E5820
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenu@@WBA@EAAKXZ @ 0x18051CAC0 (-Release@CIncludeInLibraryContextMenu@@WBA@EAAKXZ.c)
 *     ?Release@CIncludeInLibraryContextMenu@@WBI@EAAKXZ @ 0x18051CAD0 (-Release@CIncludeInLibraryContextMenu@@WBI@EAAKXZ.c)
 *     CIncludeInLibraryContextMenu_CreateInstance @ 0x18051DC30 (CIncludeInLibraryContextMenu_CreateInstance.c)
 * Callees:
 *     ??_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z @ 0x18051BD70 (--_GCIncludeInLibraryContextMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CIncludeInLibraryContextMenu::Release(CIncludeInLibraryContextMenu *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 8);
  if ( !v1 && this )
    CIncludeInLibraryContextMenu::`scalar deleting destructor'(this, 1u);
  return v1;
}
