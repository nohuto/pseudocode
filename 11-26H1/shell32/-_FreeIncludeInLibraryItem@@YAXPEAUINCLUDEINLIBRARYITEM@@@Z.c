/*
 * XREFs of ?_FreeIncludeInLibraryItem@@YAXPEAUINCLUDEINLIBRARYITEM@@@Z @ 0x18051D3E0
 * Callers:
 *     ??1CIncludeInLibraryContextMenuHelper@@AEAA@XZ @ 0x18051BCBC (--1CIncludeInLibraryContextMenuHelper@@AEAA@XZ.c)
 *     ?_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z @ 0x18051D64C (-_PopulateSubMenu@CIncludeInLibraryContextMenuHelper@@AEAAJPEAPEAUIShellItem@@I@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall _FreeIncludeInLibraryItem(HLOCAL hMem)
{
  if ( hMem )
  {
    ILFree(*((LPITEMIDLIST *)hMem + 2));
    DeleteObject(*((HGDIOBJ *)hMem + 3));
    LocalFree(hMem);
  }
}
