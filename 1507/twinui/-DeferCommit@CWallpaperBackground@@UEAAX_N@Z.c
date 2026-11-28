/*
 * XREFs of ?DeferCommit@CWallpaperBackground@@UEAAX_N@Z @ 0x18029F960
 * Callers:
 *     <none>
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

void __fastcall CWallpaperBackground::DeferCommit(CWallpaperBackground *this, char a2)
{
  *((_BYTE *)this + 80) = a2;
  if ( !a2 )
  {
    if ( *((_BYTE *)this + 81) )
    {
      (*(void (__fastcall **)(CWallpaperBackground *))(*(_QWORD *)this + 64LL))(this);
      *((_BYTE *)this + 81) = 0;
    }
  }
}
