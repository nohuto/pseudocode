/*
 * XREFs of ?_CreateMessageOnlyWindow@CFileSystemTileHost@@AEAAJXZ @ 0x1802A71EC
 * Callers:
 *     ?CreateControl@CFileSystemTileHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z @ 0x1802A5520 (-CreateControl@CFileSystemTileHost@@UEAAJPEAUHWND__@@PEAUIListControlHost@@PEAUIViewSettings@@@Z.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180051058 (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CFileSystemTileHost::_CreateMessageOnlyWindow(CFileSystemTileHost *this)
{
  unsigned int v1; // edi
  __int64 v3; // rax

  v1 = 0;
  v3 = SHCreateWorkerWindowW(CFileSystemTileHost::s_WndProc, -3LL, 0LL, 0LL, 0LL, this);
  *((_QWORD *)this + 21) = v3;
  if ( !v3 )
    return (unsigned int)ResultFromKnownLastError();
  return v1;
}
