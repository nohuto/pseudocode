/*
 * XREFs of ExAcquireRundownProtectionEx
 * Callers:
 *     ExCompareExchangeCallBack
 *     ExReferenceCallBackBlock
 *     PfFileInfoNotify
 *     PfSnAddProcessTrace
 *     PfSnLogPageFault
 *     PfSnReferenceProcessTrace
 *     PspRundownProcess
 *     SmHwAcceleratorParitionCtxCreate
 * Callees:
 *     <none>
 */

BOOLEAN __stdcall ExAcquireRundownProtectionEx(PEX_RUNDOWN_REF RunRef, ULONG Count)
{
  unsigned __int64 v2; // rax
  unsigned __int64 v3; // rtt

  _m_prefetchw(RunRef);
  v2 = RunRef->Count;
  while ( (v2 & 1) == 0 )
  {
    v3 = v2;
    v2 = _InterlockedCompareExchange64((volatile signed __int64 *)RunRef, v2 + 2 * Count, v2);
    if ( v3 == v2 )
    {
      return 1;
    }
  }
  return 0;
}
