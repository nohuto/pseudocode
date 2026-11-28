/*
 * XREFs of ?Release@CFSFolderEnumSTATSTG@@UEAAKXZ @ 0x18047B9A0
 * Callers:
 *     <none>
 * Callees:
 *     ??_GCFSFolderEnumSTATSTG@@IEAAPEAXI@Z @ 0x18047B7A8 (--_GCFSFolderEnumSTATSTG@@IEAAPEAXI@Z.c)
 */

__int64 __fastcall CFSFolderEnumSTATSTG::Release(CFSFolderEnumSTATSTG *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 && this )
    CFSFolderEnumSTATSTG::`scalar deleting destructor'(this);
  return v1;
}
