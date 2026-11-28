/*
 * XREFs of ?HandleForwardedKeyNavigation@CFileSystemTileHost@@UEAAJH@Z @ 0x1802A5D60
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::HandleForwardedKeyNavigation(CFileSystemTileHost *this, unsigned int a2)
{
  __int64 v2; // rdi

  v2 = *((_QWORD *)this + 19);
  if ( v2 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v2 + 568LL))(*((_QWORD *)this + 19), a2);
  else
    return 2147500037LL;
}
