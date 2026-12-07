/*
 * XREFs of SeCodeIntegrityQueryPolicyInformation
 * Callers:
 *     ExpQuerySystemInformation
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall SeCodeIntegrityQueryPolicyInformation(unsigned int a1)
{
  if ( qword_140F09B68 )
  {
    return guard_dispatch_icall_no_overrides(a1);
  }
  else
  {
    return 3221225473LL;
  }
}
