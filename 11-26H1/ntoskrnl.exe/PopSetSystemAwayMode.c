/*
 * XREFs of PopSetSystemAwayMode
 * Callers:
 *     PopIssueActionRequest
 * Callees:
 *     KeInitializeDpc
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     KiSetTimerEx
 *     PopAcquireUserPresentSpinLock
 *     PopDiagTraceEventNoPayload
 *     PopNotifyConsoleUserPresent
 *     PopReleaseUserPresentSpinLock
 *     PopSetAwayModeStatus
 */

__int64 __fastcall PopSetSystemAwayMode(int a1)
{
  KIRQL v2; // [rsp+40h] [rbp+8h] BYREF

  v2 = 0;
  if ( a1 )
  {
    if ( !byte_140F11E31 )
    {
      if ( !byte_140F11E30 )
      {
        return 3221225485LL;
      }
      PopAcquireUserPresentSpinLock(&v2);
      KeResetEvent(&PopUserPresentCompletedEvent);
      dword_140F11E34 = 1;
      if ( PopUserPresentSetStatus )
      {
        PopReleaseUserPresentSpinLock(v2);
        KeWaitForSingleObject(&PopUserPresentCompletedEvent, Executive, 0, 0, 0LL);
      }
      else
      {
        PopReleaseUserPresentSpinLock(v2);
      }
      KeInitializeDpc(
        &PopAwayModeUserPresenceDpcObject,
        (PKDEFERRED_ROUTINE)PopAwayModeUserPresenceDpc,
        &dword_140F11E34);
      KiSetTimerEx(
        (unsigned __int64)&PopAwayModeUserPresenceTimer,
        -30000000LL,
        0,
        0,
        (__int64)&PopAwayModeUserPresenceDpcObject);
      PopDiagTraceEventNoPayload(&POP_ETW_EVENT_AWAYMODE);
      PopSetAwayModeStatus(1);
    }
  }
  else if ( byte_140F11E31 )
  {
    PopSetAwayModeStatus(0);
    PopNotifyConsoleUserPresent(0, PopAwaymodeExitReason);
  }
  return 0LL;
}
