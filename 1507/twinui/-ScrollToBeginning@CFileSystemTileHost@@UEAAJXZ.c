/*
 * XREFs of ?ScrollToBeginning@CFileSystemTileHost@@UEAAJXZ @ 0x1802A67C0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::ScrollToBeginning(CFileSystemTileHost *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 19);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 192LL))(*((_QWORD *)this + 19));
  else
    return 2147500037LL;
}
