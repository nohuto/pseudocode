/*
 * XREFs of ?RemoveSelection@CFileSystemTileHost@@UEAAJXZ @ 0x1802A6710
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::RemoveSelection(CFileSystemTileHost *this)
{
  __int64 v1; // rdi
  unsigned int v3; // esi

  v1 = *((_QWORD *)this + 19);
  v3 = 1;
  if ( v1 && (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v1 + 296LL))(v1) )
    return (*(unsigned int (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 19) + 288LL))(
             *((_QWORD *)this + 19),
             0LL,
             4LL);
  return v3;
}
