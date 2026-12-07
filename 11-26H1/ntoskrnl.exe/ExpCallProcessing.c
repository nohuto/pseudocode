/*
 * XREFs of ExpCallProcessing
 * Callers:
 *     ExNotifyWithProcessing
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall ExpCallProcessing(int a1, __int64 a2, __int64 a3, __int64 a4, __int64 *a5)
{
  __int64 *v5; // r10
  __int64 result; // rax

  if ( a5 )
  {
    v5 = a5;
    if ( !a1 )
    {
      v5 = a5 + 1;
    }
    result = *v5;
    if ( *v5 )
    {
      return guard_dispatch_icall_no_overrides(a2, a3, a4, a5[2], a5[3]);
    }
  }
  return result;
}
