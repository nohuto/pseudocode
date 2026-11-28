/*
 * XREFs of IPsecFreePickledMemory @ 0x1C020BC3C
 * Callers:
 *     IPSecDestroySa @ 0x1C01FDDE8 (IPSecDestroySa.c)
 *     IPSecAddOutboundSaHndlr @ 0x1C02092CC (IPSecAddOutboundSaHndlr.c)
 *     IPSecResponderCreateSPIHndlr @ 0x1C02098BC (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUpdateLarvalInboundSaHndlr @ 0x1C0209BD4 (IPSecUpdateLarvalInboundSaHndlr.c)
 * Callees:
 *     WfpPoolFree @ 0x1C0005A30 (WfpPoolFree.c)
 */

unsigned __int64 __fastcall IPsecFreePickledMemory(void *a1)
{
  unsigned __int64 result; // rax
  void *v2; // [rsp+30h] [rbp+8h] BYREF

  if ( a1 )
  {
    v2 = a1;
    return WfpPoolFree(&v2);
  }
  return result;
}
