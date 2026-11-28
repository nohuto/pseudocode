/*
 * XREFs of ?AddRef@CIncludeInLibraryContextMenuHelper@@UEAAKXZ @ 0x18051BE20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CIncludeInLibraryContextMenuHelper::AddRef(CIncludeInLibraryContextMenuHelper *this)
{
  return (unsigned int)_InterlockedIncrement((volatile signed __int32 *)this + 66);
}
