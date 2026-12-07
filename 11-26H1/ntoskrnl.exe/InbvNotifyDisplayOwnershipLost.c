/*
 * XREFs of InbvNotifyDisplayOwnershipLost
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall InbvNotifyDisplayOwnershipLost(__int64 a1)
{
  __int64 result; // rax

  result = qword_140E66178;
  if ( qword_140E66178 )
  {
    result = *(_QWORD *)qword_140E66178;
    if ( *(_QWORD *)qword_140E66178 )
    {
      return guard_dispatch_icall_no_overrides(a1);
    }
  }
  return result;
}
