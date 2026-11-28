/*
 * XREFs of ?Commit@StartExperienceWallpaperBackground@@UEAAJXZ @ 0x1805004D0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall StartExperienceWallpaperBackground::Commit(StartExperienceWallpaperBackground *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 4);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 24LL))(*((_QWORD *)this + 4));
  else
    return 2147500037LL;
}
