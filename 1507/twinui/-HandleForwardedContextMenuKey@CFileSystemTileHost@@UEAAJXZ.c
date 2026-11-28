/*
 * XREFs of ?HandleForwardedContextMenuKey@CFileSystemTileHost@@UEAAJXZ @ 0x1802A5D10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::HandleForwardedContextMenuKey(CFileSystemTileHost *this)
{
  __int64 v1; // rdi

  if ( *((_DWORD *)this + 30) == 7 && (v1 = *((_QWORD *)this + 19)) != 0 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 576LL))(*((_QWORD *)this + 19));
  else
    return 2147500037LL;
}
