/*
 * XREFs of PpmIdleGuestComplete
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall PpmIdleGuestComplete(__int64 a1, __int64 a2, int a3)
{
  __int64 result; // rax

  if ( a3 != -1 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}
