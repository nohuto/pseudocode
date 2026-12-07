/*
 * XREFs of ?Release@CBrowseForFolder@@UEAAKXZ
 * Callers:
 *     ?Release@CBrowseForFolder@@W7EAAKXZ
 *     ?Release@CBrowseForFolder@@WBA@EAAKXZ
 *     ?SHBrowseForFolder2@@YAPEAU_ITEMIDLIST_ABSOLUTE@@PEAUBFSF@@@Z
 * Callees:
 *     ??1CBrowseForFolder@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CBrowseForFolder::Release(CBrowseForFolder *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v2 && this )
  {
    CBrowseForFolder::~CBrowseForFolder(this);
    operator delete(this, (const struct std::nothrow_t *)0x80);
  }
  return v2;
}
