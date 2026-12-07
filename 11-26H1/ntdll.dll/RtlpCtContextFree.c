/*
 * XREFs of RtlpCtContextFree
 * Callers:
 *     RtlpCtContextInit
 *     RtlpRtlpCtWaitForWnfQuiescentWorker
 *     RtlRaiseCustomSystemEventTrigger
 * Callees:
 *     NtClose
 *     RtlpSysVolFree
 *     RtlUnsubscribeWnfNotificationWaitForCompletion
 *     TpReleaseWork
 */

LOGICAL __fastcall RtlpCtContextFree(PTP_WORK *BaseAddress)
{
  __int64 v2; // rcx
  PTP_WORK v3; // rcx

  v2 = (__int64)BaseAddress[1];
  if ( v2 )
  {
    RtlUnsubscribeWnfNotificationWaitForCompletion(v2);
  }
  v3 = BaseAddress[2];
  if ( v3 )
  {
    NtClose(v3);
    BaseAddress[2] = 0LL;
  }
  if ( *BaseAddress )
  {
    TpReleaseWork(*BaseAddress);
  }
  return RtlpSysVolFree(BaseAddress);
}
