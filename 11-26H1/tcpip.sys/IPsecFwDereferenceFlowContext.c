/*
 * XREFs of IPsecFwDereferenceFlowContext
 * Callers:
 *     IPsecFwAddFlowContext
 *     IpSecFwPacketsProcessing
 * Callees:
 *     IPsecUninitializeSACache
 *     WfpPoolFree
 */

unsigned __int64 __fastcall IPsecFwDereferenceFlowContext(void **a1)
{
  volatile signed __int32 *v2; // rcx
  unsigned __int64 result; // rax

  v2 = (volatile signed __int32 *)*a1;
  result = (unsigned int)_InterlockedExchangeAdd(v2 + 4, 0xFFFFFFFE);
  if ( (_DWORD)result == 3 )
  {
    IPsecUninitializeSACache((__int64)v2);
    result = WfpPoolFree(a1);
  }
  *a1 = 0LL;
  return result;
}
