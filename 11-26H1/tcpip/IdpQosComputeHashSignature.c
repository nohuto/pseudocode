/*
 * XREFs of IdpQosComputeHashSignature @ 0x140286AEC
 * Callers:
 *     IdpQosCreateFlow @ 0x140286B30 (IdpQosCreateFlow.c)
 *     IdpQosLookupFlow @ 0x140287274 (IdpQosLookupFlow.c)
 * Callees:
 *     WfpUpdateHash @ 0x1400E11B0 (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x14011FD08 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x140122634 (WfpInitializeHashContext.c)
 */

__int64 IdpQosComputeHashSignature()
{
  __int64 v0; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  WfpInitializeHashContext(&v2);
  WfpUpdateHash(v0, 0x1Cu, &v2);
  return WfpFinalHash((__int64)&v2);
}
