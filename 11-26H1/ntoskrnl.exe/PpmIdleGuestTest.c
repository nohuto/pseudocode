/*
 * XREFs of PpmIdleGuestTest
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PpmIdleGuestTest(__int64 a1, __int64 a2, int a3)
{
  if ( a3 == -1 || !*(_QWORD *)(PpmPlatformStates + 16) )
  {
    return 0LL;
  }
  else
  {
    return guard_dispatch_icall_no_overrides(a1, 0LL);
  }
}
