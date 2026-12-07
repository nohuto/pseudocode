/*
 * XREFs of AleAcceptRedirectRecordDereference
 * Callers:
 *     TcpCleanupSynTcb
 *     TcpInspectListenerReceive
 *     TcpInspectListenerRedirect
 *     WfpAlepEndpointCleanup
 * Callees:
 *     AleAcceptRedirectRecordFree
 */

unsigned __int64 __fastcall AleAcceptRedirectRecordDereference(volatile signed __int32 *a1)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v2; // [rsp+30h] [rbp+8h] BYREF

  v2 = a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 4, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    return AleAcceptRedirectRecordFree((void **)&v2);
  }
  return result;
}
