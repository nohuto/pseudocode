/*
 * XREFs of NtfsAllocateNonpagedFcb @ 0x140024710
 * Callers:
 *     <none>
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredMsgKM @ 0x1400073C0 (MicrosoftTelemetryAssertTriggeredMsgKM.c)
 *     memset @ 0x14005A640 (memset.c)
 */

char *__fastcall NtfsAllocateNonpagedFcb(
        POOL_TYPE PoolType,
        SIZE_T NumberOfBytes,
        ULONG Tag,
        PLOOKASIDE_LIST_EX Lookaside)
{
  char *result; // rax
  char *v6; // rbx

  result = (char *)ExAllocatePoolWithTag(PoolType, NumberOfBytes, Tag);
  v6 = result;
  if ( result )
  {
    memset(result, 0, NumberOfBytes);
    *((_DWORD *)v6 + 2) = 1;
    *((_QWORD *)v6 + 2) = 0LL;
    *((_DWORD *)v6 + 6) = 0;
    KeInitializeEvent((PRKEVENT)(v6 + 32), SynchronizationEvent, 0);
    ExInitializeResourceLite((PERESOURCE)(v6 + 64));
    if ( NumberOfBytes == 392 )
      ExInitializeResourceLite((PERESOURCE)(v6 + 280));
    if ( !*((_QWORD *)v6 + 8) )
      MicrosoftTelemetryAssertTriggeredMsgKM((__int64)"NonpagedFcb->Resource.SystemResourcesList.Flink != NULL");
    return v6;
  }
  return result;
}
