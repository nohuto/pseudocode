/*
 * XREFs of rimApcIoUnregisterPlugPlayNotificationExWorker
 * Callers:
 *     rimNormalApcIoUnregisterPlugPlayNotificationEx
 *     rimRundownApcIoUnregisterPlugPlayNotificationEx
 * Callees:
 *     ApiSetEnterEditionCrit
 *     ApiSetLeaveEditionCrit
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     rimHandlePnpWaitersOnOwnedDevices
 *     RIMLockExclusive
 *     RIMUnlockExclusive
 */

LONG_PTR __fastcall rimApcIoUnregisterPlugPlayNotificationExWorker(char *Buffer)
{
  __int64 v1; // rsi
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rcx
  int v7; // edi

  v1 = *((_QWORD *)Buffer + 11);
  v3 = *((unsigned int *)Buffer + 24);
  RIMLockExclusive((PULONG_PTR)(v1 + 104));
  rimHandlePnpWaitersOnOwnedDevices(v1, (unsigned int)v3);
  RIMUnlockExclusive((unsigned __int64 *)(v1 + 104));
  v4 = (unsigned int)v3;
  IoUnregisterPlugPlayNotificationEx(*(PVOID *)(v1 + 8 * v3 + 224));
  v7 = ApiSetEnterEditionCrit(v5);
  if ( !*(_QWORD *)(v1 + 8 * v4 + 224) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 1700);
  }
  *(_QWORD *)(v1 + 8 * v4 + 224) = 0LL;
  *(_DWORD *)(v1 + 4 * v4 + 296) = 0;
  if ( *(_BYTE *)(v1 + 80) || *(_BYTE *)(v1 + 81) )
  {
    GreDeleteFastMutex(Buffer);
    *(_QWORD *)(v1 + 8 * v4 + 312) = 0LL;
  }
  if ( !v7 )
  {
    ApiSetLeaveEditionCrit(v6);
  }
  return ObfDereferenceObject((PVOID)v1);
}
