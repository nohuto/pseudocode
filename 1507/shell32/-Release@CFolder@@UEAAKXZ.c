/*
 * XREFs of ?Release@CFolder@@UEAAKXZ @ 0x18052ED00
 * Callers:
 *     ??1CShellFolderView@@EEAA@XZ @ 0x18006405C (--1CShellFolderView@@EEAA@XZ.c)
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z @ 0x180127860 (-CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z.c)
 *     ?Release@CFolder@@W7EAAKXZ @ 0x180174680 (-Release@CFolder@@W7EAAKXZ.c)
 *     ?Release@CFolder@@WBA@EAAKXZ @ 0x180174690 (-Release@CFolder@@WBA@EAAKXZ.c)
 *     ?Release@CFolder@@WCA@EAAKXZ @ 0x1801746A0 (-Release@CFolder@@WCA@EAAKXZ.c)
 *     ?Release@CFolder@@WFA@EAAKXZ @ 0x1801746B0 (-Release@CFolder@@WFA@EAAKXZ.c)
 *     ??_ECFolderItem@@EEAAPEAXI@Z @ 0x180529B14 (--_ECFolderItem@@EEAAPEAXI@Z.c)
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z @ 0x180529E64 (-CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z.c)
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ @ 0x18052B96C (--1CFolderItemsMultiLevel@@MEAA@XZ.c)
 *     ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z @ 0x18052DF4C (-CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@.c)
 *     ??1CFolderItems@@MEAA@XZ @ 0x18053054C (--1CFolderItems@@MEAA@XZ.c)
 * Callees:
 *     ??_ECFolder@@EEAAPEAXI@Z @ 0x18052DF14 (--_ECFolder@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CFolder::Release(CFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 24);
  if ( !v1 && this )
    CFolder::`vector deleting destructor'(this, 1);
  return v1;
}
