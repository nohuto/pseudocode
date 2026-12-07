/*
 * XREFs of SeCodeIntegrityGetBuildExpiryTime
 * Callers:
 *     ExpKernelExpirationDateCacheProvider
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall SeCodeIntegrityGetBuildExpiryTime(_QWORD *a1)
{
  __int64 result; // rax

  result = qword_140F09B90;
  if ( qword_140F09B90 )
  {
    return guard_dispatch_icall_no_overrides((__int64)a1);
  }
  *a1 = 0LL;
  return result;
}
