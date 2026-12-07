/*
 * XREFs of PspSendReliableJobNotification
 * Callers:
 *     PspEnforceLimitsJobPostCallback
 *     PspEvaluateAndNotifyEmptyJob
 *     PspJobNotificationWorker
 * Callees:
 *     EtwTraceJobSendNotification
 *     IoSetIoCompletionEx
 *     ObfReferenceObjectWithTag
 */

NTSTATUS __fastcall PspSendReliableJobNotification(__int64 Object, ULONG_PTR IoStatusInformation)
{
  ULONG_PTR v2; // rdi
  int v4; // r8d
  int v5; // r9d
  NTSTATUS result; // eax
  int v7; // ecx
  int v8; // r10d
  NTSTATUS v9; // ett

  v2 = (unsigned int)IoStatusInformation;
  v4 = 12;
  if ( (_DWORD)IoStatusInformation == 11 )
  {
    v5 = 16396;
  }
  else
  {
    v5 = 65544;
    v4 = 8;
    if ( (_DWORD)IoStatusInformation != 12 )
    {
      v5 = 32776;
    }
  }
  result = *(_DWORD *)(Object + 1552);
  do
  {
    v7 = v5;
    v8 = result & 8;
    if ( (result & 8) == 0 )
    {
      v7 = v4;
    }
    v9 = result;
    result = _InterlockedCompareExchange((volatile signed __int32 *)(Object + 1552), v7 | result, result);
  }
  while ( v9 != result );
  if ( !v8 )
  {
    ObfReferenceObjectWithTag((PVOID)Object, 'bJsP');
    if ( (PerfGlobalGroupMask & 0x80000) != 0 )
    {
      EtwTraceJobSendNotification(Object, v2);
    }
    result = IoSetIoCompletionEx(
               *(PVOID *)(Object + 552),
               *(PVOID *)(Object + 560),
               0LL,
               0,
               v2,
               0,
               *(PIO_MINI_COMPLETION_PACKET_USER *)(Object + 1232));
    _InterlockedIncrement64((volatile signed __int64 *)(Object + 568));
  }
  return result;
}
