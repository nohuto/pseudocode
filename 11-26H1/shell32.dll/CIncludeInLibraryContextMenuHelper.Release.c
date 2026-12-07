/*
 * XREFs of ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ
 * Callers:
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z
 * Callees:
 *     ??1CIncludeInLibraryContextMenuHelper@@AEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::Release(CIncludeInLibraryContextMenuHelper *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 66);
  if ( !v2 && this )
  {
    CIncludeInLibraryContextMenuHelper::~CIncludeInLibraryContextMenuHelper((HLOCAL *)this);
    operator delete(this, (const struct std::nothrow_t *)0x118);
  }
  return v2;
}
