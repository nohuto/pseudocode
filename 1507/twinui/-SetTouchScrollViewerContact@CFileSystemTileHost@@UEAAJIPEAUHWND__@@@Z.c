/*
 * XREFs of ?SetTouchScrollViewerContact@CFileSystemTileHost@@UEAAJIPEAUHWND__@@@Z @ 0x1802A6FF0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::SetTouchScrollViewerContact(
        CFileSystemTileHost *this,
        unsigned int a2,
        HWND a3)
{
  __int64 v3; // rdi

  v3 = *((_QWORD *)this + 19);
  if ( v3 )
    return (*(__int64 (__fastcall **)(_QWORD, _QWORD, HWND))(*(_QWORD *)v3 + 432LL))(*((_QWORD *)this + 19), a2, a3);
  else
    return 2147549183LL;
}
