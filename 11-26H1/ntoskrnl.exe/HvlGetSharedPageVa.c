/*
 * XREFs of HvlGetSharedPageVa
 * Callers:
 *     MiInitializeSharedUserData
 *     RtlGetMultiTimePrecise
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

PVOID __fastcall HvlGetSharedPageVa(__int64 a1)
{
  PVOID result; // rax

  result = HvlpReferenceTscPage;
  if ( !HvlpReferenceTscPage )
  {
    return (PVOID)guard_dispatch_icall_no_overrides(a1);
  }
  return result;
}
