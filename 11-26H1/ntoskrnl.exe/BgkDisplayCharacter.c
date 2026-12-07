/*
 * XREFs of BgkDisplayCharacter
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BgDisplayFade
 *     BgkpAcquireConsole
 *     BgkpReleaseConsole
 */

__int64 __fastcall BgkDisplayCharacter(unsigned __int16 a1, unsigned int a2, unsigned int a3, unsigned int a4, int a5)
{
  unsigned int v10; // ebx

  if ( !BgkpAcquireConsole() )
  {
    return 3221225473LL;
  }
  if ( byte_140E661D8 || byte_140E661A8 )
  {
    byte_140E661D8 = 0;
    byte_140E661A8 = 0;
    BgDisplayFade();
  }
  v10 = guard_dispatch_icall_no_overrides(a1, a2, a3, a4, a5);
  BgkpReleaseConsole();
  return v10;
}
