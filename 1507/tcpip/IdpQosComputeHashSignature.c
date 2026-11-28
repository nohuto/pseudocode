/*
 * XREFs of IdpQosComputeHashSignature @ 0x1C020D054
 * Callers:
 *     IdpQosCreateFlow @ 0x1C020D088 (IdpQosCreateFlow.c)
 *     IdpQosLookupFlow @ 0x1C020D6D0 (IdpQosLookupFlow.c)
 * Callees:
 *     WfpUpdateHash @ 0x1C000359C (WfpUpdateHash.c)
 *     WfpFinalHash @ 0x1C00B4E98 (WfpFinalHash.c)
 *     WfpInitializeHashContext @ 0x1C00B4E9C (WfpInitializeHashContext.c)
 */

__int64 IdpQosComputeHashSignature()
{
  unsigned __int8 *v0; // rax
  __int64 v2; // [rsp+38h] [rbp+10h] BYREF

  WfpInitializeHashContext(&v2);
  WfpUpdateHash(v0, 0x1Cu, &v2);
  return WfpFinalHash((__int64)&v2);
}
