/*
 * XREFs of ?SetFocusOnCommandBar@CFileSystemTileHost@@UEAAJXZ @ 0x1802A6910
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::SetFocusOnCommandBar(CFileSystemTileHost *this)
{
  __int64 v1; // rsi
  unsigned int v2; // edi

  v1 = *((_QWORD *)this + 19);
  v2 = -2147467259;
  if ( v1 )
    return (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 672LL))(*((_QWORD *)this + 19)) == 0
         ? 0x80004005
         : 0;
  return v2;
}
