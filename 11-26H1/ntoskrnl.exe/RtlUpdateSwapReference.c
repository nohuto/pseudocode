/*
 * XREFs of RtlUpdateSwapReference
 * Callers:
 *     CmFcManagerStartRuntimePhase
 *     CmFcpManagerDrainUsageNotifications
 *     CmFcpManagerPublishFeatureUsageData
 *     RtlpFcBufferManagerUpdateBuffers
 * Callees:
 *     __security_check_cookie
 *     ExBlockOnAddressPushLock
 *     KeGenericProcessorCallback
 *     KeRemoveProcessorAffinityEx
 *     memset_0
 *     PoCopyDeepIdleMask
 *     RtlSubtractAffinityEx
 */

void *__fastcall RtlUpdateSwapReference(__int64 a1, char a2)
{
  void *result; // rax
  unsigned __int64 v5; // rbx
  signed __int64 v6; // rax
  bool v7; // zf
  unsigned __int16 i; // cx
  unsigned __int64 v9; // rbx
  void *v10; // [rsp+30h] [rbp-D0h] BYREF
  struct _KAFFINITY_EX v11; // [rsp+40h] [rbp-C0h] BYREF

  result = memset_0(&v11, 0, sizeof(v11));
  v5 = _InterlockedExchange64((volatile __int64 *)a1, a2 & 1);
  if ( v5 >= 2 )
  {
    v9 = v5 >> 1;
    *(_QWORD *)&v11.Count = 2097153LL;
    memset_0(&v11.8, 0, sizeof(v11.8));
    PoCopyDeepIdleMask(&v11.Count);
    RtlSubtractAffinityEx(&KeActiveProcessors, &v11, (__int64)&v11);
    KeRemoveProcessorAffinityEx(&v11.Count, KeGetPcr()->Prcb.Number);
    for ( i = 0; i < v11.Count; ++i )
    {
      if ( v11.Bitmap[i] )
      {
        KeGenericProcessorCallback((__int64 *)&v11, (__int64)xHalTimerWatchdogStop, 0LL, 0);
        break;
      }
    }
    v6 = _InterlockedExchangeAdd64((volatile signed __int64 *)(a1 + 8), v9);
    v7 = v9 + v6 == 0;
    for ( result = (void *)(v9 + v6); ; v7 = result == 0LL )
    {
      v10 = result;
      if ( v7 )
      {
        break;
      }
      ExBlockOnAddressPushLock((signed __int64 *)(a1 + 16), (_QWORD *)(a1 + 8), &v10, 8LL, 0LL);
      result = *(void **)(a1 + 8);
    }
  }
  return result;
}
