/*
 * XREFs of ?Release@CFolder@@UEAAKXZ @ 0x180552C90
 * Callers:
 *     ??1CFolderItem@@EEAA@XZ @ 0x1800944B8 (--1CFolderItem@@EEAA@XZ.c)
 *     ??1CShellFolderView@@EEAA@XZ @ 0x18009473C (--1CShellFolderView@@EEAA@XZ.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x18054F4C0 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x180550C5C (--1CFolderItemsMultiLevel@@MEAA@XZ.c)
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z @ 0x180551C10 (-CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z.c)
 *     ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x180551C90 (-CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@.c)
 *     ?Release@CFolder@@W7EAAKXZ @ 0x180552CC0 (-Release@CFolder@@W7EAAKXZ.c)
 *     ?Release@CFolder@@WBA@EAAKXZ @ 0x180552CD0 (-Release@CFolder@@WBA@EAAKXZ.c)
 *     ?Release@CFolder@@WCA@EAAKXZ @ 0x180552CE0 (-Release@CFolder@@WCA@EAAKXZ.c)
 *     ?Release@CFolder@@WFA@EAAKXZ @ 0x180552CF0 (-Release@CFolder@@WFA@EAAKXZ.c)
 *     ??1CFolderItems@@MEAA@XZ @ 0x180553978 (--1CFolderItems@@MEAA@XZ.c)
 * Callees:
 *     ??_ECFolder@@EEAAPEAXI@Z @ 0x180094E58 (--_ECFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolder::Release(CFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 24);
  if ( !v1 && this )
    CFolder::`vector deleting destructor'(this, 1);
  return v1;
}
