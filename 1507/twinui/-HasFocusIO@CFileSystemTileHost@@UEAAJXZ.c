/*
 * XREFs of ?HasFocusIO@CFileSystemTileHost@@UEAAJXZ @ 0x1802A5DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSystemTileHost::HasFocusIO(CFileSystemTileHost *this)
{
  if ( *((_QWORD *)this + 20) )
    return IUnknown_HasFocusIO();
  else
    return 1LL;
}
