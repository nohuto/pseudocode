/*
 * XREFs of ?SetSuspendTileHostUpdates@CFileSystemTileHost@@UEAAJH@Z @ 0x1802A6F90
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::SetSuspendTileHostUpdates(CFileSystemTileHost *this, __int64 a2)
{
  __int64 v2; // rsi

  v2 = *((_QWORD *)this + 17);
  if ( !v2 )
    return 2147500037LL;
  LOBYTE(a2) = (_DWORD)a2 != 0;
  return (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 224LL))(*((_QWORD *)this + 17), a2);
}
