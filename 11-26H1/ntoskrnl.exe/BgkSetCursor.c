/*
 * XREFs of BgkSetCursor
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BgkpAcquireConsole
 *     BgkpReleaseConsole
 */

__int64 __fastcall BgkSetCursor(unsigned int a1, unsigned int a2, unsigned int a3)
{
  unsigned int v7; // ebx

  if ( !BgkpAcquireConsole() )
  {
    return 3221225473LL;
  }
  v7 = guard_dispatch_icall_no_overrides(a1, a2, a3);
  BgkpReleaseConsole();
  return v7;
}
