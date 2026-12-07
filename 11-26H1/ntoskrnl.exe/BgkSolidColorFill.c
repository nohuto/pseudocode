/*
 * XREFs of BgkSolidColorFill
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     BgkpAcquireConsole
 *     ExReleaseRundownProtection_0
 */

void __fastcall BgkSolidColorFill(int a1, int a2, int a3, int a4, unsigned int a5)
{
  __int64 v5; // rcx

  if ( !a1 && !a2 && a3 == 639 && a4 == 479 && a5 < 0x10 && BgkpAcquireConsole() )
  {
    guard_dispatch_icall_no_overrides(0LL, (char *)Palette + 4 * a5);
    guard_dispatch_icall_no_overrides(v5);
    ExReleaseRundownProtection_0(&stru_140E0AAD0);
  }
}
