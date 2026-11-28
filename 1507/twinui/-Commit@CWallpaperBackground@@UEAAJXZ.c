/*
 * XREFs of ?Commit@CWallpaperBackground@@UEAAJXZ @ 0x18029F900
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CWallpaperBackground::Commit(CWallpaperBackground *this)
{
  __int64 v2; // rdi

  if ( *((_BYTE *)this + 80) )
  {
    *((_BYTE *)this + 81) = 1;
    return 1LL;
  }
  else
  {
    v2 = *((_QWORD *)this + 6);
    if ( v2 )
      return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 24LL))(*((_QWORD *)this + 6));
    else
      return 2147500037LL;
  }
}
