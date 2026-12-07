/*
 * XREFs of ??1CIncludeInLibraryContextMenuHelper@@AEAA@XZ
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ
 * Callees:
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z
 */

void __fastcall CIncludeInLibraryContextMenuHelper::~CIncludeInLibraryContextMenuHelper(HLOCAL *this)
{
  unsigned int i; // ebx

  *this = &CIncludeInLibraryContextMenuHelper::`vftable';
  for ( i = 0; i < 0x20; ++i )
  {
    _FreeIncludeInLibraryItem(this[(int)i + 1]);
  }
}
