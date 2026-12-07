/*
 * XREFs of ?Release@CFolderItemsMultiLevel@@UEAAKXZ
 * Callers:
 *     ?Release@CEnumFolderItemsMultiLevel@@UEAAKXZ
 *     ?Release@CFolderItemsMultiLevel@@W7EAAKXZ
 *     ?Release@CFolderItemsMultiLevel@@WBA@EAAKXZ
 *     ?Release@CFolderItemsMultiLevel@@WCA@EAAKXZ
 *     CFolderItemsMultiLevel_CreateInstance
 * Callees:
 *     ??_GCFolderItemsMultiLevel@@MEAAPEAXI@Z
 */

__int64 __fastcall CFolderItemsMultiLevel::Release(CFolderItemsMultiLevel *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v1 && this )
  {
    CFolderItemsMultiLevel::`scalar deleting destructor'(this, 1);
  }
  return v1;
}
