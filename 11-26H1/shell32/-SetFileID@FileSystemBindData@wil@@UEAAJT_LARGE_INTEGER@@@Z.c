/*
 * XREFs of ?SetFileID@FileSystemBindData@wil@@UEAAJT_LARGE_INTEGER@@@Z @ 0x1805887D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::FileSystemBindData::SetFileID(union _LARGE_INTEGER *this, union _LARGE_INTEGER a2)
{
  this[76] = a2;
  return 0LL;
}
