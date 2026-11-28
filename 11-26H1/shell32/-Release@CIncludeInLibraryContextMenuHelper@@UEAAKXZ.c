/*
 * XREFs of ?Release@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x18051CAE0
 * Callers:
 *     ?QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x18051C810 (-QueryContextMenu@CIncludeInLibraryContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x1802AA980 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CIncludeInLibraryContextMenuHelper@@AEAA@XZ @ 0x18051BCBC (--1CIncludeInLibraryContextMenuHelper@@AEAA@XZ.c)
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
