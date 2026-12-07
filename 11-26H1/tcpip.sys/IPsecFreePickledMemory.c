/*
 * XREFs of IPsecFreePickledMemory
 * Callers:
 *     IPSecAddOutboundSaHndlr
 *     IPSecDestroySa
 *     IPSecResponderCreateSPIHndlr
 *     IPSecUpdateLarvalInboundSaHndlr
 * Callees:
 *     WfpPoolFree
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
