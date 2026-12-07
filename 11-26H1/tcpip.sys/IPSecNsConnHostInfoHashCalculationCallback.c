/*
 * XREFs of IPSecNsConnHostInfoHashCalculationCallback
 * Callers:
 *     <none>
 * Callees:
 *     WfpFinalHash
 *     WfpInitializeHashContext
 *     WfpUpdateHash
 */

__int64 IPSecNsConnHostInfoHashCalculationCallback()
{
  __int64 v0; // r10
  __int64 v1; // r10
  __int64 v2; // r10
  __int64 v3; // r10
  _BYTE *v4; // rcx
  __int64 v5; // rax
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  v7 = 0LL;
  WfpInitializeHashContext(&v7);
  WfpUpdateHash(v0 + 4, 4u, &v7);
  WfpUpdateHash(v1 + 8, 4u, &v7);
  WfpUpdateHash(v2 + 64, 1u, &v7);
  if ( *v4 == 1 )
  {
    v5 = 68LL;
  }
  else
  {
    WfpUpdateHash(v3 + 68, 2u, &v7);
    v5 = 70LL;
  }
  WfpUpdateHash(v5 + v3, 2u, &v7);
  return WfpFinalHash((__int64)&v7);
}
