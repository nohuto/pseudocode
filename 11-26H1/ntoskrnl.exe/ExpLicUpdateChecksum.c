/*
 * XREFs of ExpLicUpdateChecksum
 * Callers:
 *     ExpGetLicenseTamperState
 *     SLUpdateLicenseDataInternal
 *     sub_1408459F0
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpLicUpdateChecksum(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax

  if ( !a1 || !a3 )
  {
    return 3221225485LL;
  }
  result = 0LL;
  *a3 = 0LL;
  return result;
}
