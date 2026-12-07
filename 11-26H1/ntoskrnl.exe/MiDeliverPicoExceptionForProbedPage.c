/*
 * XREFs of MiDeliverPicoExceptionForProbedPage
 * Callers:
 *     MiFaultInProbeAddress
 * Callees:
 *     __security_check_cookie
 *     memset_0
 *     PsPicoDispatchException
 */

__int64 __fastcall MiDeliverPicoExceptionForProbedPage(__int64 a1, int a2)
{
  __int64 v4; // r9
  _DWORD v6[8]; // [rsp+30h] [rbp-B8h] BYREF
  __int64 v7; // [rsp+50h] [rbp-98h]
  __int64 v8; // [rsp+58h] [rbp-90h]

  memset_0(v6, 0, 0x98uLL);
  v6[0] = -1073741819;
  v6[6] = 2;
  v8 = a1;
  if ( a2 )
  {
    v7 = 1LL;
  }
  return (unsigned __int8)PsPicoDispatchException((__int64)v6, 0LL, 0LL, v4, 0) == 0 ? 0xC0000005 : 0;
}
