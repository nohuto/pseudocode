/*
 * XREFs of KeFlushQueuedDpcs
 * Callers:
 *     ExpPartitionDestroy
 *     ExpTimeZoneCleanupSiloState
 *     IopDeleteDriver
 *     KeCleanupThreadState
 *     MiDeletePartitionResources
 *     MiFinishResume
 *     MmPageEntireDriver
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     Feature_Servicing_FlushQueuedDpcsAtDispatchLevel__private_IsEnabledNoReportingNoInline
 *     KeAddProcessorAffinityEx
 *     KeGenericProcessorCallback
 *     KiGetDeepIdleProcessors
 *     KiLogFlushQueuedDpcsCalledAtDispatchLevel
 *     KiRequestSoftwareInterrupt
 *     memset_0
 */

void KeFlushQueuedDpcs(void)
{
  unsigned __int64 v0; // rdi
  unsigned __int16 i; // bx
  unsigned __int64 v2; // rdx
  __int64 v3; // rdx
  struct _KPRCB *CurrentPrcb; // rcx
  struct _KAFFINITY_EX v5; // [rsp+30h] [rbp-D0h] BYREF
  struct _KAFFINITY_EX v6; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int64 retaddr; // [rsp+288h] [rbp+188h]

  memset_0(&v5, 0, sizeof(v5));
  memset_0(&v6, 0, sizeof(v6));
  if ( (unsigned int)Feature_Servicing_FlushQueuedDpcsAtDispatchLevel__private_IsEnabledNoReportingNoInline()
    && KeGetCurrentIrql() == 2 )
  {
    if ( dword_140E06F80 && tlgKeywordOn((__int64)&dword_140E06F80, 0x400000000001LL) )
    {
      KiLogFlushQueuedDpcsCalledAtDispatchLevel(retaddr);
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( CurrentPrcb->DpcData[0].DpcQueueDepth | CurrentPrcb->DpcData[1].DpcQueueDepth )
    {
      KiRequestSoftwareInterrupt(CurrentPrcb, 2);
    }
  }
  else
  {
    *(_QWORD *)&v5.Count = 2097153LL;
    memset_0(&v5.8, 0, sizeof(v5.8));
    *(_QWORD *)&v6.Count = 2097153LL;
    memset_0(&v6.8, 0, sizeof(v6.8));
    KiGetDeepIdleProcessors(&v5, &v6);
    v0 = v5.Bitmap[0];
    for ( i = 0; ; v0 = v5.Bitmap[i] )
    {
      while ( v0 )
      {
        _BitScanForward64(&v2, v0);
        v0 &= ~(1LL << v2);
        v3 = *((unsigned int *)qword_140F27D28 + 64 * i + (unsigned __int8)v2);
        if ( *(_DWORD *)(KiProcessorBlock[v3] + 14652) )
        {
          KeAddProcessorAffinityEx(&v6.Count, v3);
        }
      }
      if ( ++i >= v5.Count )
      {
        break;
      }
    }
    KeGenericProcessorCallback((__int64 *)&v6, (__int64)KiFlushQueuedDpcsWorker, 0LL, 2);
  }
}
