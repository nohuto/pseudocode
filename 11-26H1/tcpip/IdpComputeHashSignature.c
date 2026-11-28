/*
 * XREFs of IdpComputeHashSignature @ 0x1401A1A60
 * Callers:
 *     IdpCreateStateEntry @ 0x1401A1AA4 (IdpCreateStateEntry.c)
 *     IdpGetStateEntry @ 0x1401A1F6C (IdpGetStateEntry.c)
 * Callees:
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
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
