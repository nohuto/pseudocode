/*
 * XREFs of ?IsFocusOnCommandBar@CFileSystemTileHost@@UEAAJXZ @ 0x1802A5DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::IsFocusOnCommandBar(CFileSystemTileHost *this)
{
  __int64 v1; // rdi
  unsigned int v2; // edx

  v1 = *((_QWORD *)this + 19);
  v2 = -2147467259;
  if ( v1 )
    return (*(unsigned __int8 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v1 + 680LL))(
             *((_QWORD *)this + 19),
             2147500037LL) == 0;
  return v2;
}
