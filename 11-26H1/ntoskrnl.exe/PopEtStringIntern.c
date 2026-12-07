/*
 * XREFs of PopEtStringIntern
 * Callers:
 *     PopEtEnergyContextSetState
 * Callees:
 *     RtlInternTableIntern
 */

__int64 __fastcall PopEtStringIntern(__int64 a1, __int64 a2, __int64 *a3)
{
  __int64 v4; // rax
  _QWORD v6[4]; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v7[5]; // [rsp+40h] [rbp-28h] BYREF

  v6[0] = a1;
  v7[1] = v6;
  v7[3] = 0LL;
  v6[2] = 2 * a2 + 2;
  v7[0] = 32LL;
  v7[2] = 1LL;
  v6[1] = 0LL;
  v6[3] = 2LL;
  v4 = RtlInternTableIntern(PopEtGlobals + 56, (__int64)v7);
  if ( !v4 )
  {
    return 3221225626LL;
  }
  *a3 = v4;
  return 0LL;
}
