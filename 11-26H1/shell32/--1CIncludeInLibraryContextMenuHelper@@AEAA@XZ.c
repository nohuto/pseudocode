/*
 * XREFs of ??1CIncludeInLibraryContextMenuHelper@@AEAA@XZ @ 0x18051BCBC
 * Callers:
 *     ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x18051CAE0 (-Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ.c)
 * Callees:
 *     ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x18051D3E0 (-_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z.c)
 */

void __fastcall CIncludeInLibraryContextMenuHelper::~CIncludeInLibraryContextMenuHelper(HLOCAL *this)
{
  unsigned int i; // ebx

  *this = &CIncludeInLibraryContextMenuHelper::`vftable';
  for ( i = 0; i < 0x20; ++i )
    _FreeIncludeInLibraryItem(this[(int)i + 1]);
}
