/*
 * XREFs of WheaLogInternalEvent
 * Callers:
 *     HalpCmciHandler
 *     HalpCmcLogPollingTimeoutEvent
 *     HalpCmcWorkerRoutine
 *     HalpInitGenericErrorSourceEntry
 *     HalpInitGenericErrorSourceEntryV2
 *     IopWheaSelLogCheckPoint
 *     IopWheaSelLogCheckPointEx
 *     IopWheaSelLogError
 *     IoSaveBugCheckProgress
 *     IoSaveBugCheckRecoveryStatus
 *     KiBugCheckProgressCpusFrozen
 *     KiMcheckAlternateReturn
 *     PspVsmLogBugCheckCallback
 *     WheaAddErrorSource
 *     WheaAttemptRowOffline
 *     WheapAttemptPhysicalPageOffline
 *     WheapCallInUsePageNotificationCallbacks
 *     WheapClearPoison
 *     WheapCreateRecordFromGenericErrorData
 *     WheaPersistBadPageToRegistry
 *     WheapExecuteRowFailureCheck
 *     WheapInitErrorReportDeviceDriver
 *     WheapLogInitEvent
 *     WheapOfflinePage
 *     WheapOfflineRow
 *     WheapOpenPolicyRegistryKey
 *     WheapPfaLogPageMonitorRemoval
 *     WheapProcessOfflineList
 *     WheapProcessWaitingETWEvents
 *     WheapTrackPendingPage
 *     WheaRegChangeNotifyCallback
 *     WheaRemoveErrorSource
 *     WheaRemoveErrorSourceDeviceDriver
 *     WheaReportHwError
 * Callees:
 *     __security_check_cookie
 *     EtwWriteEx
 *     KeSetEvent
 *     KeWaitForSingleObject
 *     memmove
 *     NtPowerInformation
 *     WheaIsCriticalState
 *     WheaSelLogEvent
 */

void WheaLogInternalEvent(PWHEA_EVENT_LOG_ENTRY Entry)
{
  _WHEA_EVENT_LOG_ENTRY_FLAGS *p_Flags; // rdi
  _WHEA_EVENT_LOG_ENTRY_FLAGS v2; // eax
  unsigned int *p_Length; // rsi
  __int64 v5; // rax
  __int64 PayloadLength; // rax
  unsigned int v7; // esi
  __int64 v8; // rdi
  _QWORD *v9; // rcx
  _QWORD InputBuffer[4]; // [rsp+40h] [rbp-69h] BYREF
  struct _EVENT_DATA_DESCRIPTOR UserData; // [rsp+60h] [rbp-49h] BYREF
  unsigned int *p_OwnerTag; // [rsp+70h] [rbp-39h]
  __int64 v13; // [rsp+78h] [rbp-31h]
  _WHEA_EVENT_LOG_ENTRY_ID *p_Id; // [rsp+80h] [rbp-29h]
  __int64 v15; // [rsp+88h] [rbp-21h]
  _WHEA_EVENT_LOG_ENTRY_FLAGS *v16; // [rsp+90h] [rbp-19h]
  __int64 v17; // [rsp+98h] [rbp-11h]
  unsigned int *v18; // [rsp+A0h] [rbp-9h]
  __int64 v19; // [rsp+A8h] [rbp-1h]
  PWHEA_EVENT_LOG_ENTRY v20; // [rsp+B0h] [rbp+7h]
  unsigned int v21; // [rsp+B8h] [rbp+Fh]
  int v22; // [rsp+BCh] [rbp+13h]

  p_Flags = &Entry->Header.Flags;
  v2.0 = ($26E95845B33B84F42665E352BF23E268)Entry->Header.Flags;
  p_Length = &Entry->Header.Length;
  if ( (*(_BYTE *)&v2.0 & 4) != 0 )
  {
    v5 = *p_Length;
    InputBuffer[0] = Entry;
    InputBuffer[1] = v5;
    InputBuffer[2] = 0LL;
    InputBuffer[3] = 15LL;
    NtPowerInformation(UpdateBlackBoxRecorder, InputBuffer, 0x20u, 0LL, 0);
    p_Flags->AsULONG &= ~4u;
    v2.0 = p_Flags->0;
  }
  if ( (*(_BYTE *)&v2.0 & 8) != 0 )
  {
    WheaSelLogEvent((char *)Entry);
    p_Flags->AsULONG &= ~8u;
    v2.0 = p_Flags->0;
  }
  if ( WheapEventingInitialized )
  {
    if ( (*(_BYTE *)&v2.0 & 2) != 0 && !WheaIsCriticalState() )
    {
      UserData.Ptr = (ULONGLONG)&Entry->Header.Type;
      *(_QWORD *)&UserData.Size = 4LL;
      p_OwnerTag = &Entry->Header.OwnerTag;
      v13 = 4LL;
      p_Id = &Entry->Header.Id;
      v21 = *p_Length;
      v15 = 4LL;
      v16 = p_Flags;
      v17 = 4LL;
      v18 = p_Length;
      v19 = 4LL;
      v20 = Entry;
      v22 = 0;
      EtwWriteEx(WheapEtwHandle, &EVENT_WHEA_LOG_ENTRY, 0LL, 0, 0LL, 0LL, 6u, &UserData);
    }
  }
  else if ( KeGetCurrentIrql() < 2u )
  {
    KeWaitForSingleObject(&WheapDeferredInternalLogsEventLock, Executive, 0, 0, 0LL);
    PayloadLength = Entry->Header.PayloadLength;
    v7 = PayloadLength + WheapDeferredEventTotalBytes + 48;
    if ( v7 < 0x1000 )
    {
      v8 = (unsigned int)WheapDeferredEventTotalBytes;
      memmove(
        (char *)&WheapDeferredEventBuffer + (unsigned int)WheapDeferredEventTotalBytes + 16,
        Entry,
        PayloadLength + 32);
      v9 = (_QWORD *)qword_140EFDA28;
      WheapDeferredEventTotalBytes = v7;
      if ( *(__int64 **)qword_140EFDA28 != &WheapDeferredInternalLogs )
      {
        __fastfail(3u);
      }
      *(_QWORD *)((char *)&WheapDeferredEventBuffer + v8 + 8) = qword_140EFDA28;
      *(_QWORD *)((char *)&WheapDeferredEventBuffer + v8) = &WheapDeferredInternalLogs;
      *v9 = (char *)&WheapDeferredEventBuffer + v8;
      qword_140EFDA28 = (__int64)&WheapDeferredEventBuffer + v8;
    }
    KeSetEvent(&WheapDeferredInternalLogsEventLock, 0, 0);
  }
}
