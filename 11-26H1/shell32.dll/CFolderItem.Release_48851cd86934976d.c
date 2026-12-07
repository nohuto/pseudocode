/*
 * XREFs of ?Release@CFolderItem@@UEAAKXZ
 * Callers:
 *     ?_GetIDListFromVariant@CFolderItem@@SAPEAU_ITEMID_CHILD@@PEBUtagVARIANT@@@Z
 *     ?CFolderItem_Create@@YAJPEAVCFolder@@PEFBU_ITEMID_CHILD@@PEAPEAUFolderItem@@@Z
 *     ?Release@CFolderItem@@W7EAAKXZ
 *     ?Release@CFolderItem@@WBA@EAAKXZ
 *     ?Release@CFolderItem@@WCA@EAAKXZ
 *     CFolderItem_CreateInstance
 * Callees:
 *     ??1CFolderItem@@EEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CFolderItem::Release(CFolderItem *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 20);
  if ( !v2 && this )
  {
    CFolderItem::~CFolderItem(this);
    operator delete(this, (const struct std::nothrow_t *)0x70);
  }
  return v2;
}
