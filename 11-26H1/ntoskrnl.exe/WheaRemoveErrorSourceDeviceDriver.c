/*
 * XREFs of WheaRemoveErrorSourceDeviceDriver
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     ExFreePoolWithTag
 *     memset_0
 *     RtlStringCchCopyA
 *     WheaGetErrorSource
 *     WheaLogInternalEvent
 *     WheapErrDescIsDeviceDriver
 *     WheaRemoveErrorSource
 */

NTSTATUS WheaRemoveErrorSourceDeviceDriver(ULONG ErrorSourceId)
{
  NTSTATUS v2; // edi
  __int64 ErrorSource; // rbx
  __int64 v4; // rdx
  signed __int32 v5; // eax
  void *v6; // rcx
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-58h] BYREF
  char pszDest[32]; // [rsp+40h] [rbp-38h] BYREF

  memset_0(&Entry, 0, 0x40uLL);
  v2 = 0;
  ErrorSource = WheaGetErrorSource(ErrorSourceId);
  if ( WheapErrDescIsDeviceDriver(ErrorSource, v4) )
  {
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(ErrorSource + 152), -1, 0);
    if ( v5 != -1 )
    {
      if ( v5 )
      {
        Entry.Header.Signature = 1733060695;
        Entry.Header.Version = 1;
        Entry.Header.Type = WheaEventLogEntryTypeWarning;
        Entry.Header.PayloadLength = 32;
        Entry.Header.Length = 64;
        Entry.Header.Id = WheaEventLogEntryIdDrvHandleBusy;
        Entry.Header.OwnerTag = 1280201291;
        Entry.Header.Flags.AsULONG = 2;
        RtlStringCchCopyA(pszDest, 0x20uLL, "RemoveErrorSourceDeviceDriver");
        WheaLogInternalEvent(&Entry);
        return STATUS_RESOURCE_IN_USE;
      }
      else
      {
        v6 = *(void **)(ErrorSource + 72);
        if ( v6 )
        {
          ExFreePoolWithTag(v6, 'AEHW');
          ExFreePoolWithTag(*(PVOID *)(ErrorSource + 144), 'AEHW');
          *(_QWORD *)(ErrorSource + 72) = 0LL;
          *(_QWORD *)(ErrorSource + 144) = 0LL;
        }
        WheaRemoveErrorSource(ErrorSourceId);
        *(_QWORD *)(ErrorSource + 80) = HalSystemVectorDispatchEntry;
        *(_QWORD *)(ErrorSource + 88) = xHalTimerWatchdogStop;
      }
    }
  }
  return v2;
}
