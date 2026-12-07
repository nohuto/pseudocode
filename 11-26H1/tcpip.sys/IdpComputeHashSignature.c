/*
 * XREFs of IdpComputeHashSignature
 * Callers:
 *     IdpCreateStateEntry
 *     IdpGetStateEntry
 * Callees:
 *     WfpUpdateHash
 */

__int64 __fastcall IdpComputeHashSignature(__int64 a1)
{
  __int64 v1; // r10
  __int64 v3; // [rsp+40h] [rbp+18h] BYREF

  v3 = 0LL;
  WfpUpdateHash(a1, 0x10u, &v3);
  WfpUpdateHash(v1, 0x10u, &v3);
  return v3;
}
