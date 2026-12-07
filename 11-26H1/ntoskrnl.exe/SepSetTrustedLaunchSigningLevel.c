/*
 * XREFs of SepSetTrustedLaunchSigningLevel
 * Callers:
 *     SeQuerySigningPolicyWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall SepSetTrustedLaunchSigningLevel(
        unsigned __int8 a1,
        unsigned __int8 a2,
        unsigned __int8 *a3,
        unsigned __int8 *a4)
{
  __int64 result; // rax
  _BYTE v9[56]; // [rsp+20h] [rbp-38h] BYREF

  result = qword_140F09BD0;
  v9[0] = 0;
  if ( qword_140F09BD0 && (result = guard_dispatch_icall_no_overrides((__int64)v9), (int)result >= 0) && v9[0] )
  {
    *a3 = 3;
    a1 = (a2 | a1) != 0 ? 3 : 0;
  }
  else if ( a1 )
  {
    *a3 = a1;
  }
  else
  {
    *a3 = 1;
    a1 = a2 != 0;
  }
  *a4 = a1;
  return result;
}
