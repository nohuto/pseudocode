/*
 * XREFs of ?Release@CFolder@@UEAAKXZ
 * Callers:
 *     ??1CFolderItem@@EEAA@XZ
 *     ??1CFolderItems@@MEAA@XZ
 *     ??1CFolderItemsMultiLevel@@MEAA@XZ
 *     ??1CShellFolderView@@EEAA@XZ
 *     ?CFolder_Create2@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@PEAPEAVCFolder@@@Z
 *     ?CFolder_Create@@YAJPEAUHWND__@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIShellFolder@@AEBU_GUID@@PEAPEAX@Z
 *     ?CFolderItem_CreateFromIDList@@YAJPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAUFolderItem@@@Z
 *     ?Release@CFolder@@W7EAAKXZ
 *     ?Release@CFolder@@WBA@EAAKXZ
 *     ?Release@CFolder@@WCA@EAAKXZ
 *     ?Release@CFolder@@WFA@EAAKXZ
 * Callees:
 *     ??_ECFolder@@EEAAPEAXI@Z
 */

__int64 __fastcall CFolder::Release(CFolder *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 24);
  if ( !v1 && this )
  {
    CFolder::`vector deleting destructor'(this, 1);
  }
  return v1;
}
