/*
 * XREFs of ?OnSortOrFilterTransition@CFileSystemTileHost@@UEAAJXZ @ 0x1802A60B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CFileSystemTileHost::OnSortOrFilterTransition(CFileSystemTileHost *this, __int64 a2)
{
  __int64 v2; // rsi
  int v4; // esi

  v2 = *((_QWORD *)this + 19);
  if ( v2 && *((_QWORD *)this + 20) )
  {
    LOBYTE(a2) = 1;
    v4 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 528LL))(*((_QWORD *)this + 19), a2);
    if ( v4 >= 0 )
      (*(void (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 20) + 168LL))(
        *((_QWORD *)this + 20),
        2LL,
        2LL);
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)v4;
}
