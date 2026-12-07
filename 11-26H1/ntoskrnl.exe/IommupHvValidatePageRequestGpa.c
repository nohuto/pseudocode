/*
 * XREFs of IommupHvValidatePageRequestGpa
 * Callers:
 *     IommuProcessPageRequestQueue
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 */

__int64 __fastcall IommupHvValidatePageRequestGpa(int a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // r8
  _QWORD v7[4]; // [rsp+20h] [rbp-38h] BYREF

  if ( IommupHvGpaAlwaysValid )
  {
    return 0LL;
  }
  v7[0] = a2;
  v7[3] = 0LL;
  v7[1] = ((unsigned __int64)(a1 & 0xFFFFF) << 11) | 0x4000000000000400LL;
  v6 = a4 & 1 | ((a4 & 2) != 0 ? 2 : 0) | ((a4 & 4) != 0 ? 4 : 0);
  LOBYTE(a4) = -(a4 & 8);
  v7[2] = v6 | ((_BYTE)a4 != 0 ? 8 : 0) | a3 & 0xFFFFFFFFFFFFF000uLL;
  return guard_dispatch_icall_no_overrides(1LL, v7, 0LL, a4);
}
