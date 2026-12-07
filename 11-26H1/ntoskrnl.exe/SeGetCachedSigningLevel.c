/*
 * XREFs of SeGetCachedSigningLevel
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall SeGetCachedSigningLevel(__int64 a1, __int64 a2, __int64 a3)
{
  if ( !qword_140F09AF0 )
  {
    return 3221225473LL;
  }
  if ( a1 && a2 && a3 )
  {
    return guard_dispatch_icall_no_overrides(a1, a3, a2);
  }
  return 3221225485LL;
}
