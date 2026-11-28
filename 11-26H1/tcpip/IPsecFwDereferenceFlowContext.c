/*
 * XREFs of IPsecFwDereferenceFlowContext @ 0x140199BD4
 * Callers:
 *     IpSecFwPacketsProcessing @ 0x14010CB40 (IpSecFwPacketsProcessing.c)
 *     IPsecFwAddFlowContext @ 0x140199A60 (IPsecFwAddFlowContext.c)
 * Callees:
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     IPsecUninitializeSACache @ 0x14019DB1C (IPsecUninitializeSACache.c)
 */

unsigned __int64 __fastcall IPsecFwDereferenceFlowContext(void **a1)
{
  unsigned __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)*a1 + 4, 0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
  {
    IPsecUninitializeSACache();
    result = WfpPoolFree(a1);
  }
  *a1 = 0LL;
  return result;
}
