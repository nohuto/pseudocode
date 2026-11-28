/*
 * XREFs of ?SetFocusFirstTileOnRefresh@CFileSystemTileHost@@UEAAJH@Z @ 0x1802A68A0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::SetFocusFirstTileOnRefresh(CFileSystemTileHost *this, int a2)
{
  if ( !*((_QWORD *)this + 20) )
    return 2147500037LL;
  if ( a2 )
    *((_DWORD *)this + 63) |= 0x20u;
  else
    *((_DWORD *)this + 63) &= ~0x20u;
  return (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 48LL))(
           *((_QWORD *)this + 20),
           *((unsigned int *)this + 63));
}
